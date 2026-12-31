package zaqal.backend

import chisel3._
import chisel3.util._
import org.chipsalliance.cde.config.Parameters
import zaqal._
import zaqal.common._

import zaqal.backend.issue._
import zaqal.backend.rename._
import zaqal.backend.exu._
import zaqal.utility.SkidBuffer

class Backend(val hartId: Int = 0)(implicit val p: Parameters) extends Module with HasZaqalParameter {
  val io = IO(new Bundle {
    val dispatch = Vec(decodeWidth, Flipped(Decoupled(new MicroOp)))
    val redirect = Output(new BPURedirect)
    val bpu_update = Output(new BPUUpdate)
    val commits = Output(new RobCommitIO)
    val debug_regs = Output(Vec(phyRegs, UInt(xLen.W)))
    val debug_fp_regs = Output(Vec(phyRegs, UInt(fLen.W)))
    val debug_int_rat = Output(Vec(32, UInt(phyRegIdxWidth.W)))
    val debug_fp_rat  = Output(Vec(32, UInt(phyRegIdxWidth.W)))
    val disp0_valid = Output(Bool())
    val disp0_pc = Output(UInt(xLen.W))
    val disp0_pdest = Output(UInt(phyRegIdxWidth.W))
    val debug_cycle = Input(UInt(64.W))
    val mem_d = new MemoryBus(xLen, 256)
    val tl_d  = new TLBundle(tlBundleParams)
    val branch_signal = Input(Valid(new BranchPredictionBus))
    val uart_tx_valid = Output(Bool())
    val uart_tx_char  = Output(UInt(8.W))
    val uart_rx_valid = Input(Bool())
    val uart_rx_char  = Input(UInt(8.W))
    val plic_ext_irq  = Input(UInt(32.W))
    val clint_mtip    = Output(Bool())
    val plic_meip     = Output(Bool())

    // Vector Observability & State (RVV 1.0 - Day 13-25)
    val debug_vregs   = Output(Vec(32, UInt(vLen.W)))
    val debug_vec_rat = Output(Vec(32, UInt(phyRegIdxWidth.W)))
    val vec_vl        = Output(UInt(xLen.W))
    val vec_vtype     = Output(UInt(xLen.W))

    // Frontend iTLB & PTW Sharing
    val translation_enabled = Output(Bool())
    val priv_mode           = Output(UInt(2.W))
    val tlb_flush           = Output(Bool())
    val itlb_ptw_req        = Flipped(Decoupled(new PTWReqBundle))
    val itlb_ptw_resp       = Valid(new PTWRespBundle)
  })

  import zaqal.cache.DCache

  def wrapAdd(ptr: UInt, add: UInt): UInt = {
    val next = ptr +& add
    Mux(next >= renameSnapshotNum.U, next - renameSnapshotNum.U, next)
  }

  // Instantiate Decoders
  val decoders = Seq.fill(decodeWidth)(Module(new Decoder))
  // Memory Dependence Predictor (XiangShan Store Sets Parity: SSIT & LFST)
  val storeSet = Module(new zaqal.backend.mdp.StoreSet)
  storeSet.io.decode_pc := VecInit((0 until decodeWidth).map(i => io.dispatch(i).bits.pc))

  val decoded_uops_raw = Wire(Vec(decodeWidth, new DecodedMicroOp))
  for (i <- 0 until decodeWidth) {
    decoders(i).io.inst := io.dispatch(i).bits.pre.expanded_inst
    decoded_uops_raw(i).uop    := io.dispatch(i).bits
    decoded_uops_raw(i).decode := decoders(i).io.out
    decoded_uops_raw(i).decode.is_rvc := io.dispatch(i).bits.pre.is_rvc

    // when(io.dispatch(i).valid && (io.dispatch(i).bits.pc === "h8001e8d2".U || io.dispatch(i).bits.pc === "h8001e8e6".U)) {
    //   printf(p"[DISPATCH DEBUG 0x${Hexadecimal(io.dispatch(i).bits.pc)}] exp=0x${Hexadecimal(io.dispatch(i).bits.pre.expanded_inst)} is_rvc=${io.dispatch(i).bits.pre.is_rvc} is_beq=${decoders(i).io.out.is_beq} is_br=${decoders(i).io.out.is_branch} op=0x${Hexadecimal(decoders(i).io.inst(6,0))} f3=${decoders(i).io.inst(14,12)}\n")
    // }

    // when(io.dispatch(i).fire && (io.dispatch(i).bits.pc >= "h800120b0".U && io.dispatch(i).bits.pc <= "h80012100".U)) {
    //   printf(p"[DISP FIRE lane $i] pc=0x${Hexadecimal(io.dispatch(i).bits.pc)} raw=0x${Hexadecimal(io.dispatch(i).bits.inst_raw)} exp=0x${Hexadecimal(io.dispatch(i).bits.pre.expanded_inst)} is_rvc=${io.dispatch(i).bits.pre.is_rvc}\n")
    // }
    
    // Default to raw
    decoded_uops_raw(i).psrs1 := 0.U
    decoded_uops_raw(i).psrs2 := 0.U
    decoded_uops_raw(i).psrs3 := 0.U
    decoded_uops_raw(i).pdest := 0.U
    decoded_uops_raw(i).old_pdest := 0.U
    decoded_uops_raw(i).snapshotIdx := 0.U
    decoded_uops_raw(i).is_fused_away := false.B
    decoded_uops_raw(i).robIdx := 0.U

    // Memory Dependence Predictor SSIT Lookup
    decoded_uops_raw(i).ssid          := storeSet.io.decode_ssit(i).ssid
    decoded_uops_raw(i).ssid_valid    := storeSet.io.decode_ssit(i).valid
    decoded_uops_raw(i).loadWaitBit   := false.B
    decoded_uops_raw(i).waitForRobIdx := 0.U
  }

  // Day 25.8: Advanced Micro-op Fusion (Dedicated XiangShan-Parity FusionDecoder)
  val fusionDecoder = Module(new zaqal.backend.decode.FusionDecoder(decodeWidth))
  fusionDecoder.io.in := decoded_uops_raw
  for (i <- 0 until decodeWidth) {
    fusionDecoder.io.dispatch_valid(i) := io.dispatch(i).valid
  }

  val decoded_uops = Wire(Vec(decodeWidth, new DecodedMicroOp))
  val is_fused_away_vec = Wire(Vec(decodeWidth, Bool()))
  val is_fused_pair = Wire(Vec(decodeWidth, Bool()))

  for (i <- 0 until decodeWidth) {
    decoded_uops(i) := fusionDecoder.io.out(i)
    is_fused_away_vec(i) := fusionDecoder.io.clear(i)
    is_fused_pair(i) := fusionDecoder.io.is_fused_pair(i)
  }

  // Day 4: Register Renaming (Map Table)
  val rat = Module(new RenameTableWrapper)
  
  // Day 5: Free List Management
  val intFreeList = Module(new FreeList(phyRegs, logicalRegs))
  val fpFreeList  = Module(new FreeList(phyRegs, logicalRegs))
  val vecFreeList = Module(new FreeList(vecPhyRegs, numVRegs))

  val intBusyTable = Module(new BusyTable(numWakeup = 14, numFlushed = robSize))
  val fpBusyTable  = Module(new BusyTable(numWakeup = 14, numFlushed = robSize))

  // Tie off redirect and archHeadPtr for now
  intFreeList.io.archHeadPtr := 0.U
  intFreeList.io.doAllocate := false.B // Will be set below

  fpFreeList.io.archHeadPtr := 0.U
  fpFreeList.io.doAllocate := false.B

  vecFreeList.io.archHeadPtr := 0.U
  vecFreeList.io.doAllocate := false.B

  // Define has_branch, branch_slot, and older CFI gating (at most 1 branch dispatched per cycle)
  val cfi_mask = Wire(Vec(decodeWidth, Bool()))
  for (i <- 0 until decodeWidth) {
    cfi_mask(i) := io.dispatch(i).valid && (decoded_uops(i).decode.is_branch || decoded_uops(i).decode.is_jalr || decoded_uops(i).decode.is_jal)
  }
  val has_incoming_cfi = cfi_mask.asUInt.orR
  val has_older_cfi = Wire(Vec(decodeWidth, Bool()))
  for (i <- 0 until decodeWidth) {
    has_older_cfi(i) := (if (i == 0) false.B else (0 until i).map(cfi_mask(_)).reduce(_ || _))
  }

  val branch_mask = Wire(Vec(decodeWidth, Bool()))
  for (i <- 0 until decodeWidth) {
    branch_mask(i) := cfi_mask(i) && io.dispatch(i).fire
  }
  val has_branch = branch_mask.asUInt.orR
  val branch_slot = PriorityEncoder(branch_mask)

  val is_branch_op = has_branch

  // When a branch is renamed/dispatched, we enqueue a snapshot
  rat.io.snptEnq := is_branch_op
  rat.io.snptEnqIdx := branch_slot + 1.U

  intFreeList.io.snptEnq := is_branch_op
  intFreeList.io.snptEnqIdx := branch_slot + 1.U

  fpFreeList.io.snptEnq := is_branch_op
  fpFreeList.io.snptEnqIdx := branch_slot + 1.U

  vecFreeList.io.snptEnq := is_branch_op
  vecFreeList.io.snptEnqIdx := branch_slot + 1.U



  // Wires for Execute redirection feedback
  val redirect_valid = Wire(Bool())
  val restore_idx = Wire(UInt(log2Up(renameSnapshotNum).W))

  val use_snapshot = Wire(Bool())

  rat.io.redirect := redirect_valid
  rat.io.useSnapshot := use_snapshot
  rat.io.snptRestoreIdx := restore_idx

  intFreeList.io.redirect := redirect_valid
  intFreeList.io.useSnapshot := use_snapshot
  intFreeList.io.snptRestoreIdx := restore_idx

  fpFreeList.io.redirect := redirect_valid
  fpFreeList.io.useSnapshot := use_snapshot
  fpFreeList.io.snptRestoreIdx := restore_idx

  vecFreeList.io.redirect := redirect_valid
  vecFreeList.io.useSnapshot := use_snapshot
  vecFreeList.io.snptRestoreIdx := restore_idx





  // Compute younger snapshot flush mask using circular distance from deqPtr.
  // This correctly handles wrap-around (e.g. restore_idx=5, enqPtr=0).
  // An entry is "younger" if its circular distance from deqPtr is >= that of restore_idx.
  for (i <- 0 until renameSnapshotNum) {
    val deqPtr  = rat.io.snptDeqPtr
    val enqPtr  = rat.io.snptEnqPtr
    def circDist(ptr: UInt): UInt =
      Mux(ptr >= deqPtr, ptr - deqPtr,
          ptr + renameSnapshotNum.U - deqPtr)
    val dist_i       = circDist(i.U)
    val dist_restore = circDist(restore_idx)
    // Flush if: dist_i >= dist_restore AND dist_i < dist_enqPtr (valid window)
    val dist_enq = circDist(enqPtr)
    val in_valid_window = dist_i < dist_enq
    val is_younger = in_valid_window && dist_i > dist_restore
    val flush = redirect_valid && is_younger && rat.io.snptValids(i)
    rat.io.snptFlushVec(i) := flush
    intFreeList.io.snptFlushVec(i) := flush
    fpFreeList.io.snptFlushVec(i) := flush
    vecFreeList.io.snptFlushVec(i) := flush


  }

  val free_lists_can_allocate = intFreeList.io.canAllocate && fpFreeList.io.canAllocate && vecFreeList.io.canAllocate

  val is_shadow_vec = Wire(Vec(decodeWidth, Bool()))
  for (j <- 0 until decodeWidth) {
    is_shadow_vec(j) := false.B
  }

  for (i <- 0 until decodeWidth) {
    val dec = decoded_uops(i).decode
    
    // 1. Connect Decode and Read Ports
    rat.io.dec(i) := dec
    
    decoded_uops(i).psrs1 := rat.io.psrs1(i)
    decoded_uops(i).psrs2 := rat.io.psrs2(i)
    decoded_uops(i).psrs3 := rat.io.psrs3(i)
    
    // 2. Allocate Pdest if the instruction writes to a register
    // Mark the next instruction as fused away if fusion happened
    val is_fused_away = is_fused_away_vec(i)
    
    // Identify shadow parcel slots (second half of a 32-bit instruction)
    val is_shadow = is_shadow_vec(i)

    val rf_wen = dec.rd =/= 0.U && !dec.rd_is_fp && !dec.rd_is_vec && !dec.is_branch && !dec.is_store && !dec.is_fstore && !dec.is_amx && !is_fused_away && !is_shadow
    val fp_wen = dec.rd_is_fp && !dec.is_branch && !dec.is_store && !dec.is_fstore && !dec.is_atomic && !is_fused_away && !is_shadow
    val vec_wen = dec.rd_is_vec && !dec.is_branch && !dec.is_store && !dec.is_fstore && !dec.is_atomic && !is_fused_away && !is_shadow

    intFreeList.io.allocateReq(i) := rf_wen && io.dispatch(i).valid && !redirect_valid && !has_older_cfi(i)
    intFreeList.io.allocateFire(i) := rf_wen && io.dispatch(i).fire
    fpFreeList.io.allocateReq(i)  := fp_wen && io.dispatch(i).valid && !redirect_valid && !has_older_cfi(i)
    fpFreeList.io.allocateFire(i) := fp_wen && io.dispatch(i).fire
    vecFreeList.io.allocateReq(i) := vec_wen && io.dispatch(i).valid && !redirect_valid && !has_older_cfi(i)
    vecFreeList.io.allocateFire(i) := vec_wen && io.dispatch(i).fire

    decoded_uops(i).pdest := MuxCase(0.U, Seq(
      intFreeList.io.allocateReq(i) -> intFreeList.io.allocatePhyReg(i),
      fpFreeList.io.allocateReq(i)  -> fpFreeList.io.allocatePhyReg(i),
      vecFreeList.io.allocateReq(i) -> vecFreeList.io.allocatePhyReg(i)
    ))

    // 3. Connect Rename Ports
    rat.io.renamePorts(i).wen  := io.dispatch(i).fire && (rf_wen || fp_wen || vec_wen)
    rat.io.renamePorts(i).addr := dec.rd
    rat.io.renamePorts(i).data := decoded_uops(i).pdest
    
    decoded_uops(i).old_pdest := rat.io.old_pdest(i)
    decoded_uops(i).snapshotIdx := rat.io.snptEnqPtr
    decoded_uops(i).is_fused_away := is_fused_away
    
    // Debug Print for Rename (disabled for quiet, fast simulation)
    // when(io.dispatch(i).valid) {
    //   printf(p"CORE RENAME [Cycle ${io.debug_cycle}] [Port $i]: pc=${Hexadecimal(decoded_uops(i).uop.pc)} inst=${Hexadecimal(decoded_uops(i).uop.inst_raw)} ")
    //   printf(p"lrs1=${dec.rs1}->prs1=${decoded_uops(i).psrs1} lrs2=${dec.rs2}->prs2=${decoded_uops(i).psrs2} ")
    //   when(rf_wen || fp_wen || vec_wen) {
    //     printf(p"lrd=${dec.rd}->pdest=${decoded_uops(i).pdest} (old=${decoded_uops(i).old_pdest})")
    //   }
    //   if (i < decodeWidth - 1) {
    //     when(is_fused_pair(i)) {
    //       printf(p" [FUSING WITH NEXT: uop_pc=${Hexadecimal(decoded_uops(i).uop.pc)} next_pc=${Hexadecimal(decoded_uops_raw(i+1).uop.pc)}]")
    //     }
    //   }
    //   printf("\n")
    // }
  }

  // Update FreeList doAllocate based on whether any instruction in the bundle fired
  val bundle_fired = io.dispatch.map(_.fire).reduce(_ || _)
  intFreeList.io.doAllocate := bundle_fired
  fpFreeList.io.doAllocate  := bundle_fired
  vecFreeList.io.doAllocate := bundle_fired
  
  // Commit ports and redirect are connected properly below
  val exec = Module(new Execute(hartId))

  val dispatch = Module(new Dispatch)
  
  val rename_out = Wire(Vec(decodeWidth, Decoupled(new DecodedMicroOp)))
  val intIqDeqPorts = if (compactExu) 1 else 4
  val memIqDeqPorts = if (compactExu) 1 else 3
  val intIq = Module(new IssueQueue(iqSize, decodeWidth, intIqDeqPorts, 14))
  val memIq = Module(new IssueQueue(iqSize, decodeWidth, memIqDeqPorts, 14, isMem = true))
  val fpIqOpt = if (hasFExtension) Some(Module(new IssueQueue(iqSize, decodeWidth, 4, 14))) else None
  val rob = Module(new zaqal.backend.rob.Rob(numWb = 14))
  val can_allocate_all = free_lists_can_allocate && !rob.io.robFull && !(has_incoming_cfi && rat.io.isFull)
  intBusyTable.io.flushedPorts <> rob.io.flushed_pdest
  intBusyTable.io.flush_all    := exec.io.redirect.valid && exec.io.redirect.is_exception
  fpBusyTable.io.flush_all     := exec.io.redirect.valid && exec.io.redirect.is_exception
  for (i <- 0 until robSize) {
    fpBusyTable.io.flushedPorts(i).valid := false.B
    fpBusyTable.io.flushedPorts(i).bits  := 0.U
  }
  intIq.io.robDeqPtr := rob.io.robDeqPtr
  memIq.io.robDeqPtr := rob.io.robDeqPtr
  fpIqOpt.foreach(_.io.robDeqPtr := rob.io.robDeqPtr)
  io.commits := rob.io.commits
  rob.io.bpu_redirect := exec.io.redirect
  rob.io.csr_commit_only := exec.io.csr_commit_only
  for (i <- 0 until 14) {
    rob.io.exuWriteback(i) <> exec.io.exuWriteback(i)
  }
  
  // Tie off commits properly
  for (i <- 0 until decodeWidth) {
    rob.io.enq(i).valid := rename_out(i).valid && !decoded_uops(i).is_fused_away && !is_shadow_vec(i)
    rob.io.enq(i).bits := rename_out(i).bits
    
    rat.io.commitPorts(i).wen := rob.io.commits.commitValid(i) && rob.io.commits.info(i).commit_w
    rat.io.commitPorts(i).addr := rob.io.commits.info(i).rd
    rat.io.commitPorts(i).data := rob.io.commits.info(i).pdest
    rat.io.commit_is_rf(i) := rob.io.commits.info(i).rfWen
    rat.io.commit_is_fp(i) := rob.io.commits.info(i).fpWen
    rat.io.commit_is_vec(i) := rob.io.commits.info(i).vecWen
    
    intFreeList.io.freeReq(i) := rob.io.commits.commitValid(i) && rob.io.commits.info(i).rfWen && (rob.io.commits.info(i).old_pdest =/= 0.U)
    intFreeList.io.freePhyReg(i) := rob.io.commits.info(i).old_pdest
    fpFreeList.io.freeReq(i) := rob.io.commits.commitValid(i) && rob.io.commits.info(i).fpWen && (rob.io.commits.info(i).old_pdest =/= 0.U)
    fpFreeList.io.freePhyReg(i) := rob.io.commits.info(i).old_pdest
    vecFreeList.io.freeReq(i) := rob.io.commits.commitValid(i) && rob.io.commits.info(i).vecWen && (rob.io.commits.info(i).old_pdest =/= 0.U)
    vecFreeList.io.freePhyReg(i) := rob.io.commits.info(i).old_pdest
  }

  val dispatch_in_buffered = Wire(Vec(decodeWidth, Decoupled(new DecodedMicroOp)))
  val all_skids_ready = !dispatch_in_buffered.map(_.valid).reduce(_ || _) && rename_out.map(_.ready).reduce(_ && _)

  def is_younger_than_redirect(robIdx: UInt): Bool = {
    def robDist(idx: UInt): UInt = Mux(idx >= rob.io.robDeqPtr, idx - rob.io.robDeqPtr, idx + robSize.U - rob.io.robDeqPtr)
    robDist(robIdx) > robDist(exec.io.redirect.robIdx)
  }

  for (i <- 0 until decodeWidth) {
    rename_out(i).valid := io.dispatch(i).valid && all_skids_ready && can_allocate_all && !redirect_valid && !has_older_cfi(i)
    rename_out(i).bits  := decoded_uops(i)
    rename_out(i).bits.robIdx := rob.io.allocPtrs(i)
    
    val skid_flush = exec.io.redirect.valid && (exec.io.redirect.is_exception || is_younger_than_redirect(dispatch_in_buffered(i).bits.robIdx))
    dispatch_in_buffered(i) <> SkidBuffer(rename_out(i), skid_flush)
    
    dispatch.io.in(i).valid := dispatch_in_buffered(i).valid
    dispatch.io.in(i).bits  := dispatch_in_buffered(i).bits
    dispatch.io.is_fused_away(i) := dispatch_in_buffered(i).bits.is_fused_away
    dispatch_in_buffered(i).ready := dispatch.io.in(i).ready
  }


  for (i <- 0 until decodeWidth) {
    val dec = decoded_uops(i).decode
    
    intBusyTable.io.allocPorts(i).valid := io.dispatch(i).fire && intFreeList.io.allocateReq(i)
    intBusyTable.io.allocPorts(i).bits  := decoded_uops(i).pdest

    fpBusyTable.io.allocPorts(i).valid := io.dispatch(i).fire && fpFreeList.io.allocateReq(i)
    fpBusyTable.io.allocPorts(i).bits  := decoded_uops(i).pdest

    intBusyTable.io.readPorts(i)(0).addr := dispatch_in_buffered(i).bits.psrs1
    intBusyTable.io.readPorts(i)(1).addr := dispatch_in_buffered(i).bits.psrs2
    intBusyTable.io.readPorts(i)(2).addr := dispatch_in_buffered(i).bits.psrs3

    fpBusyTable.io.readPorts(i)(0).addr := dispatch_in_buffered(i).bits.psrs1
    fpBusyTable.io.readPorts(i)(1).addr := dispatch_in_buffered(i).bits.psrs2
    fpBusyTable.io.readPorts(i)(2).addr := dispatch_in_buffered(i).bits.psrs3

    val r1_is_fp = dispatch_in_buffered(i).bits.decode.rs1_is_fp
    val r2_is_fp = dispatch_in_buffered(i).bits.decode.rs2_is_fp
    val r3_is_fp = dispatch_in_buffered(i).bits.decode.rs3_is_fp

    intIq.io.rs1_ready_in(i) := Mux(r1_is_fp, fpBusyTable.io.readPorts(i)(0).ready, intBusyTable.io.readPorts(i)(0).ready)
    intIq.io.rs2_ready_in(i) := Mux(r2_is_fp, fpBusyTable.io.readPorts(i)(1).ready, intBusyTable.io.readPorts(i)(1).ready)
    intIq.io.rs3_ready_in(i) := Mux(r3_is_fp, fpBusyTable.io.readPorts(i)(2).ready, intBusyTable.io.readPorts(i)(2).ready)
    
    memIq.io.rs1_ready_in(i) := Mux(r1_is_fp, fpBusyTable.io.readPorts(i)(0).ready, intBusyTable.io.readPorts(i)(0).ready)
    memIq.io.rs2_ready_in(i) := Mux(r2_is_fp, fpBusyTable.io.readPorts(i)(1).ready, intBusyTable.io.readPorts(i)(1).ready)
    memIq.io.rs3_ready_in(i) := Mux(r3_is_fp, fpBusyTable.io.readPorts(i)(2).ready, intBusyTable.io.readPorts(i)(2).ready)

    fpIqOpt.foreach { fpIq =>
      fpIq.io.rs1_ready_in(i) := Mux(r1_is_fp, fpBusyTable.io.readPorts(i)(0).ready, intBusyTable.io.readPorts(i)(0).ready)
      fpIq.io.rs2_ready_in(i) := Mux(r2_is_fp, fpBusyTable.io.readPorts(i)(1).ready, intBusyTable.io.readPorts(i)(1).ready)
      fpIq.io.rs3_ready_in(i) := Mux(r3_is_fp, fpBusyTable.io.readPorts(i)(2).ready, intBusyTable.io.readPorts(i)(2).ready)
    }
  }

  for (w <- 0 until 14) {
    val wu = exec.io.wakeup(w)
    intBusyTable.io.wakeupPorts(w).valid := !wu.is_fp && wu.valid
    intBusyTable.io.wakeupPorts(w).bits  := wu.pdest
    fpBusyTable.io.wakeupPorts(w).valid  := wu.is_fp && wu.valid
    fpBusyTable.io.wakeupPorts(w).bits   := wu.pdest
    
    intIq.io.wakeup(w) := wu
    memIq.io.wakeup(w) := wu
    fpIqOpt.foreach(_.io.wakeup(w) := wu)
  }

  redirect_valid := exec.io.redirect.valid
  restore_idx := exec.io.redirect.snapshotIdx
  use_snapshot := !exec.io.redirect.is_exception

  val num_cfi_commit = PopCount((0 until decodeWidth).map(i => rob.io.commits.commitValid(i) && rob.io.commits.info(i).is_cfi))
  rat.io.snptDeqCount := num_cfi_commit
  intFreeList.io.snptDeqCount := num_cfi_commit
  fpFreeList.io.snptDeqCount := num_cfi_commit
  vecFreeList.io.snptDeqCount := num_cfi_commit

  intIq.io.redirect_valid := redirect_valid
  intIq.io.redirect_restore_idx := restore_idx
  intIq.io.redirect_enq_ptr := rat.io.snptEnqPtr
  intIq.io.redirect_deq_ptr := rat.io.snptDeqPtr
  intIq.io.redirect_is_exception := exec.io.redirect.is_exception
  intIq.io.redirect_robIdx := exec.io.redirect.robIdx

  memIq.io.redirect_valid := redirect_valid
  memIq.io.redirect_restore_idx := restore_idx
  memIq.io.redirect_enq_ptr := rat.io.snptEnqPtr
  memIq.io.redirect_deq_ptr := rat.io.snptDeqPtr
  memIq.io.redirect_is_exception := exec.io.redirect.is_exception
  memIq.io.redirect_robIdx := exec.io.redirect.robIdx

  fpIqOpt.foreach { fpIq =>
    fpIq.io.redirect_valid := redirect_valid
    fpIq.io.redirect_restore_idx := restore_idx
    fpIq.io.redirect_enq_ptr := rat.io.snptEnqPtr
    fpIq.io.redirect_deq_ptr := rat.io.snptDeqPtr
    fpIq.io.redirect_is_exception := exec.io.redirect.is_exception
    fpIq.io.redirect_robIdx := exec.io.redirect.robIdx
    fpIq.io.store_resolved := 0.U.asTypeOf(Valid(UInt(robIdxWidth.W)))
  }

  intIq.io.store_resolved := 0.U.asTypeOf(Valid(UInt(robIdxWidth.W)))
  memIq.io.store_resolved := exec.io.store_resolved

  storeSet.io.store_resolved := exec.io.store_resolved
  storeSet.io.redirect.valid := exec.io.redirect.valid
  storeSet.io.redirect.is_exception := exec.io.redirect.is_exception
  storeSet.io.redirect.robIdx := exec.io.redirect.robIdx
  storeSet.io.robHeadPtr := rob.io.robDeqPtr
  storeSet.io.update := exec.io.memPredUpdate

  for (i <- 0 until decodeWidth) {
    intIq.io.enq(i).valid := (dispatch.io.aluOut(i).valid || dispatch.io.bruOut(i).valid) && !redirect_valid
    intIq.io.enq(i).bits := Mux(dispatch.io.aluOut(i).valid, dispatch.io.aluOut(i).bits, dispatch.io.bruOut(i).bits)
    dispatch.io.aluOut(i).ready := intIq.io.enq(i).ready && !redirect_valid
    dispatch.io.bruOut(i).ready := intIq.io.enq(i).ready && !redirect_valid

    val is_amo   = dispatch.io.memOut(i).bits.decode.is_amo_w || dispatch.io.memOut(i).bits.decode.is_amo_d
    val is_sc    = dispatch.io.memOut(i).bits.decode.is_sc
    val is_store = dispatch.io.memOut(i).bits.decode.is_store || dispatch.io.memOut(i).bits.decode.is_fstore || is_amo || is_sc
    val is_load  = dispatch.io.memOut(i).bits.decode.is_load || dispatch.io.memOut(i).bits.decode.is_fload

    // Store Set LFST Query & Allocation
    storeSet.io.dispatch_req(i).valid        := dispatch.io.memOut(i).valid && dispatch.io.memOut(i).bits.ssid_valid && (is_store || is_load) && !redirect_valid
    storeSet.io.dispatch_req(i).bits.isStore := is_store
    storeSet.io.dispatch_req(i).bits.ssid    := dispatch.io.memOut(i).bits.ssid
    storeSet.io.dispatch_req(i).bits.robIdx  := dispatch.io.memOut(i).bits.robIdx

    exec.io.sq_enq(i).valid := dispatch.io.memOut(i).valid && is_store && memIq.io.enq(i).ready && !redirect_valid
    exec.io.sq_enq(i).bits.robIdx := dispatch.io.memOut(i).bits.robIdx
    exec.io.sq_enq(i).bits.snapshotIdx := dispatch.io.memOut(i).bits.snapshotIdx

    exec.io.lq_enq(i).valid := dispatch.io.memOut(i).valid && is_load && memIq.io.enq(i).ready && !redirect_valid
    exec.io.lq_enq(i).bits.robIdx := dispatch.io.memOut(i).bits.robIdx
    exec.io.lq_enq(i).bits.snapshotIdx := dispatch.io.memOut(i).bits.snapshotIdx
    exec.io.lq_enq(i).bits.pc := dispatch.io.memOut(i).bits.uop.pc

    val sq_ready = exec.io.sq_enq(i).ready
    val lq_ready = exec.io.lq_enq(i).ready
    val lsq_ready = Mux(is_store, sq_ready, Mux(is_load, lq_ready, true.B))

    val mem_uop = WireInit(dispatch.io.memOut(i).bits)
    when(enableMdp.B && is_load && dispatch.io.memOut(i).bits.ssid_valid) {
      mem_uop.loadWaitBit   := storeSet.io.dispatch_resp(i).shouldWait
      mem_uop.waitForRobIdx := storeSet.io.dispatch_resp(i).robIdx
      when(storeSet.io.dispatch_resp(i).shouldWait) {
        // printf(p"  [MDP STORE SET HIT]: Load PC=${Hexadecimal(mem_uop.uop.pc)} SSID=${mem_uop.ssid} waiting for Store robIdx=${storeSet.io.dispatch_resp(i).robIdx} at cycle=${io.debug_cycle}\n")
      }
    }

    memIq.io.enq(i).valid := dispatch.io.memOut(i).valid && lsq_ready && !redirect_valid
    memIq.io.enq(i).bits := mem_uop
    dispatch.io.memOut(i).ready := memIq.io.enq(i).ready && lsq_ready && !redirect_valid

    if (hasFExtension) {
      val fpIq = fpIqOpt.get
      fpIq.io.enq(i).valid := dispatch.io.fpuOut(i).valid && !redirect_valid
      fpIq.io.enq(i).bits := dispatch.io.fpuOut(i).bits
      dispatch.io.fpuOut(i).ready := fpIq.io.enq(i).ready && !redirect_valid
    } else {
      dispatch.io.fpuOut(i).ready := true.B
    }
  }

  if (enableRvv) {
    val vecDispatchQueue = Module(new zaqal.backend.dispatch.VectorDispatchQueue(numEntries = 16))
    vecDispatchQueue.io.redirect_valid        := redirect_valid
    vecDispatchQueue.io.redirect_is_exception := exec.io.redirect.is_exception
    vecDispatchQueue.io.redirect_robIdx       := exec.io.redirect.robIdx

    for (i <- 0 until decodeWidth) {
      vecDispatchQueue.io.enq(i) <> dispatch.io.vecOut(i)
      dispatch.io.vecReady(i)    := vecDispatchQueue.io.enq(i).ready
    }

    val int0_arb = Module(new Arbiter(new DecodedMicroOp, 2))
    int0_arb.io.in(0) <> vecDispatchQueue.io.deq
    int0_arb.io.in(1) <> intIq.io.deq(0)
    exec.io.int_in(0) <> int0_arb.io.out
  } else {
    for (i <- 0 until decodeWidth) {
      dispatch.io.vecOut(i).ready := true.B
      dispatch.io.vecReady(i)     := true.B
    }
    exec.io.int_in(0) <> intIq.io.deq(0)
  }

  for (i <- 0 until decodeWidth) {
    val is_amo   = dispatch.io.memOut(i).bits.decode.is_amo_w || dispatch.io.memOut(i).bits.decode.is_amo_d
    val is_sc    = dispatch.io.memOut(i).bits.decode.is_sc
    val is_store = dispatch.io.memOut(i).bits.decode.is_store || dispatch.io.memOut(i).bits.decode.is_fstore || is_amo || is_sc
    val is_load  = dispatch.io.memOut(i).bits.decode.is_load || dispatch.io.memOut(i).bits.decode.is_fload
    val lsq_ready = Mux(is_store, exec.io.sq_enq(i).ready, Mux(is_load, exec.io.lq_enq(i).ready, true.B))

    dispatch.io.aluReady(i) := intIq.io.enq(i).ready && !redirect_valid
    dispatch.io.bruReady(i) := intIq.io.enq(i).ready && !redirect_valid
    dispatch.io.memReady(i) := memIq.io.enq(i).ready && lsq_ready && !redirect_valid
    dispatch.io.fpuReady(i) := fpIqOpt.map(_.io.enq(i).ready && !redirect_valid).getOrElse(true.B)
  }

  for (i <- 1 until 4) {
    if (i < intIqDeqPorts) {
      exec.io.int_in(i) <> intIq.io.deq(i)
    } else {
      exec.io.int_in(i).valid := false.B
      exec.io.int_in(i).bits := 0.U.asTypeOf(exec.io.int_in(i).bits)
    }
  }
  for (i <- 0 until 3) {
    if (i < memIqDeqPorts) {
      exec.io.mem_in(i) <> memIq.io.deq(i)
    } else {
      exec.io.mem_in(i).valid := false.B
      exec.io.mem_in(i).bits := 0.U.asTypeOf(exec.io.mem_in(i).bits)
    }
  }
  if (hasFExtension) {
    val fpIq = fpIqOpt.get
    for (i <- 0 until 4) {
      exec.io.fp_in(i) <> fpIq.io.deq(i)
    }
  } else {
    for (i <- 0 until 4) {
      exec.io.fp_in(i).valid := false.B
      exec.io.fp_in(i).bits := 0.U.asTypeOf(exec.io.fp_in(i).bits)
    }
  }
  exec.io.snptValids := rat.io.snptValids
  exec.io.snptDeqPtr := rat.io.snptDeqPtr
  exec.io.robCommits := rob.io.commits
  exec.io.robCommitIdx := rob.io.commitRobIdx
  exec.io.robDeqPtr := rob.io.robDeqPtr
  exec.io.debug_vec_rat := rat.io.debug_vec_rat

  // Dispatch Ready Logic (Dynamic Backpressure) - Enforce at most 1 branch per cycle
  for (i <- 0 until decodeWidth) {
    io.dispatch(i).ready := all_skids_ready && can_allocate_all && !redirect_valid && !has_older_cfi(i)
  }

  // Route redirection from Execute to Frontend
  io.redirect := exec.io.redirect
  io.bpu_update := exec.io.bpu_update
  io.debug_regs := exec.io.debug_regs
  io.debug_fp_regs := exec.io.debug_fp_regs
  io.debug_int_rat := rat.io.debug_int_rat
  io.debug_fp_rat  := rat.io.debug_fp_rat
  
  io.disp0_valid := io.dispatch(0).fire
  io.disp0_pc := decoded_uops(0).uop.pc
  io.disp0_pdest := intFreeList.io.allocatePhyReg(0)
  exec.io.debug_cycle := io.debug_cycle
  io.uart_tx_valid := exec.io.uart_tx_valid
  io.uart_tx_char  := exec.io.uart_tx_char
  exec.io.uart_rx_valid := io.uart_rx_valid
  exec.io.uart_rx_char  := io.uart_rx_char
  exec.io.plic_ext_irq := io.plic_ext_irq
  io.clint_mtip := exec.io.clint_mtip
  io.plic_meip  := exec.io.plic_meip

  // Vector Observability & State (RVV 1.0 - Day 13-17)
  io.debug_vregs := exec.io.debug_vregs
  io.vec_vl      := exec.io.vec_vl
  io.vec_vtype   := exec.io.vec_vtype

  // Frontend iTLB & PTW Sharing
  io.translation_enabled := exec.io.translation_enabled
  io.priv_mode           := exec.io.priv_mode
  io.tlb_flush           := exec.io.tlb_flush
  exec.io.itlb_ptw_req   <> io.itlb_ptw_req
  io.itlb_ptw_resp       := exec.io.itlb_ptw_resp
  io.debug_vec_rat := rat.io.debug_vec_rat

  val dcache = Module(new DCache)
  dcache.io.req <> exec.io.dcache_req
  exec.io.dcache_resp <> dcache.io.resp
  exec.io.snoop_probe_valid := dcache.io.snoop_probe_valid
  exec.io.snoop_probe_addr  := dcache.io.snoop_probe_addr
  dcache.io.pf_train := exec.io.pf_train
  dcache.io.branch_signal := io.branch_signal
  dcache.io.flush := io.redirect.valid
  io.mem_d <> dcache.io.mem
  io.tl_d  <> dcache.io.tl
}
