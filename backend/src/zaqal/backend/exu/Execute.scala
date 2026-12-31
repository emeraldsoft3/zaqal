package zaqal.backend.exu

import chisel3._
import chisel3.util._
import org.chipsalliance.cde.config.Parameters
import zaqal._
import zaqal.common._
import zaqal.backend._
import zaqal.backend.csr._

class Execute(val hartId: Int = 0)(implicit val p: Parameters) extends Module with HasZaqalParameter {
  val io = IO(new Bundle {
    // Kunminghu Parity Execution Queue Interfaces
    val int_in = Vec(4, Flipped(Decoupled(new DecodedMicroOp)))
    val mem_in = Vec(3, Flipped(Decoupled(new DecodedMicroOp)))
    val fp_in  = Vec(4, Flipped(Decoupled(new DecodedMicroOp)))

    val redirect = Output(new BPURedirect)
    val bpu_update = Output(new BPUUpdate)
    val exuWriteback = Output(Vec(14, Valid(new ExuOutput)))
    val debug_cycle = Input(UInt(64.W))
    val debug_regs = Output(Vec(phyRegs, UInt(xLen.W)))
    val debug_fp_regs = Output(Vec(phyRegs, UInt(xLen.W)))
    val wakeup = Vec(14, Output(new WakeupBus))
    val snptValids = Input(Vec(renameSnapshotNum, Bool()))
    val snptDeqPtr = Input(UInt(log2Up(renameSnapshotNum).W))
    val dcache_req = Decoupled(new Bundle {
      val addr = UInt(xLen.W)
      val data = UInt(xLen.W)
      val is_write = Bool()
      val load_id = UInt(phyRegIdxWidth.W)
    })
    val dcache_resp = Flipped(Decoupled(new Bundle {
      val data = UInt(xLen.W)
      val load_id = UInt(phyRegIdxWidth.W)
    }))
    val snoop_probe_valid = Input(Bool())
    val snoop_probe_addr  = Input(UInt(xLen.W))
    val pf_train = Output(Valid(new zaqal.cache.prefetch.L1PrefetchTrainBundle(xLen)))

    // LSQ Commit & Allocation Interfaces
    val robCommits = Input(new RobCommitIO)
    val robCommitIdx = Input(Vec(decodeWidth, UInt(robIdxWidth.W)))
    val robDeqPtr = Input(UInt(robIdxWidth.W))
    val sq_enq = Vec(decodeWidth, Flipped(Decoupled(new Bundle {
      val robIdx = UInt(robIdxWidth.W)
      val snapshotIdx = UInt(log2Up(renameSnapshotNum).W)
    })))
    val lq_enq = Vec(decodeWidth, Flipped(Decoupled(new Bundle {
      val robIdx = UInt(robIdxWidth.W)
      val snapshotIdx = UInt(log2Up(renameSnapshotNum).W)
      val pc = UInt(xLen.W)
    })))
    val sq_count = Output(UInt(5.W))
    val lq_count = Output(UInt(5.W))

    // XiangShan MDP Connections
    val memPredUpdate = Output(new MemPredUpdateReq)
    val store_resolved = Output(Valid(UInt(robIdxWidth.W)))

    // UART Console Ports (Day 14-16)
    val uart_tx_valid = Output(Bool())
    val uart_tx_char  = Output(UInt(8.W))
    val uart_rx_valid = Input(Bool())
    val uart_rx_char  = Input(UInt(8.W))

    // Hardware Interrupt Lines (CLINT & PLIC - Day 17-20)
    val plic_ext_irq  = Input(UInt(32.W))
    val clint_mtip    = Output(Bool())
    val plic_meip     = Output(Bool())

    // Vector Observability & State (RVV 1.0 - Day 13-25)
    val debug_vregs   = Output(Vec(32, UInt(vLen.W)))
    val debug_vec_rat = Input(Vec(numVRegs, UInt(phyRegIdxWidth.W)))
    val vec_vl        = Output(UInt(xLen.W))
    val vec_vtype     = Output(UInt(xLen.W))

    // Frontend iTLB & PTW Sharing
    val translation_enabled = Output(Bool())
    val priv_mode           = Output(UInt(2.W))
    val tlb_flush           = Output(Bool())
    val csr_commit_only     = Output(Bool())
    val itlb_ptw_req        = Flipped(Decoupled(new PTWReqBundle))
    val itlb_ptw_resp       = Valid(new PTWRespBundle)
  })

  // ---------------- EXECUTION UNITS (KUNMINGHU PARITY) ----------------
  val numAlu = if (compactExu) 1 else 4
  val numBru = if (compactExu) 1 else 2
  val numMul = if (compactExu) 1 else 2
  val numDiv = if (compactExu) 1 else 2
  val numLsu = if (compactExu) 1 else 3

  val alu  = Seq.fill(numAlu)(Module(new ALU))
  val bru  = Seq.fill(numBru)(Module(new BRU))
  val lsu  = Seq.fill(numLsu)(Module(new LSU))
  val mul  = Seq.fill(numMul)(Module(new Multiplier))
  val div  = Seq.fill(numDiv)(Module(new Divider))
  val fpu  = Seq.fill(numFpu)(Module(new FPU))
  val fpdivOpt = if (hasFExtension) Some(Module(new FPDivider)) else None
  val fpmisc = if (hasFExtension) Seq.fill(2)(Module(new FPMisc)) else Seq.empty
  val dmem = Module(new DataMem)
  val tlb  = Seq.fill(numLsu)(Module(new FastTLB(if (compactExu) 4 else 16)))
  val csr  = Module(new zaqal.backend.csr.CSRFile(hartId))
  val ptw  = Module(new zaqal.backend.mmu.PageTableWalker)
  val amxOpt  = if (enableAmx) Some(Module(new zaqal.backend.fu.amx.AMXUnit)) else None
  val vrfOpt  = if (enableRvv) Some(Module(new zaqal.backend.fu.vector.VectorRegFile)) else None
  val vcfgOpt = if (enableRvv) Some(Module(new zaqal.backend.fu.vector.VConfigUnit)) else None
  val valuOpt = if (enableRvv) Some(Module(new zaqal.backend.fu.vector.VectorAlu)) else None
  val vlsuOpt = if (enableRvv) Some(Module(new zaqal.backend.fu.vector.VectorLSU)) else None
  val amx_cmd_ready     = amxOpt.map(_.io.cmd_ready).getOrElse(true.B)
  val amx_done          = amxOpt.map(_.io.done).getOrElse(false.B)
  val vcfg_vl_out       = vcfgOpt.map(_.io.vl_out).getOrElse(0.U(xLen.W))
  val vcfg_vtype_out    = vcfgOpt.map(_.io.vtype_out).getOrElse(0.U(xLen.W))
  val valu_is_reduction = valuOpt.map(_.io.is_reduction).getOrElse(false.B)
  val valu_red_scalar   = valuOpt.map(_.io.red_scalar).getOrElse(0.U(xLen.W))
  val vlsu_done         = vlsuOpt.map(_.io.done).getOrElse(false.B)

  // ---------------- LOAD / STORE QUEUES ----------------
  val sq = Module(new zaqal.backend.lsu.StoreQueue(if (compactExu) 4 else 16))
  val lq = Module(new zaqal.backend.lsu.LoadQueue(if (compactExu) 4 else 16))

  sq.io.enq <> io.sq_enq
  lq.io.enq <> io.lq_enq
  io.sq_count := sq.io.count
  io.lq_count := lq.io.count

  sq.io.robHeadPtr := io.robDeqPtr
  sq.io.snptDeqPtr := io.snptDeqPtr
  lq.io.snptDeqPtr := io.snptDeqPtr
  lq.io.robHeadPtr := io.robDeqPtr

  for (i <- 0 until decodeWidth) {
    sq.io.commit.valid(i)  := io.robCommits.commitValid(i)
    sq.io.commit.robIdx(i) := io.robCommitIdx(i)
    lq.io.commit.valid(i)  := io.robCommits.commitValid(i)
    lq.io.commit.robIdx(i) := io.robCommitIdx(i)
  }

  sq.io.redirect.valid        := io.redirect.valid
  sq.io.redirect.is_exception := io.redirect.is_exception
  sq.io.redirect.snapshotIdx  := io.redirect.snapshotIdx
  sq.io.redirect.robIdx       := io.redirect.robIdx

  lq.io.redirect.valid        := io.redirect.valid
  lq.io.redirect.is_exception := io.redirect.is_exception
  lq.io.redirect.snapshotIdx  := io.redirect.snapshotIdx
  lq.io.redirect.robIdx       := io.redirect.robIdx

  // ---------------- AGU-TO-CACHE PIPELINE REGISTERS (MEM STAGE 2) ----------------
  val r_agu_val     = RegInit(VecInit(Seq.fill(3)(false.B)))
  val r_agu_uop     = Reg(Vec(3, new DecodedMicroOp))
  val r_agu_vaddr   = Reg(Vec(3, UInt(xLen.W)))
  val r_agu_paddr   = Reg(Vec(3, UInt(xLen.W)))
  val r_agu_tlb_hit = RegInit(VecInit(Seq.fill(3)(true.B)))
  val r_agu_src2    = Reg(Vec(3, UInt(xLen.W)))
  val r_agu_fsrc2   = Reg(Vec(3, UInt(fLen.W)))

  // Multi-cycle Dividers tracking
  val div_rd_latch = RegInit(VecInit(Seq.fill(2)(0.U(phyRegIdxWidth.W))))
  val div_snap_latch = RegInit(VecInit(Seq.fill(2)(0.U(log2Up(renameSnapshotNum).W))))
  val div_robIdx_latch = RegInit(VecInit(Seq.fill(2)(0.U(robIdxWidth.W))))

  val fpdiv_rd_latch = RegInit(0.U(phyRegIdxWidth.W))
  val fpdiv_snap_latch = RegInit(0.U(log2Up(renameSnapshotNum).W))
  val fpdiv_robIdx_latch = RegInit(0.U(robIdxWidth.W))

  // ---------------- REGISTER FILES & REGISTER CACHES ----------------
  // Integer PRF: 16 Read Ports, 11 Write Ports
  // FP PRF: 15 Read Ports, 8 Write Ports
  val regFile = Module(new RegFile(numReadPorts = 16, numWritePorts = 11))
  val fpRegFileOpt = if (hasFExtension) Some(Module(new FPRegFile(numReadPorts = 15, numWritePorts = 8))) else None

  val intRCOpt = if (!compactExu) Some(Module(new zaqal.backend.rename.RegisterCache(32, numReadPorts = 16, numWritePorts = 11))) else None
  val fpRCOpt = if (hasFExtension) Some(Module(new zaqal.backend.rename.RegisterCache(32, numReadPorts = 15, numWritePorts = 8))) else None

  intRCOpt.foreach(_.io.flush := io.redirect.valid)
  fpRCOpt.foreach(_.io.flush := io.redirect.valid)

  // Write-back Staging Registers (Cycle 3) for Integer PRF
  val r_regFile_wen   = RegInit(VecInit(Seq.fill(11)(false.B)))
  val r_regFile_waddr = RegInit(VecInit(Seq.fill(11)(0.U(phyRegIdxWidth.W))))
  val r_regFile_wdata = RegInit(VecInit(Seq.fill(11)(0.U(xLen.W))))

  val next_regFile_wen   = WireDefault(VecInit(Seq.fill(11)(false.B)))
  val next_regFile_waddr = WireDefault(VecInit(Seq.fill(11)(0.U(phyRegIdxWidth.W))))
  val next_regFile_wdata = WireDefault(VecInit(Seq.fill(11)(0.U(xLen.W))))

  for (i <- 0 until 11) {
    r_regFile_wen(i)   := next_regFile_wen(i)
    r_regFile_waddr(i) := next_regFile_waddr(i)
    r_regFile_wdata(i) := next_regFile_wdata(i)

    regFile.io.wen(i)   := r_regFile_wen(i)
    regFile.io.waddr(i) := r_regFile_waddr(i)
    regFile.io.wdata(i) := r_regFile_wdata(i)

    intRCOpt.foreach { intRC =>
      intRC.io.wen(i)     := r_regFile_wen(i)
      intRC.io.waddr(i)   := r_regFile_waddr(i)
      intRC.io.wdata(i)   := r_regFile_wdata(i)
    }
  }

  for (i <- 0 until 8) {
    fpRegFileOpt.foreach { fpRegFile =>
      fpRegFile.io.wen(i)   := false.B
      fpRegFile.io.waddr(i) := 0.U
      fpRegFile.io.wdata(i) := 0.U
    }

    fpRCOpt.foreach { fpRC =>
      fpRC.io.wen(i)        := false.B
      fpRC.io.waddr(i)      := 0.U
      fpRC.io.wdata(i)      := 0.U
    }
  }

  for (i <- 0 until 14) {
    io.wakeup(i).valid := false.B
    io.wakeup(i).pdest := 0.U
    io.wakeup(i).is_fp := false.B
  }

  io.redirect.valid := false.B
  io.redirect.target := 0.U
  io.redirect.epoch := 0.U
  io.redirect.is_exception := false.B
  io.redirect.exc_cause := 0.U
  io.redirect.snapshotIdx := 0.U
  io.redirect.pc := 0.U
  io.redirect.taken := false.B
  io.redirect.is_cfi := false.B
  io.redirect.is_jal := false.B
  io.redirect.is_jalr := false.B
  io.redirect.ftqPtr := 0.U
  io.redirect.robIdx := 0.U

  io.memPredUpdate.valid := false.B
  io.memPredUpdate.ldpc  := 0.U
  io.memPredUpdate.stpc  := 0.U
  io.store_resolved.valid := false.B
  io.store_resolved.bits  := 0.U

  io.bpu_update.valid := false.B
  io.bpu_update.pc := 0.U
  io.bpu_update.target := 0.U
  io.bpu_update.taken := false.B
  io.bpu_update.is_cfi := false.B
  io.bpu_update.is_jal := false.B
  io.bpu_update.is_jalr := false.B
  io.bpu_update.ftqPtr := 0.U
  io.bpu_update.robIdx := 0.U
  

  // ---------------- READ STAGE (CYCLE 1) DEFINITIONS ----------------
  val decInt = (0 until 4).map(i => io.int_in(i).bits.decode)
  val is_div_op0 = decInt(0).is_div || decInt(0).is_divu || decInt(0).is_rem || decInt(0).is_remu ||
                   decInt(0).is_divw || decInt(0).is_divuw || decInt(0).is_remw || decInt(0).is_remuw
  val is_mul_op0 = decInt(0).is_mul || decInt(0).is_mulh || decInt(0).is_mulhsu || decInt(0).is_mulhu || decInt(0).is_mulw

  val is_div_op1 = decInt(1).is_div || decInt(1).is_divu || decInt(1).is_rem || decInt(1).is_remu ||
                   decInt(1).is_divw || decInt(1).is_divuw || decInt(1).is_remw || decInt(1).is_remuw
  val is_mul_op1 = decInt(1).is_mul || decInt(1).is_mulh || decInt(1).is_mulhsu || decInt(1).is_mulhu || decInt(1).is_mulw

  val decMem = (0 until 3).map(i => io.mem_in(i).bits.decode)
  val decFp  = (0 until 4).map(i => io.fp_in(i).bits.decode)
  val is_fpdiv_op3 = decFp(3).is_fdiv || decFp(3).is_fsqrt

  // Register Cache Hits
  val hit_int = Wire(Vec(4, Bool()))
  for (i <- 0 until 4) {
    hit_int(i) := intRCOpt.map(rc => rc.io.rhits(i * 2) && rc.io.rhits(i * 2 + 1)).getOrElse(false.B)
  }
  val is_amx_0 = decInt(0).is_amx

  val hit_mem = Wire(Vec(3, Bool()))
  for (i <- 0 until 3) {
    hit_mem(i) := intRCOpt.map(rc => rc.io.rhits(8 + i * 2) && rc.io.rhits(8 + i * 2 + 1)).getOrElse(false.B) && fpRCOpt.map(_.io.rhits(12 + i)).getOrElse(true.B)
    io.mem_in(i).ready := true.B
  }

  val hit_fp = Wire(Vec(4, Bool()))
  for (i <- 0 until 4) {
    if (hasFExtension) {
      val fpRC = fpRCOpt.get
      val is_fp_int_src = decFp(i).is_fmv_w_x || decFp(i).is_fmv_d_x || decFp(i).is_fcvt_i2f
      val is_fp_fma     = decFp(i).is_fmadd || decFp(i).is_fmsub || decFp(i).is_fnmadd || decFp(i).is_fnmsub
      val fp_int_hit    = if (i >= 2) intRCOpt.map(_.io.rhits(14 + (i - 2))).getOrElse(false.B) else false.B
      val fp_src_hit    = fpRC.io.rhits(i * 3) && fpRC.io.rhits(i * 3 + 1) && Mux(is_fp_fma, fpRC.io.rhits(i * 3 + 2), true.B)
      hit_fp(i) := Mux(is_fp_int_src, fp_int_hit, fp_src_hit)
    } else {
      hit_fp(i) := true.B
    }
  }

  // ---------------- READ-TO-EXECUTE PIPELINE REGISTERS ----------------
  val is_csr_flush_redirect = WireDefault(false.B)
  def is_younger_than_redirect(robIdx: UInt): Bool = {
    def robDist(idx: UInt): UInt = Mux(idx >= io.robDeqPtr, idx - io.robDeqPtr, idx + robSize.U - io.robDeqPtr)
    is_csr_flush_redirect || (robDist(robIdx) > robDist(io.redirect.robIdx))
  }

  val exe_val_int = RegInit(VecInit(Seq.fill(4)(false.B)))
  val exe_uop_int = Reg(Vec(4, new DecodedMicroOp))
  for (i <- 0 until 4) {
    val next_val = io.int_in(i).fire
    val next_uop = Mux(io.int_in(i).ready, io.int_in(i).bits, exe_uop_int(i))
    when(io.redirect.valid && is_younger_than_redirect(next_uop.robIdx)) {
      exe_val_int(i) := false.B
    } .otherwise {
      exe_val_int(i) := next_val
    }
    when(io.int_in(i).ready) { exe_uop_int(i) := io.int_in(i).bits }
  }

  val exe_val_mem = RegInit(VecInit(Seq.fill(3)(false.B)))
  val exe_uop_mem = Reg(Vec(3, new DecodedMicroOp))
  for (i <- 0 until 3) {
    val next_val = io.mem_in(i).fire
    val next_uop = Mux(io.mem_in(i).ready, io.mem_in(i).bits, exe_uop_mem(i))
    when(io.redirect.valid && is_younger_than_redirect(next_uop.robIdx)) {
      exe_val_mem(i) := false.B
    } .otherwise {
      exe_val_mem(i) := next_val
    }
    when(io.mem_in(i).ready) { exe_uop_mem(i) := io.mem_in(i).bits }
  }

  val exe_val_fp = RegInit(VecInit(Seq.fill(4)(false.B)))
  val exe_uop_fp = Reg(Vec(4, new DecodedMicroOp))
  for (i <- 0 until 4) {
    val next_val = io.fp_in(i).fire
    val next_uop = Mux(io.fp_in(i).ready, io.fp_in(i).bits, exe_uop_fp(i))
    when(io.redirect.valid && is_younger_than_redirect(next_uop.robIdx)) {
      exe_val_fp(i) := false.B
    } .otherwise {
      exe_val_fp(i) := next_val
    }
    when(io.fp_in(i).ready) { exe_uop_fp(i) := io.fp_in(i).bits }
  }

  // ---------------- REGISTER FILE ACCESS (CYCLE 1: READ STAGE) ----------------
  // INT read addresses
  for (i <- 0 until 4) {
    intRCOpt.foreach { intRC =>
      intRC.io.raddr(i * 2)     := io.int_in(i).bits.psrs1
      intRC.io.raddr(i * 2 + 1) := io.int_in(i).bits.psrs2
    }
    regFile.io.raddr(i * 2)     := io.int_in(i).bits.psrs1
    regFile.io.raddr(i * 2 + 1) := io.int_in(i).bits.psrs2
  }
  for (i <- 0 until 3) {
    intRCOpt.foreach { intRC =>
      intRC.io.raddr(8 + i * 2)     := io.mem_in(i).bits.psrs1
      intRC.io.raddr(8 + i * 2 + 1) := io.mem_in(i).bits.psrs2
    }
    regFile.io.raddr(8 + i * 2)     := io.mem_in(i).bits.psrs1
    regFile.io.raddr(8 + i * 2 + 1) := io.mem_in(i).bits.psrs2
  }
  intRCOpt.foreach { intRC =>
    intRC.io.raddr(14) := io.fp_in(2).bits.psrs1
    intRC.io.raddr(15) := io.fp_in(3).bits.psrs1
  }
  regFile.io.raddr(14) := io.fp_in(2).bits.psrs1
  regFile.io.raddr(15) := io.fp_in(3).bits.psrs1

  // FP read addresses
  if (hasFExtension) {
    val fpRC = fpRCOpt.get
    val fpRegFile = fpRegFileOpt.get
    for (i <- 0 until 4) {
      fpRC.io.raddr(i * 3)     := io.fp_in(i).bits.psrs1; fpRegFile.io.raddr(i * 3)     := io.fp_in(i).bits.psrs1
      fpRC.io.raddr(i * 3 + 1) := io.fp_in(i).bits.psrs2; fpRegFile.io.raddr(i * 3 + 1) := io.fp_in(i).bits.psrs2
      fpRC.io.raddr(i * 3 + 2) := io.fp_in(i).bits.psrs3; fpRegFile.io.raddr(i * 3 + 2) := io.fp_in(i).bits.psrs3
    }
    for (i <- 0 until 3) {
      fpRC.io.raddr(12 + i) := io.mem_in(i).bits.psrs2; fpRegFile.io.raddr(12 + i) := io.mem_in(i).bits.psrs2
    }
  }

  // Register File Read Data Registers (latched at end of Cycle 1)
  val r_int_rdata = Reg(Vec(16, UInt(xLen.W)))
  for (i <- 0 until 4) {
    when(io.int_in(i).ready) {
      r_int_rdata(i * 2)     := intRCOpt.map(rc => Mux(hit_int(i), rc.io.rdata(i * 2),     regFile.io.rdata(i * 2))).getOrElse(regFile.io.rdata(i * 2))
      r_int_rdata(i * 2 + 1) := intRCOpt.map(rc => Mux(hit_int(i), rc.io.rdata(i * 2 + 1), regFile.io.rdata(i * 2 + 1))).getOrElse(regFile.io.rdata(i * 2 + 1))
    }
  }
  for (i <- 0 until 3) {
    when(io.mem_in(i).ready) {
      r_int_rdata(8 + i * 2)     := intRCOpt.map(rc => Mux(hit_mem(i), rc.io.rdata(8 + i * 2),     regFile.io.rdata(8 + i * 2))).getOrElse(regFile.io.rdata(8 + i * 2))
      r_int_rdata(8 + i * 2 + 1) := intRCOpt.map(rc => Mux(hit_mem(i), rc.io.rdata(8 + i * 2 + 1), regFile.io.rdata(8 + i * 2 + 1))).getOrElse(regFile.io.rdata(8 + i * 2 + 1))
    }
  }
  when(io.fp_in(2).ready) { r_int_rdata(14) := intRCOpt.map(rc => Mux(rc.io.rhits(14), rc.io.rdata(14), regFile.io.rdata(14))).getOrElse(regFile.io.rdata(14)) }
  when(io.fp_in(3).ready) { r_int_rdata(15) := intRCOpt.map(rc => Mux(rc.io.rhits(15), rc.io.rdata(15), regFile.io.rdata(15))).getOrElse(regFile.io.rdata(15)) }

  val r_fp_rdata = if (hasFExtension) Reg(Vec(15, UInt(fLen.W))) else VecInit(Seq.fill(15)(0.U(fLen.W)))
  if (hasFExtension) {
    val fpRC = fpRCOpt.get
    val fpRegFile = fpRegFileOpt.get
    for (i <- 0 until 4) {
      when(io.fp_in(i).ready) {
        r_fp_rdata(i * 3)     := Mux(fpRC.io.rhits(i * 3),     fpRC.io.rdata(i * 3),     fpRegFile.io.rdata(i * 3))
        r_fp_rdata(i * 3 + 1) := Mux(fpRC.io.rhits(i * 3 + 1), fpRC.io.rdata(i * 3 + 1), fpRegFile.io.rdata(i * 3 + 1))
        r_fp_rdata(i * 3 + 2) := Mux(fpRC.io.rhits(i * 3 + 2), fpRC.io.rdata(i * 3 + 2), fpRegFile.io.rdata(i * 3 + 2))
      }
    }
    for (i <- 0 until 3) {
      when(io.mem_in(i).ready) {
        r_fp_rdata(12 + i) := Mux(fpRC.io.rhits(12 + i), fpRC.io.rdata(12 + i), fpRegFile.io.rdata(12 + i))
      }
    }
  }

  // ---------------- BYPASS NETWORK (CYCLE 2: EXECUTE STAGE) ----------------
  val exe_dec_int = (0 until 4).map(i => exe_uop_int(i).decode)
  val exe_uop_raw_int = (0 until 4).map(i => exe_uop_int(i).uop)
  val exe_dec_fp = (0 until 4).map(i => exe_uop_fp(i).decode)

  val exe_is_div_op0 = exe_dec_int(0).is_div || exe_dec_int(0).is_divu || exe_dec_int(0).is_rem || exe_dec_int(0).is_remu ||
                       exe_dec_int(0).is_divw || exe_dec_int(0).is_divuw || exe_dec_int(0).is_remw || exe_dec_int(0).is_remuw
  val exe_is_mul_op0 = exe_dec_int(0).is_mul || exe_dec_int(0).is_mulh || exe_dec_int(0).is_mulhsu || exe_dec_int(0).is_mulhu || exe_dec_int(0).is_mulw
  val exe_is_link0   = exe_dec_int(0).is_jal || exe_dec_int(0).is_jalr
  val exe_link_addr0 = exe_uop_raw_int(0).pc + Mux(exe_uop_raw_int(0).pre.is_rvc, 2.U, 4.U)

  val exe_is_div_op1 = exe_dec_int(1).is_div || exe_dec_int(1).is_divu || exe_dec_int(1).is_rem || exe_dec_int(1).is_remu ||
                       exe_dec_int(1).is_divw || exe_dec_int(1).is_divuw || exe_dec_int(1).is_remw || exe_dec_int(1).is_remuw
  val exe_is_mul_op1 = exe_dec_int(1).is_mul || exe_dec_int(1).is_mulh || exe_dec_int(1).is_mulhsu || exe_dec_int(1).is_mulhu || exe_dec_int(1).is_mulw
  val exe_is_link1   = exe_dec_int(1).is_jal || exe_dec_int(1).is_jalr
  val exe_link_addr1 = exe_uop_raw_int(1).pc + Mux(exe_uop_raw_int(1).pre.is_rvc, 2.U, 4.U)

  val div0_inflight = exe_val_int(0) && exe_is_div_op0
  val div1_inflight = exe_val_int(1) && exe_is_div_op1
  io.int_in(0).ready := Mux(is_amx_0, amx_cmd_ready, Mux(is_div_op0, div(0).io.ready && !div0_inflight, true.B))
  io.int_in(1).ready := (if (numDiv > 1) Mux(is_div_op1, div(1).io.ready && !div1_inflight, true.B) else false.B)
  io.int_in(2).ready := true.B
  io.int_in(3).ready := true.B

  io.fp_in(0).ready := true.B
  io.fp_in(1).ready := (1 < numFpu).B
  io.fp_in(2).ready := (2 < numFpu).B
  if (hasFExtension) {
    val fpdiv = fpdivOpt.get
    val fpdiv_inflight = exe_val_fp(3) && (exe_dec_fp(3).is_fdiv || exe_dec_fp(3).is_fsqrt)
    io.fp_in(3).ready := Mux(is_fpdiv_op3, fpdiv.io.ready && !fpdiv_inflight, (3 < numFpu).B)
  } else {
    io.fp_in(3).ready := true.B
  }

  // Asynchronous Hardware Interrupt Detection (Day 17-20)
  val has_mret_early = VecInit((0 until 4).map(i => exe_val_int(i) && exe_dec_int(i).is_mret)).asUInt.orR
  val has_sret_early = VecInit((0 until 4).map(i => exe_val_int(i) && exe_dec_int(i).is_sret)).asUInt.orR
  val csr_flush_stage1 = RegInit(false.B)
  val csr_flush_stage2 = RegInit(false.B)
  is_csr_flush_redirect := csr_flush_stage2
  val csr_flush_target = RegInit(0.U(xLen.W))
  val csr_flush_epoch  = RegInit(false.B)
  val csr_flush_pc     = RegInit(0.U(xLen.W))
  val csr_flush_ftq    = RegInit(0.U.asTypeOf(chiselTypeOf(io.redirect.ftqPtr)))
  val csr_flush_rob    = RegInit(0.U(robIdxWidth.W))

  val is_async_interrupt = csr.io.interrupt_pending && exe_val_int(0) && (exe_uop_int(0).robIdx === io.robDeqPtr) && !has_mret_early && !has_sret_early && !csr_flush_stage1 && !csr_flush_stage2

  // Combinational ALU writeback signals
  val wb_alu_val  = Wire(Vec(4, Bool()))
  val wb_alu_dest = Wire(Vec(4, UInt(phyRegIdxWidth.W)))
  val wb_alu_data = Wire(Vec(4, UInt(xLen.W)))

  val exe_int_is_flushed = VecInit((0 until 4).map(i => io.redirect.valid && is_younger_than_redirect(exe_uop_int(i).robIdx)))

  wb_alu_val(0)  := exe_val_int(0) && !exe_int_is_flushed(0) && exe_uop_int(0).pdest =/= 0.U && !exe_is_div_op0 && ((!exe_dec_int(0).is_branch) || exe_is_link0) && !is_async_interrupt && !exe_dec_int(0).rd_is_vec && !exe_dec_int(0).rd_is_fp
  wb_alu_dest(0) := exe_uop_int(0).pdest
  wb_alu_data(0) := Mux(exe_is_link0, exe_link_addr0,
                    Mux(exe_dec_int(0).is_vset, vcfg_vl_out,
                    Mux(exe_dec_int(0).is_vec_arith && valu_is_reduction, valu_red_scalar,
                    Mux(exe_dec_int(0).is_csr, csr.io.csr_rdata, alu(0).io.result))))

  wb_alu_val(1)  := (if (numAlu > 1) exe_val_int(1) && !exe_int_is_flushed(1) && exe_uop_int(1).pdest =/= 0.U && !exe_is_div_op1 && ((!exe_dec_int(1).is_branch) || exe_is_link1) && !exe_dec_int(1).rd_is_vec && !exe_dec_int(1).rd_is_fp else false.B)
  wb_alu_dest(1) := exe_uop_int(1).pdest
  wb_alu_data(1) := (if (numAlu > 1) Mux(exe_is_link1, exe_link_addr1, Mux(exe_dec_int(1).is_csr, csr.io.csr_rdata, alu(1).io.result)) else 0.U)

  wb_alu_val(2)  := (if (numAlu > 2) exe_val_int(2) && !exe_int_is_flushed(2) && exe_uop_int(2).pdest =/= 0.U && !exe_dec_int(2).is_branch && !exe_dec_int(2).rd_is_vec && !exe_dec_int(2).rd_is_fp else false.B)
  wb_alu_dest(2) := exe_uop_int(2).pdest
  wb_alu_data(2) := (if (numAlu > 2) Mux(exe_dec_int(2).is_csr, csr.io.csr_rdata, alu(2).io.result) else 0.U)

  wb_alu_val(3)  := (if (numAlu > 3) exe_val_int(3) && !exe_int_is_flushed(3) && exe_uop_int(3).pdest =/= 0.U && !exe_dec_int(3).is_branch && !exe_dec_int(3).rd_is_vec && !exe_dec_int(3).rd_is_fp else false.B)
  wb_alu_dest(3) := exe_uop_int(3).pdest
  wb_alu_data(3) := (if (numAlu > 3) Mux(exe_dec_int(3).is_csr, csr.io.csr_rdata, alu(3).io.result) else 0.U)

  // Dividers done signals
  val wb_div_val  = VecInit(div(0).io.done && div_rd_latch(0) =/= 0.U, if (numDiv > 1) div(1).io.done && div_rd_latch(1) =/= 0.U else false.B)
  val wb_div_dest = div_rd_latch
  val wb_div_data = VecInit(div(0).io.result, if (numDiv > 1) div(1).io.result else 0.U)

  // 2-Cycle Multipliers staging registers
  val r_mul_val    = RegInit(VecInit(Seq.fill(2)(false.B)))
  val r_mul_pdest  = RegInit(VecInit(Seq.fill(2)(0.U(phyRegIdxWidth.W))))
  val r_mul_robIdx = RegInit(VecInit(Seq.fill(2)(0.U(robIdxWidth.W))))
  val r2_mul_val   = RegInit(VecInit(Seq.fill(2)(false.B)))
  val r2_mul_pdest = RegInit(VecInit(Seq.fill(2)(0.U(phyRegIdxWidth.W))))
  val r2_mul_robIdx = RegInit(VecInit(Seq.fill(2)(0.U(robIdxWidth.W))))

  r_mul_val(0)    := exe_val_int(0) && exe_is_mul_op0
  r_mul_pdest(0)  := exe_uop_int(0).pdest
  r_mul_robIdx(0) := exe_uop_int(0).robIdx
  r2_mul_val(0)   := r_mul_val(0)
  r2_mul_pdest(0) := r_mul_pdest(0)
  r2_mul_robIdx(0):= r_mul_robIdx(0)

  r_mul_val(1)    := exe_val_int(1) && exe_is_mul_op1
  r_mul_pdest(1)  := exe_uop_int(1).pdest
  r_mul_robIdx(1) := exe_uop_int(1).robIdx
  r2_mul_val(1)   := r_mul_val(1)
  r2_mul_pdest(1) := r_mul_pdest(1)
  r2_mul_robIdx(1):= r_mul_robIdx(1)

  val wb_mul_val  = VecInit(r2_mul_val(0) && r2_mul_pdest(0) =/= 0.U, if (numMul > 1) r2_mul_val(1) && r2_mul_pdest(1) =/= 0.U else false.B)
  val wb_mul_dest = r2_mul_pdest
  val wb_mul_data = VecInit(mul(0).io.result, if (numMul > 1) mul(1).io.result else 0.U)

  // Load Writeback (Cycle 3)
  val wb_ld_val  = Wire(Vec(2, Bool()))
  val wb_ld_dest = Wire(Vec(2, UInt(phyRegIdxWidth.W)))
  val wb_ld_data = Wire(Vec(2, UInt(xLen.W)))

  for (i <- 0 until 2) {
    if (i < numLsu) {
      wb_ld_val(i)  := r_agu_val(i) && r_agu_tlb_hit(i) && r_agu_uop(i).pdest =/= 0.U && !r_agu_uop(i).decode.is_fload && (r_agu_uop(i).decode.is_load || r_agu_uop(i).decode.is_atomic)
      wb_ld_dest(i) := r_agu_uop(i).pdest
      val raw_ld = lsu(i).io.result
      val fused_alu = MuxLookup(r_agu_uop(i).decode.fused_alu_op, raw_ld)(Seq(
        0.U -> (raw_ld.asSInt + r_agu_uop(i).decode.fused_imm).asUInt,
        1.U -> (raw_ld & r_agu_uop(i).decode.fused_imm.asUInt),
        2.U -> (raw_ld | r_agu_uop(i).decode.fused_imm.asUInt),
        3.U -> (raw_ld ^ r_agu_uop(i).decode.fused_imm.asUInt),
        4.U -> (raw_ld << r_agu_uop(i).decode.fused_imm(5, 0)),
        5.U -> (raw_ld >> r_agu_uop(i).decode.fused_imm(5, 0)),
        6.U -> (raw_ld.asSInt >> r_agu_uop(i).decode.fused_imm(5, 0)).asUInt
      ))
      wb_ld_data(i) := Mux(r_agu_uop(i).decode.is_fused_load_alu, fused_alu, raw_ld)
    } else {
      wb_ld_val(i)  := false.B
      wb_ld_dest(i) := 0.U
      wb_ld_data(i) := 0.U
    }
  }

  // FP to INT writeback
  val exe_is_fp_wb_to_int2 = exe_dec_fp(2).is_fmv_x_w || exe_dec_fp(2).is_fmv_x_d || exe_dec_fp(2).is_fcvt_f2i || exe_dec_fp(2).is_feq || exe_dec_fp(2).is_flt || exe_dec_fp(2).is_fle || exe_dec_fp(2).is_fclass
  val exe_is_fp_wb_to_int3 = exe_dec_fp(3).is_fmv_x_w || exe_dec_fp(3).is_fmv_x_d || exe_dec_fp(3).is_fcvt_f2i || exe_dec_fp(3).is_feq || exe_dec_fp(3).is_flt || exe_dec_fp(3).is_fle || exe_dec_fp(3).is_fclass

  val wb_fp2int_val  = if (hasFExtension) {
    (exe_val_fp(2) && exe_uop_fp(2).pdest =/= 0.U && exe_is_fp_wb_to_int2) ||
    (exe_val_fp(3) && exe_uop_fp(3).pdest =/= 0.U && exe_is_fp_wb_to_int3)
  } else {
    false.B
  }
  val wb_fp2int_dest = if (hasFExtension) Mux(exe_val_fp(2) && exe_is_fp_wb_to_int2, exe_uop_fp(2).pdest, exe_uop_fp(3).pdest) else 0.U
  val wb_fp2int_data = if (hasFExtension) Mux(exe_val_fp(2) && exe_is_fp_wb_to_int2, fpmisc(0).io.result_int, fpmisc(1).io.result_int) else 0.U

  // Registered bypass signals (Level 1)
  val r_wb_alu_val  = RegNext(wb_alu_val, VecInit(Seq.fill(4)(false.B)))
  val r_wb_alu_dest = RegNext(wb_alu_dest, VecInit(Seq.fill(4)(0.U(phyRegIdxWidth.W))))
  val r_wb_alu_data = RegNext(wb_alu_data, VecInit(Seq.fill(4)(0.U(xLen.W))))

  val r_wb_ld_val   = RegNext(wb_ld_val, VecInit(Seq.fill(2)(false.B)))
  val r_wb_ld_dest  = RegNext(wb_ld_dest, VecInit(Seq.fill(2)(0.U(phyRegIdxWidth.W))))
  val r_wb_ld_data  = RegNext(wb_ld_data, VecInit(Seq.fill(2)(0.U(xLen.W))))

  val r_wb_div_val  = RegNext(wb_div_val, VecInit(Seq.fill(2)(false.B)))
  val r_wb_div_dest = RegNext(wb_div_dest, VecInit(Seq.fill(2)(0.U(phyRegIdxWidth.W))))
  val r_wb_div_data = RegNext(wb_div_data, VecInit(Seq.fill(2)(0.U(xLen.W))))

  val r_wb_mul_val  = RegNext(wb_mul_val, VecInit(Seq.fill(2)(false.B)))
  val r_wb_mul_dest = RegNext(wb_mul_dest, VecInit(Seq.fill(2)(0.U(phyRegIdxWidth.W))))
  val r_wb_mul_data = RegNext(wb_mul_data, VecInit(Seq.fill(2)(0.U(xLen.W))))

  val r_wb_fp2int_val  = RegNext(wb_fp2int_val, false.B)
  val r_wb_fp2int_dest = RegNext(wb_fp2int_dest, 0.U)
  val r_wb_fp2int_data = RegNext(wb_fp2int_data, 0.U)

  // Level 2 Registered bypass signals
  val r2_wb_alu_val  = RegNext(r_wb_alu_val, VecInit(Seq.fill(4)(false.B)))
  val r2_wb_alu_dest = RegNext(r_wb_alu_dest, VecInit(Seq.fill(4)(0.U(phyRegIdxWidth.W))))
  val r2_wb_alu_data = RegNext(r_wb_alu_data, VecInit(Seq.fill(4)(0.U(xLen.W))))

  val r2_wb_ld_val   = RegNext(r_wb_ld_val, VecInit(Seq.fill(2)(false.B)))
  val r2_wb_ld_dest  = RegNext(r_wb_ld_dest, VecInit(Seq.fill(2)(0.U(phyRegIdxWidth.W))))
  val r2_wb_ld_data  = RegNext(r_wb_ld_data, VecInit(Seq.fill(2)(0.U(xLen.W))))

  val r2_wb_div_val  = RegNext(r_wb_div_val, VecInit(Seq.fill(2)(false.B)))
  val r2_wb_div_dest = RegNext(r_wb_div_dest, VecInit(Seq.fill(2)(0.U(phyRegIdxWidth.W))))
  val r2_wb_div_data = RegNext(r_wb_div_data, VecInit(Seq.fill(2)(0.U(xLen.W))))

  val r2_wb_mul_val  = RegNext(r_wb_mul_val, VecInit(Seq.fill(2)(false.B)))
  val r2_wb_mul_dest = RegNext(r_wb_mul_dest, VecInit(Seq.fill(2)(0.U(phyRegIdxWidth.W))))
  val r2_wb_mul_data = RegNext(r_wb_mul_data, VecInit(Seq.fill(2)(0.U(xLen.W))))

  case class BypassChannel(valid: Bool, pdest: UInt, data: UInt)

  val bypassChannels = Seq(
    BypassChannel(wb_ld_val(0), wb_ld_dest(0), wb_ld_data(0)),
    BypassChannel(wb_ld_val(1), wb_ld_dest(1), wb_ld_data(1)),
    BypassChannel(r_wb_alu_val(0), r_wb_alu_dest(0), r_wb_alu_data(0)),
    BypassChannel(r_wb_alu_val(1), r_wb_alu_dest(1), r_wb_alu_data(1)),
    BypassChannel(r_wb_alu_val(2), r_wb_alu_dest(2), r_wb_alu_data(2)),
    BypassChannel(r_wb_alu_val(3), r_wb_alu_dest(3), r_wb_alu_data(3)),
    BypassChannel(r_wb_ld_val(0), r_wb_ld_dest(0), r_wb_ld_data(0)),
    BypassChannel(r_wb_ld_val(1), r_wb_ld_dest(1), r_wb_ld_data(1)),
    BypassChannel(r_wb_div_val(0), r_wb_div_dest(0), r_wb_div_data(0)),
    BypassChannel(r_wb_div_val(1), r_wb_div_dest(1), r_wb_div_data(1)),
    BypassChannel(r_wb_mul_val(0), r_wb_mul_dest(0), r_wb_mul_data(0)),
    BypassChannel(r_wb_mul_val(1), r_wb_mul_dest(1), r_wb_mul_data(1)),
    BypassChannel(r_wb_fp2int_val, r_wb_fp2int_dest, r_wb_fp2int_data),
    BypassChannel(r2_wb_alu_val(0), r2_wb_alu_dest(0), r2_wb_alu_data(0)),
    BypassChannel(r2_wb_alu_val(1), r2_wb_alu_dest(1), r2_wb_alu_data(1)),
    BypassChannel(r2_wb_alu_val(2), r2_wb_alu_dest(2), r2_wb_alu_data(2)),
    BypassChannel(r2_wb_alu_val(3), r2_wb_alu_dest(3), r2_wb_alu_data(3)),
    BypassChannel(r2_wb_ld_val(0), r2_wb_ld_dest(0), r2_wb_ld_data(0)),
    BypassChannel(r2_wb_ld_val(1), r2_wb_ld_dest(1), r2_wb_ld_data(1)),
    BypassChannel(r2_wb_div_val(0), r2_wb_div_dest(0), r2_wb_div_data(0)),
    BypassChannel(r2_wb_div_val(1), r2_wb_div_dest(1), r2_wb_div_data(1)),
    BypassChannel(r2_wb_mul_val(0), r2_wb_mul_dest(0), r2_wb_mul_data(0)),
    BypassChannel(r2_wb_mul_val(1), r2_wb_mul_dest(1), r2_wb_mul_data(1))
  )

  def bypass(raddr: UInt, rdata: UInt): UInt = {
    val matches = bypassChannels.map(ch => ch.valid && (ch.pdest === raddr) && (raddr =/= 0.U))
    val datas   = bypassChannels.map(_.data)
    MuxCase(rdata, matches.zip(datas))
  }

  // ---------------- INT 0..3 EXECUTION ----------------
  val src_int_1 = Wire(Vec(4, UInt(xLen.W)))
  val src_int_2 = Wire(Vec(4, UInt(xLen.W)))

  for (i <- 0 until 4) {
    src_int_1(i) := bypass(exe_uop_int(i).psrs1, r_int_rdata(i * 2))
    src_int_2(i) := bypass(exe_uop_int(i).psrs2, r_int_rdata(i * 2 + 1))

    if (i < numAlu) {
      alu(i).io.src1 := src_int_1(i)
      alu(i).io.src2 := Mux(exe_dec_int(i).is_fused_lui_addi, exe_dec_int(i).imm.asUInt,
                        Mux(!exe_dec_int(i).rs2_use, exe_dec_int(i).imm.asUInt, src_int_2(i)))
      alu(i).io.pc   := exe_uop_raw_int(i).pc
      alu(i).io.dec  := exe_dec_int(i)
    }
  }

  // ---------------- VECTOR CONFIGURATION, ARITHMETIC & VRF (RVV 1.0 - Day 13-20) ----------------
  val vec_inflight = RegInit(false.B)
  val vec_rob_idx  = RegInit(0.U(robIdxWidth.W))
  val is_vec_multi0 = if (enableRvv) exe_dec_int(0).is_vec_strided else false.B

  if (enableRvv) {
    val vcfg = vcfgOpt.get
    val vrf  = vrfOpt.get
    val valu = valuOpt.get
    val vlsu = vlsuOpt.get

    vcfg.io.valid       := exe_val_int(0) && exe_dec_int(0).is_vset
    vcfg.io.is_vsetvli  := exe_dec_int(0).is_vsetvli
    vcfg.io.is_vsetivli := exe_dec_int(0).is_vsetivli
    vcfg.io.is_vsetvl   := exe_dec_int(0).is_vsetvl
    vcfg.io.rd_idx      := exe_dec_int(0).rd
    vcfg.io.rs1_idx     := exe_dec_int(0).rs1
    vcfg.io.rs1_val     := src_int_1(0)
    vcfg.io.rs2_val     := src_int_2(0)
    vcfg.io.zimm        := exe_dec_int(0).vec_zimm

    csr.io.vec_vl_upd    := exe_val_int(0) && exe_dec_int(0).is_vset
    csr.io.vec_vl_val    := vcfg.io.vl_out
    csr.io.vec_vtype_val := vcfg.io.vtype_out

    vrf.io.raddr1 := Mux(exe_dec_int(0).rs1_is_vec, exe_uop_int(0).psrs1, exe_dec_int(0).vec_vs1)
    vrf.io.raddr2 := Mux(exe_dec_int(0).rs2_is_vec, exe_uop_int(0).psrs2, exe_dec_int(0).vec_vs2)
    vrf.io.raddr3 := Mux(exe_dec_int(0).rd_is_vec, exe_uop_int(0).old_pdest, exe_dec_int(0).vec_vd)
    vrf.io.mask_raddr := Mux(exe_dec_int(0).rs3_is_vec, exe_uop_int(0).psrs3, 0.U)
    vrf.io.debug_vec_rat := io.debug_vec_rat

    val is_vec_arith0 = exe_val_int(0) && exe_dec_int(0).is_vec_arith
    valu.io.valid    := is_vec_arith0
    valu.io.funct3   := exe_dec_int(0).vec_funct3
    valu.io.funct6   := exe_dec_int(0).vec_funct6
    valu.io.vm       := exe_dec_int(0).vec_vm
    valu.io.simm5    := exe_dec_int(0).vec_simm5
    valu.io.rs1_val  := src_int_1(0)
    valu.io.fs1_val  := 0.U(64.W)
    valu.io.vs1_val  := vrf.io.rdata1
    valu.io.vs2_val  := vrf.io.rdata2
    valu.io.old_vd   := vrf.io.rdata3
    valu.io.mask_v0  := vrf.io.mask_v0
    valu.io.vsew     := csr.io.vec_vtype(5, 3)
    valu.io.vta      := csr.io.vec_vtype(6)
    valu.io.vma      := csr.io.vec_vtype(7)
    valu.io.vl       := csr.io.vec_vl

    val is_vec_mem0   = exe_val_int(0) && exe_dec_int(0).is_vec_mem
    val is_vec_ld0    = exe_val_int(0) && exe_dec_int(0).is_vec_load
    val is_vec_st0    = exe_val_int(0) && exe_dec_int(0).is_vec_store

    vlsu.io.valid      := is_vec_mem0
    vlsu.io.is_load    := is_vec_ld0
    vlsu.io.is_store   := is_vec_st0
    vlsu.io.is_strided := exe_dec_int(0).is_vec_strided
    vlsu.io.elem_width := exe_dec_int(0).vec_width
    vlsu.io.rs1_base   := src_int_1(0)
    vlsu.io.rs2_stride := src_int_2(0)
    vlsu.io.vs3_data   := vrf.io.rdata3
    vlsu.io.old_vd     := vrf.io.rdata3
    vlsu.io.mask_v0    := vrf.io.mask_v0
    vlsu.io.vm         := exe_dec_int(0).vec_vm
    vlsu.io.vl         := csr.io.vec_vl
    vlsu.io.vsew       := csr.io.vec_vtype(5, 3)

    dmem.io.vec_raddr  := vlsu.io.mem_raddr
    vlsu.io.mem_rdata  := dmem.io.vec_rdata
    dmem.io.vec_wen    := vlsu.io.mem_wen
    dmem.io.vec_waddr  := vlsu.io.mem_waddr
    dmem.io.vec_wdata  := vlsu.io.mem_wdata
    dmem.io.vec_wmask  := vlsu.io.mem_wmask

    vrf.io.wen   := is_vec_arith0 || (is_vec_ld0 && vlsu.io.done)
    vrf.io.waddr := Mux(exe_dec_int(0).rd_is_vec, exe_uop_int(0).pdest, exe_dec_int(0).vec_vd)
    vrf.io.wdata := Mux(is_vec_arith0, valu.io.wdata, vlsu.io.vd_wdata)
    vrf.io.wmask := Mux(is_vec_arith0, valu.io.wmask, vlsu.io.vd_wmask)

    when(exe_val_int(0) && is_vec_multi0) {
      vec_inflight := true.B
      vec_rob_idx  := exe_uop_int(0).robIdx
    }
    when(vlsu.io.done) {
      vec_inflight := false.B
    }

    io.debug_vregs := vrf.io.debug_vregs
    io.vec_vl      := csr.io.vec_vl
    io.vec_vtype   := csr.io.vec_vtype
  } else {
    csr.io.vec_vl_upd    := false.B
    csr.io.vec_vl_val    := 0.U
    csr.io.vec_vtype_val := 0.U
    dmem.io.vec_raddr    := 0.U
    dmem.io.vec_wen      := false.B
    dmem.io.vec_waddr    := 0.U
    dmem.io.vec_wdata    := 0.U
    dmem.io.vec_wmask    := 0.U
    io.debug_vregs       := 0.U.asTypeOf(io.debug_vregs)
    io.vec_vl            := 0.U
    io.vec_vtype         := 0.U
  }

  // ---------------- dTLB MISS / REPLAY / FAULT WIRES ----------------
  val translation_enabled = (csr.io.satp_mode === 8.U) && (csr.io.priv_mode =/= zaqal.backend.csr.PrivMode.M)
  io.translation_enabled := translation_enabled
  io.priv_mode           := csr.io.priv_mode

  val dtlb_fault_fire       = WireDefault(false.B)
  val dtlb_replay_fire      = WireDefault(false.B)
  val dtlb_miss_pc_wire     = WireDefault(0.U(xLen.W))
  val dtlb_miss_vaddr_wire  = WireDefault(0.U(xLen.W))
  val dtlb_miss_epoch_wire  = WireDefault(false.B)
  val dtlb_miss_snap_wire   = WireDefault(0.U(log2Up(renameSnapshotNum).W))
  val dtlb_miss_ftq_wire    = WireDefault(0.U.asTypeOf(chiselTypeOf(io.redirect.ftqPtr)))
  val dtlb_miss_robIdx_wire = WireDefault(0.U(robIdxWidth.W))
  val dtlb_fault_cause_wire = WireDefault(0.U(6.W))

  // ---------------- PMP & PMA ACCESS PROTECTION ----------------
  val is_store_agu = Wire(Vec(3, Bool()))
  val is_load_agu  = Wire(Vec(3, Bool()))
  val store_pmp_fault = Wire(Vec(3, Bool()))
  val load_pmp_fault  = Wire(Vec(3, Bool()))

  val pmp_mem_checker = Seq.fill(numLsu)(Module(new PMPChecker(16)))

  for (i <- 0 until 3) {
    if (i < numLsu) {
      val is_amo_agu = r_agu_uop(i).decode.is_amo_w || r_agu_uop(i).decode.is_amo_d
      val is_sc_agu  = r_agu_uop(i).decode.is_sc
      is_store_agu(i) := r_agu_val(i) && r_agu_tlb_hit(i) && (r_agu_uop(i).decode.is_store || r_agu_uop(i).decode.is_fstore || is_amo_agu || is_sc_agu)
      is_load_agu(i)  := r_agu_val(i) && r_agu_tlb_hit(i) && (r_agu_uop(i).decode.is_load || r_agu_uop(i).decode.is_fload || r_agu_uop(i).decode.is_lr)

      pmp_mem_checker(i).io.addr        := r_agu_paddr(i)
      pmp_mem_checker(i).io.access_type := Mux(is_store_agu(i), PMPAccessType.STORE, PMPAccessType.LOAD)
      pmp_mem_checker(i).io.priv_mode   := csr.io.priv_mode
      pmp_mem_checker(i).io.pmpcfg      := csr.io.pmpcfg_out
      pmp_mem_checker(i).io.pmpaddr     := csr.io.pmpaddr_out

      store_pmp_fault(i) := is_store_agu(i) && pmp_mem_checker(i).io.fault
      load_pmp_fault(i)  := is_load_agu(i) && pmp_mem_checker(i).io.fault
    } else {
      is_store_agu(i)    := false.B
      is_load_agu(i)     := false.B
      store_pmp_fault(i) := false.B
      load_pmp_fault(i)  := false.B
    }
  }

  val is_store_pmp_fault = store_pmp_fault.asUInt.orR
  val is_load_pmp_fault  = load_pmp_fault.asUInt.orR
  val is_mem_fault       = is_store_pmp_fault || is_load_pmp_fault

  val fault_store_idx = PriorityEncoder(store_pmp_fault.asUInt)
  val fault_load_idx  = PriorityEncoder(load_pmp_fault.asUInt)
  val fault_mem_idx   = Mux(is_store_pmp_fault, fault_store_idx, fault_load_idx)

  // ---------------- CSR & SYSTEM TRAP/RET EXECUTION ----------------
  val has_csr    = VecInit((0 until 4).map(i => exe_val_int(i) && exe_dec_int(i).is_csr)).asUInt.orR
  val csr_lane   = PriorityEncoder(VecInit((0 until 4).map(i => exe_val_int(i) && exe_dec_int(i).is_csr)))

  val has_ecall  = VecInit((0 until 4).map(i => exe_val_int(i) && exe_dec_int(i).is_ecall)).asUInt.orR
  val ecall_lane = PriorityEncoder(VecInit((0 until 4).map(i => exe_val_int(i) && exe_dec_int(i).is_ecall)))

  val has_ebreak  = VecInit((0 until 4).map(i => exe_val_int(i) && exe_dec_int(i).is_ebreak)).asUInt.orR
  val ebreak_lane = PriorityEncoder(VecInit((0 until 4).map(i => exe_val_int(i) && exe_dec_int(i).is_ebreak)))

  val has_mret   = VecInit((0 until 4).map(i => exe_val_int(i) && exe_dec_int(i).is_mret)).asUInt.orR
  val mret_lane  = PriorityEncoder(VecInit((0 until 4).map(i => exe_val_int(i) && exe_dec_int(i).is_mret)))

  val has_sret   = VecInit((0 until 4).map(i => exe_val_int(i) && exe_dec_int(i).is_sret)).asUInt.orR
  val sret_lane  = PriorityEncoder(VecInit((0 until 4).map(i => exe_val_int(i) && exe_dec_int(i).is_sret)))

  def ifaultRobDist(idx: UInt): UInt = Mux(idx >= io.robDeqPtr, idx - io.robDeqPtr, idx + robSize.U - io.robDeqPtr)
  val int_exc_type = VecInit(exe_uop_raw_int.map(_.exception_type))
  val int_exc_vec  = VecInit((0 until 4).map(i => exe_val_int(i) && (int_exc_type(i) =/= 0.U) && !exe_int_is_flushed(i)))

  val ifault_01_older = !int_exc_vec(1) || (int_exc_vec(0) && (ifaultRobDist(exe_uop_int(0).robIdx) <= ifaultRobDist(exe_uop_int(1).robIdx)))
  val ifault_01_lane  = Mux(ifault_01_older, 0.U(2.W), 1.U(2.W))
  val ifault_01_val   = int_exc_vec(0) || int_exc_vec(1)
  val ifault_23_older = !int_exc_vec(3) || (int_exc_vec(2) && (ifaultRobDist(exe_uop_int(2).robIdx) <= ifaultRobDist(exe_uop_int(3).robIdx)))
  val ifault_23_lane  = Mux(ifault_23_older, 2.U(2.W), 3.U(2.W))
  val ifault_23_val   = int_exc_vec(2) || int_exc_vec(3)
  val ifault_cand_lane = Mux(!ifault_23_val, ifault_01_lane,
                         Mux(!ifault_01_val, ifault_23_lane,
                         Mux(ifaultRobDist(exe_uop_int(ifault_01_lane).robIdx) <= ifaultRobDist(exe_uop_int(ifault_23_lane).robIdx), ifault_01_lane, ifault_23_lane)))

  val ifault_cand_valid = int_exc_vec.asUInt.orR
  val ifault_cand_rob   = VecInit(exe_uop_int.map(_.robIdx))(ifault_cand_lane)
  val ifault_cand_pc    = VecInit(exe_uop_raw_int.map(_.pc))(ifault_cand_lane)
  val ifault_cand_cause = Mux(int_exc_type(ifault_cand_lane) === 1.U, 12.U(6.W), 1.U(6.W))
  val ifault_cand_epoch = VecInit(exe_uop_raw_int.map(_.epoch))(ifault_cand_lane)
  val ifault_cand_snap  = VecInit(exe_uop_int.map(_.snapshotIdx))(ifault_cand_lane)
  val ifault_cand_ftq   = VecInit(exe_uop_raw_int.map(_.ftqPtr))(ifault_cand_lane)

  val ifault_pending   = RegInit(false.B)
  val ifault_robIdx    = RegInit(0.U(robIdxWidth.W))
  val ifault_pc_reg    = RegInit(0.U(xLen.W))
  val ifault_cause_reg = RegInit(0.U(6.W))
  val ifault_epoch_reg = RegInit(false.B)
  val ifault_snap_reg  = RegInit(0.U(log2Up(renameSnapshotNum).W))
  val ifault_ftq_reg   = RegInit(0.U.asTypeOf(chiselTypeOf(io.redirect.ftqPtr)))

  val has_ifault             = ifault_pending && (ifault_robIdx === io.robDeqPtr)
  val ifault_pc_out          = ifault_pc_reg
  val ifault_cause           = ifault_cause_reg
  val ifault_epoch_out       = ifault_epoch_reg
  val ifault_snap_out        = ifault_snap_reg
  val ifault_ftq_out         = ifault_ftq_reg
  val ifault_rob_out         = ifault_robIdx

  val ifault_flushed = ifault_pending && io.redirect.valid && (io.redirect.is_exception || is_younger_than_redirect(ifault_robIdx))
  when(has_ifault || ifault_flushed) {
    ifault_pending := false.B
  }.elsewhen(ifault_cand_valid && (!ifault_pending || (ifaultRobDist(ifault_cand_rob) < ifaultRobDist(ifault_robIdx)))) {
    ifault_pending   := true.B
    ifault_robIdx    := ifault_cand_rob
    ifault_pc_reg    := ifault_cand_pc
    ifault_cause_reg := ifault_cand_cause
    ifault_epoch_reg := ifault_cand_epoch
    ifault_snap_reg  := ifault_cand_snap
    ifault_ftq_reg   := ifault_cand_ftq
  }

  val is_ecall      = has_ecall
  val is_ebreak     = has_ebreak
  val is_mret       = has_mret
  val is_sret       = has_sret
  val is_sfence_vma = exe_val_int(0) && exe_dec_int(0).is_sfence_vma
  val is_illegal    = has_csr && csr.io.is_illegal
  val is_int_trap   = is_ecall || is_ebreak || is_illegal

  val sys_lane = Mux(has_ebreak, ebreak_lane,
                 Mux(has_ecall,  ecall_lane,
                 Mux(has_mret,   mret_lane,
                 Mux(has_sret,   sret_lane, csr_lane))))

  val ecall_cause = Mux(csr.io.priv_mode === zaqal.backend.csr.PrivMode.U, 8.U,
                    Mux(csr.io.priv_mode === zaqal.backend.csr.PrivMode.S, 9.U, 11.U))
  val int_trap_cause = Mux(is_illegal, 2.U, Mux(is_ebreak, 3.U, ecall_cause))
  val mem_trap_cause = Mux(is_store_pmp_fault, 7.U, 5.U) // 7: Store Access Fault, 5: Load Access Fault

  val trap_cause  = Mux(is_async_interrupt && !dtlb_replay_fire && !dtlb_fault_fire && !has_ifault, csr.io.interrupt_cause,
                    Mux(has_ifault, ifault_cause,
                    Mux(is_int_trap, int_trap_cause,
                    Mux(is_mem_fault, mem_trap_cause, dtlb_fault_cause_wire))))
  val async_irq_fire = is_async_interrupt && !dtlb_replay_fire && !dtlb_fault_fire && !has_ifault
  val trap_valid  = async_irq_fire || has_ifault || is_int_trap || is_mem_fault || dtlb_fault_fire

  val mem_fault_pc    = Mux(is_mem_fault, r_agu_uop(fault_mem_idx).uop.pc, dtlb_miss_pc_wire)
  val mem_fault_paddr = Mux(is_mem_fault, r_agu_paddr(fault_mem_idx), dtlb_miss_vaddr_wire)
  val mem_fault_epoch = Mux(is_mem_fault, r_agu_uop(fault_mem_idx).uop.epoch, dtlb_miss_epoch_wire)
  val mem_fault_snap  = Mux(is_mem_fault, r_agu_uop(fault_mem_idx).snapshotIdx, dtlb_miss_snap_wire)
  val mem_fault_ftq   = Mux(is_mem_fault, r_agu_uop(fault_mem_idx).uop.ftqPtr, dtlb_miss_ftq_wire)
  val mem_fault_rob   = Mux(is_mem_fault, r_agu_uop(fault_mem_idx).robIdx, dtlb_miss_robIdx_wire)

  val int_csr_addr = VecInit(exe_dec_int.map(_.csr_addr))
  val int_csr_cmd  = VecInit(exe_dec_int.map(_.csr_cmd))
  val int_csr_imm  = VecInit(exe_dec_int.map(_.is_csr_imm))
  val int_imm      = VecInit(exe_dec_int.map(_.imm.asUInt))
  val int_pc       = VecInit(exe_uop_raw_int.map(_.pc))
  val int_raw      = VecInit(exe_uop_raw_int.map(_.inst_raw))
  val int_epoch    = VecInit(exe_uop_raw_int.map(_.epoch))
  val int_snap     = VecInit(exe_uop_int.map(_.snapshotIdx))
  val int_ftq      = VecInit(exe_uop_raw_int.map(_.ftqPtr))
  val int_rob      = VecInit(exe_uop_int.map(_.robIdx))
  val int_rvc      = VecInit(exe_uop_raw_int.map(_.pre.is_rvc))

  csr.io.csr_addr  := int_csr_addr(csr_lane)
  csr.io.csr_cmd   := Mux(has_csr, int_csr_cmd(csr_lane), 0.U)
  csr.io.csr_wdata := Mux(int_csr_imm(csr_lane), int_imm(csr_lane), src_int_1(csr_lane))
  csr.io.csr_wen   := has_csr && !is_async_interrupt && !csr_flush_stage1 && !csr_flush_stage2
  csr.io.set_flags := false.B
  csr.io.flags_to_set := 0.U
  csr.io.instret_inc  := PopCount(io.robCommits.commitValid)

  csr.io.trap_in.valid := trap_valid && !csr_flush_stage1 && !csr_flush_stage2
  csr.io.trap_in.epc   := Mux(async_irq_fire, int_pc(0),
                          Mux(has_ifault, ifault_pc_out,
                          Mux(is_int_trap, int_pc(sys_lane), mem_fault_pc)))
  csr.io.trap_in.cause := trap_cause
  csr.io.trap_in.tval  := Mux(async_irq_fire, 0.U,
                          Mux(has_ifault, ifault_pc_out,
                          Mux(is_int_trap, Mux(is_illegal, int_raw(sys_lane), 0.U), mem_fault_paddr)))
  csr.io.mret_valid    := is_mret && !is_async_interrupt && !csr_flush_stage1 && !csr_flush_stage2
  csr.io.sret_valid    := is_sret && !is_async_interrupt && !csr_flush_stage1 && !csr_flush_stage2

  // BRUs on Lane 0 and Lane 1
  for (i <- 0 until numBru) {
    bru(i).io.src1 := src_int_1(i)
    bru(i).io.src2 := Mux(exe_dec_int(i).is_jalr || exe_dec_int(i).is_branch, src_int_2(i), exe_dec_int(i).imm.asUInt)
    bru(i).io.pc   := exe_uop_raw_int(i).pc
    bru(i).io.is_rvc := exe_uop_raw_int(i).pre.is_rvc
    bru(i).io.pred_taken := exe_uop_raw_int(i).is_predicted_taken
    bru(i).io.pred_target := exe_uop_raw_int(i).predicted_target
    bru(i).io.dec  := exe_dec_int(i)
  }

  // Multipliers on Lane 0 & Lane 1
  mul(0).io.src1 := src_int_1(0); mul(0).io.src2 := src_int_2(0); mul(0).io.dec := exe_dec_int(0)
  if (numMul > 1) { mul(1).io.src1 := src_int_1(1); mul(1).io.src2 := src_int_2(1); mul(1).io.dec := exe_dec_int(1) }

  // Dividers on Lane 0 & Lane 1
  for (i <- 0 until numDiv) {
    val is_div_op = if (i == 0) exe_is_div_op0 else exe_is_div_op1
    div(i).io.src1 := src_int_1(i)
    div(i).io.src2 := src_int_2(i)
    div(i).io.dec  := exe_dec_int(i)
    div(i).io.fire := exe_val_int(i) && is_div_op
    val div_active = !div(i).io.ready || div(i).io.fire
    val div_current_robIdx = Mux(div(i).io.fire, exe_uop_int(i).robIdx, div_robIdx_latch(i))
    val div_is_younger = is_younger_than_redirect(div_current_robIdx)
    div(i).io.flush := div_active && io.redirect.valid && (io.redirect.is_exception || div_is_younger)
    when(div(i).io.flush && !div(i).io.fire) { div_rd_latch(i) := 0.U }
  }

  // Age-Priority Redirect/Flush Filter across BRU 0, BRU 1, and LoadQueue Replay
  val r0_snap = exe_uop_int(0).snapshotIdx
  val r1_snap = exe_uop_int(1).snapshotIdx

  val dist0 = Mux(r0_snap >= io.snptDeqPtr, r0_snap - io.snptDeqPtr, r0_snap - io.snptDeqPtr + renameSnapshotNum.U)
  val dist1 = Mux(r1_snap >= io.snptDeqPtr, r1_snap - io.snptDeqPtr, r1_snap - io.snptDeqPtr + renameSnapshotNum.U)
  val lane0_is_older = dist0 < dist1

  val r0_valid = exe_val_int(0) && (bru(0).io.exc_valid || (bru(0).io.mispredict && io.snptValids(r0_snap)))
  val r1_valid = if (numBru > 1) exe_val_int(1) && (bru(1).io.exc_valid || (bru(1).io.mispredict && io.snptValids(r1_snap))) else false.B

  when(csr_flush_stage2) {
    io.redirect.valid := true.B
    io.redirect.target := csr_flush_target
    io.redirect.epoch  := csr_flush_epoch
    io.redirect.is_exception := true.B
    io.redirect.exc_cause    := 0.U
    io.redirect.snapshotIdx  := 0.U
    io.redirect.pc           := csr_flush_pc
    io.redirect.taken        := false.B
    io.redirect.is_cfi       := false.B
    io.redirect.is_jal       := false.B
    io.redirect.is_jalr      := false.B
    io.redirect.ftqPtr       := csr_flush_ftq
    io.redirect.robIdx       := csr_flush_rob
  } .elsewhen(dtlb_replay_fire) {
    io.redirect.valid := true.B
    io.redirect.target := dtlb_miss_pc_wire
    io.redirect.epoch  := dtlb_miss_epoch_wire
    io.redirect.is_exception := true.B
    io.redirect.exc_cause    := 0.U
    io.redirect.snapshotIdx  := dtlb_miss_snap_wire
    io.redirect.pc           := dtlb_miss_pc_wire
    io.redirect.taken        := false.B
    io.redirect.is_cfi       := false.B
    io.redirect.is_jal       := false.B
    io.redirect.is_jalr      := false.B
    io.redirect.ftqPtr       := dtlb_miss_ftq_wire
    io.redirect.robIdx       := dtlb_miss_robIdx_wire
  } .elsewhen(dtlb_fault_fire) {
    io.redirect.valid := true.B
    io.redirect.target := csr.io.trap_target
    io.redirect.epoch  := dtlb_miss_epoch_wire
    io.redirect.is_exception := true.B
    io.redirect.exc_cause    := dtlb_fault_cause_wire
    io.redirect.snapshotIdx  := dtlb_miss_snap_wire
    io.redirect.pc           := dtlb_miss_pc_wire
    io.redirect.taken        := false.B
    io.redirect.is_cfi       := false.B
    io.redirect.is_jal       := false.B
    io.redirect.is_jalr      := false.B
    io.redirect.ftqPtr       := dtlb_miss_ftq_wire
    io.redirect.robIdx       := dtlb_miss_robIdx_wire
  } .elsewhen(has_ifault) {
    io.redirect.valid := true.B
    io.redirect.target := csr.io.trap_target
    io.redirect.epoch  := ifault_epoch_out
    io.redirect.is_exception := true.B
    io.redirect.exc_cause    := ifault_cause
    io.redirect.snapshotIdx  := ifault_snap_out
    io.redirect.pc           := ifault_pc_out
    io.redirect.taken        := false.B
    io.redirect.is_cfi       := false.B
    io.redirect.is_jal       := false.B
    io.redirect.is_jalr      := false.B
    io.redirect.ftqPtr       := ifault_ftq_out
    io.redirect.robIdx       := ifault_rob_out
  } .elsewhen(async_irq_fire) {
    io.redirect.valid := true.B
    io.redirect.target := csr.io.trap_target
    io.redirect.epoch  := int_epoch(0)
    io.redirect.is_exception := true.B
    io.redirect.exc_cause    := csr.io.interrupt_cause
    io.redirect.snapshotIdx  := r0_snap
    io.redirect.pc           := int_pc(0)
    io.redirect.taken        := false.B
    io.redirect.is_cfi       := false.B
    io.redirect.is_jal       := false.B
    io.redirect.is_jalr      := false.B
    io.redirect.ftqPtr       := int_ftq(0)
    io.redirect.robIdx       := int_rob(0)
  } .elsewhen(r0_valid && r1_valid) {
    io.redirect.valid := true.B
    io.redirect.target := (if (numBru > 1) Mux(lane0_is_older, bru(0).io.target, bru(1).io.target) else bru(0).io.target)
    io.redirect.epoch  := Mux(lane0_is_older, exe_uop_raw_int(0).epoch, exe_uop_raw_int(1).epoch)
    io.redirect.is_exception := (if (numBru > 1) Mux(lane0_is_older, bru(0).io.exc_valid, bru(1).io.exc_valid) else bru(0).io.exc_valid)
    io.redirect.exc_cause    := (if (numBru > 1) Mux(lane0_is_older, bru(0).io.exc_cause, bru(1).io.exc_cause) else bru(0).io.exc_cause)
    io.redirect.snapshotIdx  := Mux(lane0_is_older, r0_snap, r1_snap)
    io.redirect.pc           := Mux(lane0_is_older, exe_uop_raw_int(0).pc, exe_uop_raw_int(1).pc)
    io.redirect.taken        := (if (numBru > 1) Mux(lane0_is_older, bru(0).io.taken, bru(1).io.taken) else bru(0).io.taken)
    io.redirect.is_cfi       := Mux(lane0_is_older, exe_dec_int(0).is_branch || exe_dec_int(0).is_jal || exe_dec_int(0).is_jalr, exe_dec_int(1).is_branch || exe_dec_int(1).is_jal || exe_dec_int(1).is_jalr)
    io.redirect.is_jal       := Mux(lane0_is_older, exe_dec_int(0).is_jal, exe_dec_int(1).is_jal)
    io.redirect.is_jalr      := Mux(lane0_is_older, exe_dec_int(0).is_jalr, exe_dec_int(1).is_jalr)
    io.redirect.ftqPtr       := Mux(lane0_is_older, exe_uop_raw_int(0).ftqPtr, exe_uop_raw_int(1).ftqPtr)
    io.redirect.robIdx       := Mux(lane0_is_older, exe_uop_int(0).robIdx, exe_uop_int(1).robIdx)
  } .elsewhen(r0_valid) {
    io.redirect.valid := true.B
    io.redirect.target := bru(0).io.target
    io.redirect.epoch  := exe_uop_raw_int(0).epoch
    io.redirect.is_exception := bru(0).io.exc_valid
    io.redirect.exc_cause    := bru(0).io.exc_cause
    io.redirect.snapshotIdx  := r0_snap
    io.redirect.pc           := exe_uop_raw_int(0).pc
    io.redirect.taken        := bru(0).io.taken
    io.redirect.is_cfi       := exe_dec_int(0).is_branch || exe_dec_int(0).is_jal || exe_dec_int(0).is_jalr
    io.redirect.is_jal       := exe_dec_int(0).is_jal
    io.redirect.is_jalr      := exe_dec_int(0).is_jalr
    io.redirect.ftqPtr       := exe_uop_raw_int(0).ftqPtr
    io.redirect.robIdx       := exe_uop_int(0).robIdx
  } .elsewhen(r1_valid) {
    io.redirect.valid := true.B
    io.redirect.target := (if (numBru > 1) bru(1).io.target else 0.U)
    io.redirect.epoch  := exe_uop_raw_int(1).epoch
    io.redirect.is_exception := (if (numBru > 1) bru(1).io.exc_valid else false.B)
    io.redirect.exc_cause    := (if (numBru > 1) bru(1).io.exc_cause else 0.U)
    io.redirect.snapshotIdx  := r1_snap
    io.redirect.pc           := exe_uop_raw_int(1).pc
    io.redirect.taken        := (if (numBru > 1) bru(1).io.taken else false.B)
    io.redirect.is_cfi       := exe_dec_int(1).is_branch || exe_dec_int(1).is_jal || exe_dec_int(1).is_jalr
    io.redirect.is_jal       := exe_dec_int(1).is_jal
    io.redirect.is_jalr      := exe_dec_int(1).is_jalr
    io.redirect.ftqPtr       := exe_uop_raw_int(1).ftqPtr
    io.redirect.robIdx       := exe_uop_int(1).robIdx
  } .elsewhen(lq.io.violation.valid) {
    io.redirect.valid := true.B
    io.redirect.target := lq.io.violation.loadPC
    io.redirect.epoch  := false.B
    io.redirect.is_exception := false.B
    io.redirect.exc_cause    := 0.U
    io.redirect.snapshotIdx  := lq.io.violation.snapshotIdx
    io.redirect.pc           := lq.io.violation.loadPC
    io.redirect.taken        := false.B
    io.redirect.is_cfi       := false.B
    io.redirect.is_jal       := false.B
    io.redirect.is_jalr      := false.B
    io.redirect.ftqPtr       := 0.U
    io.redirect.robIdx       := lq.io.violation.loadRobIdx

    io.memPredUpdate.valid   := true.B
    io.memPredUpdate.ldpc    := lq.io.violation.loadPC
    io.memPredUpdate.stpc    := lq.io.violation.storePC
  } .elsewhen(trap_valid) {
    io.redirect.valid := true.B
    io.redirect.target := csr.io.trap_target
    io.redirect.epoch  := Mux(is_async_interrupt, int_epoch(0),
                          Mux(is_int_trap, int_epoch(sys_lane), mem_fault_epoch))
    io.redirect.is_exception := true.B
    io.redirect.exc_cause    := trap_cause
    io.redirect.snapshotIdx  := Mux(is_async_interrupt, r0_snap,
                                Mux(is_int_trap, int_snap(sys_lane), mem_fault_snap))
    io.redirect.pc           := Mux(is_async_interrupt, int_pc(0),
                                Mux(is_int_trap, int_pc(sys_lane), mem_fault_pc))
    io.redirect.taken        := false.B
    io.redirect.is_cfi       := false.B
    io.redirect.is_jal       := false.B
    io.redirect.is_jalr      := false.B
    io.redirect.ftqPtr       := Mux(is_async_interrupt, int_ftq(0),
                                Mux(is_int_trap, int_ftq(sys_lane), mem_fault_ftq))
    io.redirect.robIdx       := Mux(is_async_interrupt, int_rob(0),
                                Mux(is_int_trap, int_rob(sys_lane), mem_fault_rob))
  } .elsewhen(is_mret) {
    io.redirect.valid := true.B
    io.redirect.target := csr.io.mepc_val
    io.redirect.epoch  := int_epoch(mret_lane)
    io.redirect.is_exception := true.B
    io.redirect.exc_cause    := 0.U
    io.redirect.snapshotIdx  := int_snap(mret_lane)
    io.redirect.pc           := int_pc(mret_lane)
    io.redirect.taken        := false.B
    io.redirect.is_cfi       := false.B
    io.redirect.is_jal       := false.B
    io.redirect.is_jalr      := false.B
    io.redirect.ftqPtr       := int_ftq(mret_lane)
    io.redirect.robIdx       := int_rob(mret_lane)
  } .elsewhen(is_sret) {
    io.redirect.valid := true.B
    io.redirect.target := csr.io.sepc_val
    io.redirect.epoch  := int_epoch(sret_lane)
    io.redirect.is_exception := true.B
    io.redirect.exc_cause    := 0.U
    io.redirect.snapshotIdx  := int_snap(sret_lane)
    io.redirect.pc           := int_pc(sret_lane)
    io.redirect.taken        := false.B
    io.redirect.is_cfi       := false.B
    io.redirect.is_jal       := false.B
    io.redirect.is_jalr      := false.B
    io.redirect.ftqPtr       := int_ftq(sret_lane)
    io.redirect.robIdx       := int_rob(sret_lane)
  } .elsewhen(is_sfence_vma) {
    io.redirect.valid := true.B
    io.redirect.target := exe_uop_raw_int(0).pc + Mux(exe_uop_raw_int(0).pre.is_rvc, 2.U, 4.U)
    io.redirect.epoch  := exe_uop_raw_int(0).epoch
    io.redirect.is_exception := true.B
    io.redirect.exc_cause    := 0.U
    io.redirect.snapshotIdx  := r0_snap
    io.redirect.pc           := exe_uop_raw_int(0).pc
    io.redirect.taken        := false.B
    io.redirect.is_cfi       := false.B
    io.redirect.is_jal       := false.B
    io.redirect.is_jalr      := false.B
    io.redirect.ftqPtr       := exe_uop_raw_int(0).ftqPtr
    io.redirect.robIdx       := exe_uop_int(0).robIdx
  }

  csr_flush_stage2 := csr_flush_stage1
  csr_flush_stage1 := false.B
  when(csr.io.flush_pipe) {
    csr_flush_stage1 := true.B
    csr_flush_target := int_pc(csr_lane) + Mux(int_rvc(csr_lane), 2.U, 4.U)
    csr_flush_epoch  := int_epoch(csr_lane)
    csr_flush_pc     := int_pc(csr_lane)
    csr_flush_ftq    := int_ftq(csr_lane)
    csr_flush_rob    := int_rob(csr_lane)
  }
  io.csr_commit_only := csr_flush_stage1

  val tlb_flush_signal = is_sfence_vma || csr.io.tlb_flush
  io.tlb_flush := tlb_flush_signal

  // Non-Flushing BPU Update
  val update0_valid = exe_val_int(0) && (exe_dec_int(0).is_branch || exe_dec_int(0).is_jal || exe_dec_int(0).is_jalr) && !r0_valid
  val update1_valid = exe_val_int(1) && (exe_dec_int(1).is_branch || exe_dec_int(1).is_jal || exe_dec_int(1).is_jalr) && !r1_valid

  when(update0_valid) {
    io.bpu_update.valid  := true.B
    io.bpu_update.pc     := exe_uop_raw_int(0).pc
    io.bpu_update.target := bru(0).io.target
    io.bpu_update.taken  := bru(0).io.taken
    io.bpu_update.is_cfi := true.B
    io.bpu_update.is_jal := exe_dec_int(0).is_jal
    io.bpu_update.is_jalr:= exe_dec_int(0).is_jalr
    io.bpu_update.ftqPtr := exe_uop_raw_int(0).ftqPtr
    io.bpu_update.robIdx := exe_uop_int(0).robIdx
  } .elsewhen(update1_valid) {
    if (numBru > 1) {
      io.bpu_update.valid  := true.B
      io.bpu_update.pc     := exe_uop_raw_int(1).pc
      io.bpu_update.target := bru(1).io.target
      io.bpu_update.taken  := bru(1).io.taken
      io.bpu_update.is_cfi := true.B
      io.bpu_update.is_jal := exe_dec_int(1).is_jal
      io.bpu_update.is_jalr:= exe_dec_int(1).is_jalr
      io.bpu_update.ftqPtr := exe_uop_raw_int(1).ftqPtr
      io.bpu_update.robIdx := exe_uop_int(1).robIdx
    }
  }

  // Writebacks from ALUs 0..3
  for (i <- 0 until numAlu) {
    when(exe_val_int(i)) {
      val is_div_op = if (i == 0) exe_is_div_op0 else if (i == 1) exe_is_div_op1 else false.B
      val is_mul_op = if (i == 0) exe_is_mul_op0 else if (i == 1) exe_is_mul_op1 else false.B
      val is_link   = if (i == 0) exe_is_link0   else if (i == 1) exe_is_link1   else false.B
      val link_addr = if (i == 0) exe_link_addr0 else if (i == 1) exe_link_addr1 else 0.U

      when(exe_uop_int(i).pdest =/= 0.U && !is_div_op && !is_mul_op && !exe_dec_int(i).rd_is_vec && !exe_dec_int(i).rd_is_fp) {
        next_regFile_wen(i)   := (!exe_dec_int(i).is_branch) || is_link
        next_regFile_waddr(i) := exe_uop_int(i).pdest
        next_regFile_wdata(i) := Mux(is_link, link_addr,
                                 Mux(exe_dec_int(i).is_vset, vcfg_vl_out,
                                 Mux(exe_dec_int(i).is_vec_arith && valu_is_reduction, valu_red_scalar,
                                 Mux(exe_dec_int(i).is_csr, csr.io.csr_rdata, alu(i).io.result))))
      }
      if (i < numDiv) {
        when(div(i).io.fire && !div(i).io.flush) {
          div_rd_latch(i) := exe_uop_int(i).pdest
          div_snap_latch(i) := exe_uop_int(i).snapshotIdx
          div_robIdx_latch(i) := exe_uop_int(i).robIdx
        }
      }
    }
  }

  // Writeback for Multipliers (Ports 6, 7)
  for (i <- 0 until numMul) {
    when(r2_mul_val(i)) {
      next_regFile_wen(6 + i)   := true.B
      next_regFile_waddr(6 + i) := r2_mul_pdest(i)
      next_regFile_wdata(6 + i) := mul(i).io.result
    }
  }

  // Writeback for Dividers (Ports 8, 9)
  for (i <- 0 until numDiv) {
    when(div(i).io.done && div_rd_latch(i) =/= 0.U) {
      next_regFile_wen(8 + i)   := true.B
      next_regFile_waddr(8 + i) := div_rd_latch(i)
      next_regFile_wdata(8 + i) := div(i).io.result
      when(!div(i).io.fire) {
        div_rd_latch(i)         := 0.U
      }
    }
  }

  // Wakeup for ALUs and MULs
  for (i <- 0 until 2) {
    val is_div_op = if (i == 0) is_div_op0 else is_div_op1
    val is_mul_op = if (i == 0) is_mul_op0 else is_mul_op1

    val wu_val_raw = io.int_in(i).fire && io.int_in(i).bits.pdest =/= 0.U && !is_div_op && !is_mul_op && !decInt(i).rd_is_vec && !decInt(i).rd_is_fp
    val r_wu_val   = RegNext(wu_val_raw, false.B)
    val r_wu_pdest = RegNext(io.int_in(i).bits.pdest, 0.U)

    io.wakeup(i).valid := r_wu_val
    io.wakeup(i).pdest := r_wu_pdest
    io.wakeup(i).is_fp := false.B

    val mul_wu_port = if (i == 0) 13 else 11
    io.wakeup(mul_wu_port).valid := r2_mul_val(i) && r2_mul_pdest(i) =/= 0.U
    io.wakeup(mul_wu_port).pdest := r2_mul_pdest(i)
    io.wakeup(mul_wu_port).is_fp := false.B
  }

  // Wakeup for ALU 2 and ALU 3
  for (i <- 2 until 4) {
    val wu_raw = io.int_in(i).fire && io.int_in(i).bits.pdest =/= 0.U && !decInt(i).is_branch && !decInt(i).rd_is_vec && !decInt(i).rd_is_fp
    val r_wu_val = RegNext(wu_raw, false.B)
    val r_wu_pdest = RegNext(io.int_in(i).bits.pdest, 0.U)
    io.wakeup(i).valid := r_wu_val
    io.wakeup(i).pdest := r_wu_pdest
    io.wakeup(i).is_fp := false.B
  }

  // Wakeup for Dividers (Wakeup 6, 7)
  for (i <- 0 until 2) {
    if (i < numDiv) {
      val wu_div_val = div(i).io.done && div_rd_latch(i) =/= 0.U
      val r_wu_div_val = RegNext(wu_div_val, false.B)
      val r_wu_div_pdest = RegNext(div_rd_latch(i), 0.U)
      io.wakeup(6 + i).valid := r_wu_div_val
      io.wakeup(6 + i).pdest := r_wu_div_pdest
      io.wakeup(6 + i).is_fp := false.B
    } else {
      io.wakeup(6 + i).valid := false.B
      io.wakeup(6 + i).pdest := 0.U
      io.wakeup(6 + i).is_fp := false.B
    }
  }

  // ---------------- MEMORY PIPELINES (LSU 0..2) ----------------
  val src_mem_1 = Wire(Vec(3, UInt(xLen.W)))
  val src_mem_2 = Wire(Vec(3, UInt(xLen.W)))
  val fsrc_mem_2 = Wire(Vec(3, UInt(fLen.W)))

  for (i <- 0 until 3) {
    src_mem_1(i) := bypass(exe_uop_mem(i).psrs1, r_int_rdata(8 + i * 2))
    src_mem_2(i) := bypass(exe_uop_mem(i).psrs2, r_int_rdata(8 + i * 2 + 1))
    fsrc_mem_2(i) := r_fp_rdata(12 + i)

    val agu_vaddr = Mux(exe_uop_mem(i).decode.is_atomic, src_mem_1(i), (src_mem_1(i).asSInt + exe_uop_mem(i).decode.imm).asUInt)
    val agu_is_write = exe_uop_mem(i).decode.is_store || exe_uop_mem(i).decode.is_fstore || exe_uop_mem(i).decode.is_amo_w || exe_uop_mem(i).decode.is_amo_d || exe_uop_mem(i).decode.is_sc
    if (i < numLsu) {
      tlb(i).io.vaddr       := agu_vaddr
      tlb(i).io.is_write    := agu_is_write
      tlb(i).io.is_fetch    := false.B
      tlb(i).io.priv_mode   := csr.io.priv_mode
      tlb(i).io.sstatus_sum := csr.io.mstatus_val(18)
      tlb(i).io.sstatus_mxr := csr.io.mstatus_val(19)
    }

    val next_r_val = exe_val_mem(i)
    when(io.redirect.valid && is_younger_than_redirect(exe_uop_mem(i).robIdx)) {
      r_agu_val(i) := false.B
    } .otherwise {
      r_agu_val(i) := next_r_val
    }
    r_agu_uop(i)     := exe_uop_mem(i)
    r_agu_vaddr(i)   := agu_vaddr
    r_agu_paddr(i)   := (if (i < numLsu) Mux(translation_enabled, tlb(i).io.paddr, agu_vaddr) else agu_vaddr)
    r_agu_tlb_hit(i) := (if (i < numLsu) !translation_enabled || tlb(i).io.hit else true.B)
    r_agu_src2(i)    := src_mem_2(i)
    r_agu_fsrc2(i)   := fsrc_mem_2(i)

  }

  // ---------------- PAGE TABLE WALKER (PTW) CONNECTIONS & ARBITER ----------------
  ptw.io.satp_mode   := csr.io.satp_mode
  ptw.io.satp_asid   := csr.io.satp_asid
  ptw.io.satp_ppn    := csr.io.satp_ppn
  ptw.io.sstatus_sum := csr.io.mstatus_val(18)
  ptw.io.sstatus_mxr := csr.io.mstatus_val(19)
  ptw.io.priv_mode   := csr.io.priv_mode
  ptw.io.pmpcfg      := csr.io.pmpcfg_out
  ptw.io.pmpaddr     := csr.io.pmpaddr_out
  val ptw_flush_cond = (io.redirect.valid && io.redirect.is_exception && !dtlb_replay_fire) || csr.io.flush_pipe || is_sfence_vma
  ptw.io.flush       := ptw_flush_cond

  // PTW Memory access directly backed by DataMem
  dmem.io.ptw_raddr     := ptw.io.mem_req.bits
  ptw.io.mem_req.ready  := true.B
  ptw.io.mem_resp.valid := RegNext(ptw.io.mem_req.valid, false.B)
  ptw.io.mem_resp.bits  := RegNext(dmem.io.ptw_rdata, 0.U)

  // dTLB Miss State Machine
  val s_DTLB_IDLE :: s_DTLB_WAIT_PTW :: s_DTLB_REPLAY :: s_DTLB_FAULT :: Nil = Enum(4)
  val dtlb_state         = RegInit(s_DTLB_IDLE)
  val dtlb_req_sent      = RegInit(false.B)
  val dtlb_miss_vaddr    = RegInit(0.U(xLen.W))
  val dtlb_miss_is_store = RegInit(false.B)
  val dtlb_miss_robIdx   = RegInit(0.U(robIdxWidth.W))
  val dtlb_miss_pc       = RegInit(0.U(xLen.W))
  val dtlb_miss_epoch    = RegInit(false.B)
  val dtlb_miss_snap     = RegInit(0.U(log2Up(renameSnapshotNum).W))
  val dtlb_miss_ftq      = RegInit(0.U.asTypeOf(chiselTypeOf(io.redirect.ftqPtr)))
  val dtlb_fault_cause   = RegInit(0.U(6.W))

  val dtlb_miss_is_st = Wire(Vec(3, Bool()))
  val dtlb_miss_vec   = Wire(Vec(3, Bool()))
  for (i <- 0 until 3) {
    val is_amo_i = r_agu_uop(i).decode.is_amo_w || r_agu_uop(i).decode.is_amo_d
    val is_sc_i  = r_agu_uop(i).decode.is_sc
    val is_st_i  = r_agu_uop(i).decode.is_store || r_agu_uop(i).decode.is_fstore || is_amo_i || is_sc_i
    val is_ld_i  = r_agu_uop(i).decode.is_load || r_agu_uop(i).decode.is_fload || r_agu_uop(i).decode.is_lr
    dtlb_miss_is_st(i) := is_st_i
    dtlb_miss_vec(i)   := r_agu_val(i) && (is_st_i || is_ld_i) && !r_agu_tlb_hit(i)
  }

  def dtlbRobDist(idx: UInt): UInt = Mux(idx >= io.robDeqPtr, idx - io.robDeqPtr, idx + robSize.U - io.robDeqPtr)
  val dtlb_0_older_1 = !dtlb_miss_vec(1) || (dtlb_miss_vec(0) && (dtlbRobDist(r_agu_uop(0).robIdx) <= dtlbRobDist(r_agu_uop(1).robIdx)))
  val cand_01_lane   = Mux(dtlb_0_older_1, 0.U(2.W), 1.U(2.W))
  val cand_01_valid  = dtlb_miss_vec(0) || dtlb_miss_vec(1)
  val oldest_miss_lane = Mux(!dtlb_miss_vec(2), cand_01_lane,
                         Mux(!cand_01_valid, 2.U(2.W),
                         Mux(dtlbRobDist(r_agu_uop(cand_01_lane).robIdx) <= dtlbRobDist(r_agu_uop(2).robIdx), cand_01_lane, 2.U(2.W))))

  // PTW 2-Client Arbiter: 0 = idle, 1 = dTLB, 2 = iTLB
  val ptw_busy   = RegInit(false.B)
  val ptw_client = RegInit(0.U(2.W))

  val dtlb_wants_ptw = (dtlb_state === s_DTLB_WAIT_PTW) && !dtlb_req_sent
  ptw.io.req.valid            := !ptw_busy && (dtlb_wants_ptw || io.itlb_ptw_req.valid)
  ptw.io.req.bits.vaddr       := Mux(dtlb_wants_ptw, dtlb_miss_vaddr, io.itlb_ptw_req.bits.vaddr)
  ptw.io.req.bits.access_type := Mux(dtlb_wants_ptw,
    Mux(dtlb_miss_is_store, zaqal.backend.mmu.PTWAccessType.STORE, zaqal.backend.mmu.PTWAccessType.LOAD),
    io.itlb_ptw_req.bits.access_type)
  ptw.io.req.bits.priv_mode   := Mux(dtlb_wants_ptw, csr.io.priv_mode, io.itlb_ptw_req.bits.priv_mode)
  io.itlb_ptw_req.ready       := !ptw_busy && !dtlb_wants_ptw && ptw.io.req.ready

  io.itlb_ptw_resp.valid             := ptw.io.resp.valid && (ptw_client === 2.U) && !ptw_flush_cond
  io.itlb_ptw_resp.bits.vaddr        := ptw.io.resp.bits.vaddr
  io.itlb_ptw_resp.bits.paddr        := ptw.io.resp.bits.paddr
  io.itlb_ptw_resp.bits.pte          := ptw.io.resp.bits.pte
  io.itlb_ptw_resp.bits.level        := ptw.io.resp.bits.level
  io.itlb_ptw_resp.bits.page_fault   := ptw.io.resp.bits.page_fault
  io.itlb_ptw_resp.bits.access_fault := ptw.io.resp.bits.access_fault
  io.itlb_ptw_resp.bits.fault_cause  := ptw.io.resp.bits.fault_cause

  when(ptw_flush_cond) {
    ptw_busy      := false.B
    ptw_client    := 0.U
    dtlb_req_sent := false.B
  } .elsewhen(ptw.io.req.fire) {
    ptw_busy   := true.B
    ptw_client := Mux(dtlb_wants_ptw, 1.U, 2.U)
    when(dtlb_wants_ptw) {
      dtlb_req_sent := true.B
    }
  } .elsewhen(ptw.io.resp.valid) {
    ptw_busy   := false.B
    ptw_client := 0.U
    when(ptw_client === 1.U) {
      dtlb_req_sent := false.B
    }
  }

  // dTLB Miss State Transitions & ROB-Head Replay/Fault Firing
  dtlb_miss_pc_wire     := dtlb_miss_pc
  dtlb_miss_vaddr_wire  := dtlb_miss_vaddr
  dtlb_miss_epoch_wire  := dtlb_miss_epoch
  dtlb_miss_snap_wire   := dtlb_miss_snap
  dtlb_miss_ftq_wire    := dtlb_miss_ftq
  dtlb_miss_robIdx_wire := dtlb_miss_robIdx
  dtlb_fault_cause_wire := dtlb_fault_cause

  val dtlb_at_rob_head = dtlb_miss_robIdx === io.robDeqPtr
  dtlb_replay_fire := (dtlb_state === s_DTLB_REPLAY) && dtlb_at_rob_head
  dtlb_fault_fire  := (dtlb_state === s_DTLB_FAULT) && dtlb_at_rob_head

  val dtlb_flushed_by_older = io.redirect.valid && (io.redirect.is_exception || is_younger_than_redirect(dtlb_miss_robIdx))

  val older_miss_valid    = RegInit(false.B)
  val older_miss_vaddr    = RegInit(0.U(xLen.W))
  val older_miss_is_store = RegInit(false.B)
  val older_miss_robIdx   = RegInit(0.U(robIdxWidth.W))
  val older_miss_pc       = RegInit(0.U(xLen.W))
  val older_miss_epoch    = RegInit(false.B)
  val older_miss_snap     = RegInit(0.U(log2Up(renameSnapshotNum).W))
  val older_miss_ftq      = RegInit(0.U.asTypeOf(chiselTypeOf(io.redirect.ftqPtr)))

  val cand_rob             = r_agu_uop(oldest_miss_lane).robIdx
  val cand_flushed         = io.redirect.valid && (io.redirect.is_exception || is_younger_than_redirect(cand_rob))
  val cand_valid           = dtlb_miss_vec.asUInt.orR && !cand_flushed
  val cand_older_than_curr = cand_valid && (dtlbRobDist(cand_rob) < dtlbRobDist(dtlb_miss_robIdx))

  when(dtlb_state === s_DTLB_IDLE) {
    older_miss_valid := false.B
    when(cand_valid) {
      dtlb_miss_vaddr    := r_agu_vaddr(oldest_miss_lane)
      dtlb_miss_is_store := dtlb_miss_is_st(oldest_miss_lane)
      dtlb_miss_robIdx   := cand_rob
      dtlb_miss_pc       := r_agu_uop(oldest_miss_lane).uop.pc
      dtlb_miss_epoch    := r_agu_uop(oldest_miss_lane).uop.epoch
      dtlb_miss_snap     := r_agu_uop(oldest_miss_lane).snapshotIdx
      dtlb_miss_ftq      := r_agu_uop(oldest_miss_lane).uop.ftqPtr
      dtlb_state         := s_DTLB_WAIT_PTW
    }
  } .elsewhen(dtlb_flushed_by_older) {
    val older_not_flushed = older_miss_valid && !(io.redirect.is_exception || is_younger_than_redirect(older_miss_robIdx))
    older_miss_valid := false.B
    when(older_not_flushed) {
      dtlb_miss_vaddr    := older_miss_vaddr
      dtlb_miss_is_store := older_miss_is_store
      dtlb_miss_robIdx   := older_miss_robIdx
      dtlb_miss_pc       := older_miss_pc
      dtlb_miss_epoch    := older_miss_epoch
      dtlb_miss_snap     := older_miss_snap
      dtlb_miss_ftq      := older_miss_ftq
      dtlb_state         := s_DTLB_WAIT_PTW
      dtlb_req_sent      := false.B
    } .elsewhen(cand_valid) {
      dtlb_miss_vaddr    := r_agu_vaddr(oldest_miss_lane)
      dtlb_miss_is_store := dtlb_miss_is_st(oldest_miss_lane)
      dtlb_miss_robIdx   := cand_rob
      dtlb_miss_pc       := r_agu_uop(oldest_miss_lane).uop.pc
      dtlb_miss_epoch    := r_agu_uop(oldest_miss_lane).uop.epoch
      dtlb_miss_snap     := r_agu_uop(oldest_miss_lane).snapshotIdx
      dtlb_miss_ftq      := r_agu_uop(oldest_miss_lane).uop.ftqPtr
      dtlb_state         := s_DTLB_WAIT_PTW
      dtlb_req_sent      := false.B
    } .otherwise {
      dtlb_state         := s_DTLB_IDLE
    }
  } .elsewhen(dtlb_replay_fire || dtlb_fault_fire) {
    older_miss_valid := false.B
    dtlb_state       := s_DTLB_IDLE
  } .elsewhen((dtlb_state === s_DTLB_REPLAY || dtlb_state === s_DTLB_FAULT) && cand_older_than_curr) {
    older_miss_valid   := false.B
    dtlb_miss_vaddr    := r_agu_vaddr(oldest_miss_lane)
    dtlb_miss_is_store := dtlb_miss_is_st(oldest_miss_lane)
    dtlb_miss_robIdx   := cand_rob
    dtlb_miss_pc       := r_agu_uop(oldest_miss_lane).uop.pc
    dtlb_miss_epoch    := r_agu_uop(oldest_miss_lane).uop.epoch
    dtlb_miss_snap     := r_agu_uop(oldest_miss_lane).snapshotIdx
    dtlb_miss_ftq      := r_agu_uop(oldest_miss_lane).uop.ftqPtr
    dtlb_state         := s_DTLB_WAIT_PTW
  } .elsewhen(dtlb_state === s_DTLB_WAIT_PTW) {
    val older_flushed = older_miss_valid && io.redirect.valid && (io.redirect.is_exception || is_younger_than_redirect(older_miss_robIdx))
    when(older_flushed) {
      older_miss_valid := false.B
    }
    when(cand_older_than_curr && (!older_miss_valid || older_flushed || (dtlbRobDist(cand_rob) < dtlbRobDist(older_miss_robIdx)))) {
      older_miss_valid    := true.B
      older_miss_vaddr    := r_agu_vaddr(oldest_miss_lane)
      older_miss_is_store := dtlb_miss_is_st(oldest_miss_lane)
      older_miss_robIdx   := cand_rob
      older_miss_pc       := r_agu_uop(oldest_miss_lane).uop.pc
      older_miss_epoch    := r_agu_uop(oldest_miss_lane).uop.epoch
      older_miss_snap     := r_agu_uop(oldest_miss_lane).snapshotIdx
      older_miss_ftq      := r_agu_uop(oldest_miss_lane).uop.ftqPtr
    }
    when(ptw.io.resp.valid && ptw_client === 1.U && dtlb_req_sent && (ptw.io.resp.bits.vaddr(xLen - 1, 12) === dtlb_miss_vaddr(xLen - 1, 12))) {
      when(older_miss_valid && !older_flushed) {
        dtlb_miss_vaddr    := older_miss_vaddr
        dtlb_miss_is_store := older_miss_is_store
        dtlb_miss_robIdx   := older_miss_robIdx
        dtlb_miss_pc       := older_miss_pc
        dtlb_miss_epoch    := older_miss_epoch
        dtlb_miss_snap     := older_miss_snap
        dtlb_miss_ftq      := older_miss_ftq
        older_miss_valid   := false.B
        dtlb_state         := s_DTLB_WAIT_PTW
      } .elsewhen(cand_older_than_curr) {
        dtlb_miss_vaddr    := r_agu_vaddr(oldest_miss_lane)
        dtlb_miss_is_store := dtlb_miss_is_st(oldest_miss_lane)
        dtlb_miss_robIdx   := cand_rob
        dtlb_miss_pc       := r_agu_uop(oldest_miss_lane).uop.pc
        dtlb_miss_epoch    := r_agu_uop(oldest_miss_lane).uop.epoch
        dtlb_miss_snap     := r_agu_uop(oldest_miss_lane).snapshotIdx
        dtlb_miss_ftq      := r_agu_uop(oldest_miss_lane).uop.ftqPtr
        older_miss_valid   := false.B
        dtlb_state         := s_DTLB_WAIT_PTW
      } .elsewhen(ptw.io.resp.bits.page_fault || ptw.io.resp.bits.access_fault) {
        dtlb_fault_cause := ptw.io.resp.bits.fault_cause
        dtlb_state       := s_DTLB_FAULT
      } .otherwise {
        dtlb_state       := s_DTLB_REPLAY
      }
    }
  }

  // FastTLB Refill from PTW (dTLB client only)
  for (i <- 0 until numLsu) {
    tlb(i).io.refill.valid    := ptw.io.resp.valid && (ptw_client === 1.U) && !ptw_flush_cond && !ptw.io.resp.bits.page_fault && !ptw.io.resp.bits.access_fault
    tlb(i).io.refill.bits.vpn := ptw.io.resp.bits.vaddr(xLen - 1, 12)
    tlb(i).io.refill.bits.ppn := ptw.io.resp.bits.paddr(xLen - 1, 12)
    tlb(i).io.refill.bits.pte := ptw.io.resp.bits.pte(7, 0)
    tlb(i).io.flush           := tlb_flush_signal
  }

  for (i <- 0 until numLsu) {
    lsu(i).io.snoop_probe_valid := io.snoop_probe_valid
    lsu(i).io.snoop_probe_addr  := io.snoop_probe_addr
  }

  // MEM (CACHE ACCESS STAGE - CYCLE 3)
  // LSU 0 & LSU 1 (Load pipes)
  for (i <- 0 until 2) {
    if (i < numLsu) {
      lsu(i).io.src1 := r_agu_paddr(i)
      lsu(i).io.src2 := Mux(r_agu_uop(i).decode.is_fstore, r_agu_fsrc2(i), r_agu_src2(i))
      lsu(i).io.imm  := 0.S
      lsu(i).io.dec  := r_agu_uop(i).decode

      val ld_mask = MuxCase("h000f".U(16.W), Seq(
        (r_agu_uop(i).decode.is_lb || r_agu_uop(i).decode.is_lbu) -> ("h0001".U(16.W) << lsu(i).io.mem_addr(2, 0)),
        (r_agu_uop(i).decode.is_lh || r_agu_uop(i).decode.is_lhu) -> ("h0003".U(16.W) << lsu(i).io.mem_addr(2, 0)),
        (r_agu_uop(i).decode.is_lw || r_agu_uop(i).decode.is_lwu || r_agu_uop(i).decode.is_flw) -> ("h000f".U(16.W) << lsu(i).io.mem_addr(2, 0)),
        (r_agu_uop(i).decode.is_ld || r_agu_uop(i).decode.is_fld) -> ("h00ff".U(16.W) << lsu(i).io.mem_addr(2, 0))
      ))

      sq.io.stlf_query(i).valid  := r_agu_val(i) && r_agu_tlb_hit(i) && (r_agu_uop(i).decode.is_load || r_agu_uop(i).decode.is_fload)
      sq.io.stlf_query(i).robIdx := r_agu_uop(i).robIdx
      sq.io.stlf_query(i).paddr  := lsu(i).io.mem_addr
      sq.io.stlf_query(i).mask   := ld_mask

      lq.io.exec_update(i).valid  := r_agu_val(i) && r_agu_tlb_hit(i) && (r_agu_uop(i).decode.is_load || r_agu_uop(i).decode.is_fload)
      lq.io.exec_update(i).robIdx := r_agu_uop(i).robIdx
      lq.io.exec_update(i).paddr  := lsu(i).io.mem_addr
      lq.io.exec_update(i).mask   := ld_mask
      lq.io.exec_update(i).pc     := r_agu_uop(i).uop.pc

      val stlf_resp = sq.io.stlf_resp(i)
      val merged_mem_data = VecInit((0 until 16).map { b =>
        val from_stlf = stlf_resp.hit && stlf_resp.wmask(b)
        val stlf_byte = stlf_resp.wdata(8 * b + 7, 8 * b)
        val dmem_byte = dmem.io.rdata(i)(8 * b + 7, 8 * b)
        Mux(from_stlf, stlf_byte, dmem_byte)
      })
      lsu(i).io.mem_data := Cat(merged_mem_data.reverse)


      // Writeback to PRF / Write-back Staging (Port 4 for LSU 0, Port 5 for LSU 1)
      val is_this_ld_fault = load_pmp_fault(i)
      when(r_agu_val(i) && r_agu_tlb_hit(i) && r_agu_uop(i).pdest =/= 0.U && !is_this_ld_fault) {
        when(r_agu_uop(i).decode.is_load || r_agu_uop(i).decode.is_atomic) {
          when(!r_agu_uop(i).decode.is_fload) {
            next_regFile_wen(4 + i)   := true.B
            next_regFile_waddr(4 + i) := r_agu_uop(i).pdest
            next_regFile_wdata(4 + i) := wb_ld_data(i)
          } .otherwise {
            if (hasFExtension) {
              val fpRegFile = fpRegFileOpt.get
              val fpRC = fpRCOpt.get
              val fload_data = Mux(r_agu_uop(i).decode.is_fld, lsu(i).io.result(63, 0), Cat("hffffffff".U(32.W), lsu(i).io.result(31, 0)))
              fpRegFile.io.wen(4 + i)   := true.B
              fpRegFile.io.waddr(4 + i) := r_agu_uop(i).pdest
              fpRegFile.io.wdata(4 + i) := fload_data
              fpRC.io.wen(4 + i)        := true.B
              fpRC.io.waddr(4 + i)      := r_agu_uop(i).pdest
              fpRC.io.wdata(4 + i)      := fload_data
            }
          }
        }
      }

      // Wakeup for Load pipes (Wakeup 4, 5)
      val wu_mem_raw = io.mem_in(i).fire && io.mem_in(i).bits.pdest =/= 0.U
      val r_wu_mem_val = RegNext(wu_mem_raw, false.B)
      val r_wu_mem_pdest = RegNext(io.mem_in(i).bits.pdest, 0.U)
      val r_wu_mem_fload = RegNext(decMem(i).is_fload, false.B)

      io.wakeup(4 + i).valid := r_wu_mem_val
      io.wakeup(4 + i).pdest := r_wu_mem_pdest
      io.wakeup(4 + i).is_fp := r_wu_mem_fload
    } else {
      sq.io.stlf_query(i)  := 0.U.asTypeOf(sq.io.stlf_query(i))
      lq.io.exec_update(i) := 0.U.asTypeOf(lq.io.exec_update(i))
      io.wakeup(4 + i).valid := false.B
      io.wakeup(4 + i).pdest := 0.U
      io.wakeup(4 + i).is_fp := false.B
    }
  }

  // LSU 2 (Store pipe)
  if (numLsu > 2) {
    lsu(2).io.src1 := r_agu_paddr(2)
    lsu(2).io.src2 := Mux(r_agu_uop(2).decode.is_fstore, r_agu_fsrc2(2), r_agu_src2(2))
    lsu(2).io.imm  := 0.S
    lsu(2).io.dec  := r_agu_uop(2).decode
    lsu(2).io.mem_data := 0.U
  }

  val active_store_port = PriorityEncoder(is_store_agu.asUInt)
  val has_active_store  = is_store_agu.asUInt.orR

  val lsu_mem_addr  = VecInit((0 until 3).map(i => if (i < numLsu) lsu(i).io.mem_addr else 0.U))
  val lsu_mem_wmask = VecInit((0 until 3).map(i => if (i < numLsu) lsu(i).io.mem_wmask else 0.U))
  val lsu_mem_wdata = VecInit((0 until 3).map(i => if (i < numLsu) lsu(i).io.mem_wdata else 0.U))

  sq.io.write.valid  := has_active_store && !is_store_pmp_fault
  sq.io.write.robIdx := r_agu_uop(active_store_port).robIdx
  sq.io.write.paddr  := lsu_mem_addr(active_store_port)
  sq.io.write.wmask  := lsu_mem_wmask(active_store_port)
  sq.io.write.wdata  := lsu_mem_wdata(active_store_port)

  lq.io.store_snoop.valid  := has_active_store && !is_store_pmp_fault
  lq.io.store_snoop.robIdx := r_agu_uop(active_store_port).robIdx
  lq.io.store_snoop.paddr  := lsu_mem_addr(active_store_port)
  lq.io.store_snoop.mask   := lsu_mem_wmask(active_store_port)
  lq.io.store_snoop.pc     := r_agu_uop(active_store_port).uop.pc

  io.store_resolved.valid  := has_active_store && !is_store_pmp_fault
  io.store_resolved.bits   := r_agu_uop(active_store_port).robIdx

  // DataMem connections
  dmem.io.raddr(0) := lsu(0).io.mem_addr
  dmem.io.raddr(1) := (if (numLsu > 1) lsu(1).io.mem_addr else 0.U)
  dmem.io.addr  := Mux(sq.io.drain.valid, sq.io.drain.paddr, lsu(0).io.mem_addr)
  dmem.io.wen   := sq.io.drain.valid
  dmem.io.wmask := sq.io.drain.wmask
  dmem.io.wdata := sq.io.drain.wdata
  sq.io.drain_ready := true.B

  io.uart_tx_valid := dmem.io.uart_tx_valid
  io.uart_tx_char  := dmem.io.uart_tx_char
  dmem.io.uart_rx_valid := io.uart_rx_valid
  dmem.io.uart_rx_char  := io.uart_rx_char
  dmem.io.uart_r_en(0)  := is_load_agu(0) && !load_pmp_fault(0) && !(io.redirect.valid && is_younger_than_redirect(r_agu_uop(0).robIdx))
  dmem.io.uart_r_en(1)  := is_load_agu(1) && !load_pmp_fault(1) && !(io.redirect.valid && is_younger_than_redirect(r_agu_uop(1).robIdx))

  // CLINT & PLIC Interrupt Notification Wiring (Day 17-20)
  val wfi_stalled   = RegInit(false.B)
  val wfi_robIdx    = RegInit(0.U(robIdxWidth.W))
  val wfi_flushed   = io.redirect.valid && (io.redirect.is_exception || is_younger_than_redirect(wfi_robIdx))
  val wfi_wake_fire = WireDefault(false.B)
  val wfi_start     = exe_val_int(0) && exe_dec_int(0).is_wfi && !exe_int_is_flushed(0) && !is_async_interrupt && !csr.io.wfi_wake
  when(wfi_flushed || wfi_wake_fire) {
    wfi_stalled := false.B
  } .elsewhen(wfi_start) {
    wfi_stalled := true.B
    wfi_robIdx  := exe_uop_int(0).robIdx
  }

  dmem.io.plic_ext_irq := io.plic_ext_irq
  dmem.io.wfi_active   := wfi_stalled && !csr.io.wfi_wake
  csr.io.clint_mtip    := dmem.io.clint_mtip
  csr.io.clint_msip    := dmem.io.clint_msip
  csr.io.clint_mtime   := dmem.io.clint_mtime
  csr.io.plic_meip     := dmem.io.plic_meip
  csr.io.plic_seip     := dmem.io.plic_seip
  io.clint_mtip        := dmem.io.clint_mtip
  io.plic_meip         := dmem.io.plic_meip

  // AMX Dedicated Memory & Execution Connections (Phase 9)
  val amx_inflight = RegInit(false.B)
  val amx_rob_idx  = RegInit(0.U(robIdxWidth.W))
  val is_amx_multi0 = if (enableAmx) {
    exe_dec_int(0).is_tld || exe_dec_int(0).is_tst ||
    exe_dec_int(0).is_tmma_i8 || exe_dec_int(0).is_tmma_bf16 || exe_dec_int(0).is_tmma_fp32
  } else {
    false.B
  }

  if (enableAmx) {
    val amx = amxOpt.get
    dmem.io.amx_raddr := amx.io.mem_raddr
    amx.io.mem_rdata  := dmem.io.amx_rdata
    dmem.io.amx_wen   := amx.io.mem_wen
    dmem.io.amx_waddr := amx.io.mem_waddr
    dmem.io.amx_wdata := amx.io.mem_wdata

    amx.io.cmd_valid := exe_val_int(0) && exe_dec_int(0).is_amx
    amx.io.cmd_op    := Mux(exe_dec_int(0).is_tzero,     zaqal.backend.fu.amx.AMXOp.TZERO,
                        Mux(exe_dec_int(0).is_tcfg,      zaqal.backend.fu.amx.AMXOp.TCFG,
                        Mux(exe_dec_int(0).is_tld,       zaqal.backend.fu.amx.AMXOp.TLD,
                        Mux(exe_dec_int(0).is_tst,       zaqal.backend.fu.amx.AMXOp.TST,
                        Mux(exe_dec_int(0).is_tmma_i8,   zaqal.backend.fu.amx.AMXOp.TMMA_I8,
                        Mux(exe_dec_int(0).is_tmma_bf16, zaqal.backend.fu.amx.AMXOp.TMMA_BF16,
                                                         zaqal.backend.fu.amx.AMXOp.TMMA_FP32))))))
    amx.io.tdest     := exe_dec_int(0).amx_tdest
    amx.io.tsrc1     := exe_dec_int(0).amx_tsrc1
    amx.io.tsrc2     := exe_dec_int(0).amx_tsrc2
    amx.io.rs1_val   := src_int_1(0)
    amx.io.rs2_val   := src_int_2(0)

    when(exe_val_int(0) && is_amx_multi0) {
      amx_inflight := true.B
      amx_rob_idx  := exe_uop_int(0).robIdx
    }
    when(amx.io.done) {
      amx_inflight := false.B
    }
  } else {
    dmem.io.amx_raddr := 0.U
    dmem.io.amx_wen   := false.B
    dmem.io.amx_waddr := 0.U
    dmem.io.amx_wdata := 0.U
  }

  val load_req_0 = r_agu_val(0) && r_agu_tlb_hit(0) && (r_agu_uop(0).decode.is_load || r_agu_uop(0).decode.is_fload) && !sq.io.stlf_resp(0).hit
  val load_req_1 = r_agu_val(1) && r_agu_tlb_hit(1) && (r_agu_uop(1).decode.is_load || r_agu_uop(1).decode.is_fload) && !sq.io.stlf_resp(1).hit
  val has_load_req = load_req_0 || load_req_1
  val chosen_load_addr = if (numLsu > 1) Mux(load_req_0, lsu(0).io.mem_addr, lsu(1).io.mem_addr) else lsu(0).io.mem_addr
  val chosen_load_pdest = Mux(load_req_0, r_agu_uop(0).pdest, r_agu_uop(1).pdest)

  val load_q = Module(new Queue(chiselTypeOf(io.dcache_req.bits), entries = 8, flow = true))
  load_q.io.enq.valid := has_load_req
  load_q.io.enq.bits.addr := chosen_load_addr
  load_q.io.enq.bits.data := 0.U
  load_q.io.enq.bits.is_write := false.B
  load_q.io.enq.bits.load_id := chosen_load_pdest

  when(sq.io.drain.valid) {
    io.dcache_req.valid := true.B
    io.dcache_req.bits.addr := sq.io.drain.paddr
    io.dcache_req.bits.data := sq.io.drain.wdata
    io.dcache_req.bits.is_write := true.B
    io.dcache_req.bits.load_id := 0.U
    sq.io.drain_ready := true.B
    load_q.io.deq.ready := false.B
  } .otherwise {
    io.dcache_req.valid := load_q.io.deq.valid
    io.dcache_req.bits := load_q.io.deq.bits
    sq.io.drain_ready := true.B
    load_q.io.deq.ready := io.dcache_req.ready
  }
  io.dcache_resp.ready := true.B

  io.pf_train.valid := r_agu_val(0) && r_agu_tlb_hit(0) && (r_agu_uop(0).decode.is_load || r_agu_uop(0).decode.is_fload)
  io.pf_train.bits.pc := r_agu_uop(0).uop.pc
  io.pf_train.bits.addr := lsu(0).io.mem_addr


  // ---------------- FP EXECUTION (FPU 0..3) ----------------
  if (hasFExtension) {
    val fpdiv = fpdivOpt.get
    val fpRegFile = fpRegFileOpt.get
    val fpRC = fpRCOpt.get

    val fsrc1 = (0 until 4).map(i => r_fp_rdata(i * 3))
    val fsrc2 = (0 until 4).map(i => r_fp_rdata(i * 3 + 1))
    val fsrc3 = (0 until 4).map(i => r_fp_rdata(i * 3 + 2))

    for (i <- 0 until numFpu) {
      fpu(i).io.src1 := fsrc1(i)
      fpu(i).io.src2 := fsrc2(i)
      fpu(i).io.src3 := fsrc3(i)
      fpu(i).io.dec  := exe_dec_fp(i)
    }

    // FP Misc on Lane 2 & 3
    val srcFp_int_1 = bypass(exe_uop_fp(2).psrs1, r_int_rdata(14))
    val srcFp_int_2 = bypass(exe_uop_fp(3).psrs1, r_int_rdata(15))

    fpmisc(0).io.src1    := fsrc1(2)
    fpmisc(0).io.src2    := fsrc2(2)
    fpmisc(0).io.rs1_int := srcFp_int_1
    fpmisc(0).io.dec     := exe_dec_fp(2)
    fpmisc(0).io.inst    := exe_uop_fp(2).uop.inst_raw

    fpmisc(1).io.src1    := fsrc1(3)
    fpmisc(1).io.src2    := fsrc2(3)
    fpmisc(1).io.rs1_int := srcFp_int_2
    fpmisc(1).io.dec     := exe_dec_fp(3)
    fpmisc(1).io.inst    := exe_uop_fp(3).uop.inst_raw

    // FP Divider on Lane 3
    fpdiv.io.src1 := fsrc1(3)
    fpdiv.io.src2 := fsrc2(3)
    fpdiv.io.dec  := exe_dec_fp(3)
    fpdiv.io.fire := exe_val_fp(3) && (exe_dec_fp(3).is_fdiv || exe_dec_fp(3).is_fsqrt)
    val fpdiv_active = !fpdiv.io.ready || fpdiv.io.fire
    val fpdiv_current_robIdx = Mux(fpdiv.io.fire, exe_uop_fp(3).robIdx, fpdiv_robIdx_latch)
    val fpdiv_is_younger = is_younger_than_redirect(fpdiv_current_robIdx)
    fpdiv.io.flush := fpdiv_active && io.redirect.valid && (io.redirect.is_exception || fpdiv_is_younger)
    when(fpdiv.io.flush) { fpdiv_rd_latch := 0.U }

    // FP Writeback
    for (i <- 0 until 4) {
      val exe_is_fp_wb_to_fp = exe_dec_fp(i).is_fadd || exe_dec_fp(i).is_fsub || exe_dec_fp(i).is_fmul || exe_dec_fp(i).is_fmadd ||
                               exe_dec_fp(i).is_fmsub || exe_dec_fp(i).is_fnmsub || exe_dec_fp(i).is_fnmadd ||
                               exe_dec_fp(i).is_fmv_w_x || exe_dec_fp(i).is_fmv_d_x || exe_dec_fp(i).is_fcvt_i2f ||
                               exe_dec_fp(i).is_fsgnj || exe_dec_fp(i).is_fminmax || exe_dec_fp(i).is_fcvt_s_d || exe_dec_fp(i).is_fcvt_d_s

      val exe_is_fp_wb_to_int = exe_dec_fp(i).is_fmv_x_w || exe_dec_fp(i).is_fmv_x_d || exe_dec_fp(i).is_fcvt_f2i || exe_dec_fp(i).is_feq || exe_dec_fp(i).is_flt || exe_dec_fp(i).is_fle || exe_dec_fp(i).is_fclass

      when(exe_val_fp(i)) {
        when(exe_uop_fp(i).pdest =/= 0.U) {
          when(exe_is_fp_wb_to_fp) {
            fpRegFile.io.wen(i)   := true.B
            fpRegFile.io.waddr(i) := exe_uop_fp(i).pdest
            val is_fpu_core = exe_dec_fp(i).is_fadd || exe_dec_fp(i).is_fsub || exe_dec_fp(i).is_fmul || exe_dec_fp(i).is_fmadd ||
                              exe_dec_fp(i).is_fmsub || exe_dec_fp(i).is_fnmsub || exe_dec_fp(i).is_fnmadd
            val misc_res = if (i >= 2) fpmisc(i - 2).io.result_fp else 0.U
            val fpu_core_res = if (i < numFpu) fpu(i).io.result else 0.U
            val fp_res = Mux(is_fpu_core, fpu_core_res, misc_res)
            fpRegFile.io.wdata(i) := fp_res
            fpRC.io.wen(i)        := true.B
            fpRC.io.waddr(i)      := exe_uop_fp(i).pdest
            fpRC.io.wdata(i)      := fp_res
          }
          when(exe_is_fp_wb_to_int && (i >= 2).B) {
            next_regFile_wen(10)   := true.B
            next_regFile_waddr(10) := exe_uop_fp(i).pdest
            next_regFile_wdata(10) := Mux((i == 2).B, fpmisc(0).io.result_int, fpmisc(1).io.result_int)
          }
        }
        if (i == 3) {
          when(fpdiv.io.fire && !fpdiv.io.flush) {
            fpdiv_rd_latch := exe_uop_fp(3).pdest
            fpdiv_snap_latch := exe_uop_fp(3).snapshotIdx
            fpdiv_robIdx_latch := exe_uop_fp(3).robIdx
          }
        }
      }
    }

    // FP Wakeup (Wakeup 8..11)
    for (i <- 0 until 3) {
      val wu_fp_val = io.fp_in(i).fire && io.fp_in(i).bits.pdest =/= 0.U && !decFp(i).is_fdiv && !decFp(i).is_fsqrt
      val r_wu_fp_val = RegNext(wu_fp_val, false.B)
      val r_wu_fp_pdest = RegNext(io.fp_in(i).bits.pdest, 0.U)
      val is_int_wb = if (i >= 2) decFp(i).is_fmv_x_w || decFp(i).is_fmv_x_d || decFp(i).is_fcvt_f2i || decFp(i).is_feq || decFp(i).is_flt || decFp(i).is_fle || decFp(i).is_fclass else false.B
      val r_is_int_wb = RegNext(is_int_wb, false.B)

      io.wakeup(8 + i).valid := r_wu_fp_val
      io.wakeup(8 + i).pdest := r_wu_fp_pdest
      io.wakeup(8 + i).is_fp := !r_is_int_wb
    }

    // FPDiv Writeback and Wakeup (Wakeup 12)
    when(fpdiv.io.done) {
      fpRegFile.io.wen(6)   := true.B
      fpRegFile.io.waddr(6) := fpdiv_rd_latch
      fpRegFile.io.wdata(6) := fpdiv.io.result
      fpRC.io.wen(6)        := true.B
      fpRC.io.waddr(6)      := fpdiv_rd_latch
      fpRC.io.wdata(6)      := fpdiv.io.result
    }

    val wu_fpdiv_val = fpdiv.io.done && fpdiv_rd_latch =/= 0.U
    val r_wu_fpdiv_val = RegNext(wu_fpdiv_val, false.B)
    val r_wu_fpdiv_pdest = RegNext(fpdiv_rd_latch, 0.U)
    io.wakeup(12).valid := r_wu_fpdiv_val
    io.wakeup(12).pdest := r_wu_fpdiv_pdest
    io.wakeup(12).is_fp := true.B
  } else {
    for (i <- 8 to 12) {
      io.wakeup(i).valid := false.B
      io.wakeup(i).pdest := 0.U
      io.wakeup(i).is_fp := false.B
    }
  }


  io.debug_regs := regFile.io.debug_regs
  io.debug_fp_regs := fpRegFileOpt.map(_.io.debug_regs).getOrElse(0.U.asTypeOf(io.debug_fp_regs))

  // ---------------- ROB WRITEBACK (14 PORTS) ----------------
  for (i <- 0 until 14) {
    io.exuWriteback(i).valid := false.B
    io.exuWriteback(i).bits.robIdx := 0.U
    io.exuWriteback(i).bits.data := 0.U
    io.exuWriteback(i).bits.exceptionVec := 0.U
  }

  // ALU 0..3 (Ports 0..3)
  for (i <- 0 until numAlu) {
    val is_div = if (i == 0) exe_is_div_op0 else if (i == 1) exe_is_div_op1 else false.B
    val is_mul = if (i == 0) exe_is_mul_op0 else if (i == 1) exe_is_mul_op1 else false.B
    val is_link = if (i == 0) exe_is_link0 else if (i == 1) exe_is_link1 else false.B
    val link_addr = if (i == 0) exe_link_addr0 else if (i == 1) exe_link_addr1 else 0.U

    val is_amx_multi = if (i == 0) is_amx_multi0 else false.B
    val is_vec_multi = if (i == 0) is_vec_multi0 else false.B
    val wb_val_int = exe_val_int(i) && (int_exc_type(i) === 0.U) && !exe_int_is_flushed(i) && !is_div && !is_mul && !is_amx_multi && !is_vec_multi && (if (i == 0) (!is_async_interrupt && !(exe_dec_int(0).is_wfi && !csr.io.wfi_wake)) else true.B)
    if (i == 0) {
      wfi_wake_fire := wfi_stalled && !wfi_flushed && csr.io.wfi_wake && !wb_val_int && !(amx_done && amx_inflight) && !(vlsu_done && vec_inflight)
    }

    io.exuWriteback(i).valid := (if (i == 0) (wb_val_int || (amx_done && amx_inflight) || (vlsu_done && vec_inflight) || wfi_wake_fire) else wb_val_int)
    io.exuWriteback(i).bits.robIdx := (if (i == 0) Mux(vlsu_done && vec_inflight, vec_rob_idx, Mux(amx_done && amx_inflight, amx_rob_idx, Mux(wfi_wake_fire, wfi_robIdx, exe_uop_int(i).robIdx))) else exe_uop_int(i).robIdx)
    io.exuWriteback(i).bits.data   := Mux(is_link, link_addr,
                                      Mux(exe_dec_int(i).is_vset, vcfg_vl_out,
                                      Mux(exe_dec_int(i).is_vec_arith && valu_is_reduction, valu_red_scalar,
                                      Mux(exe_dec_int(i).is_csr, csr.io.csr_rdata, alu(i).io.result))))
    if (i < numBru) {
      io.exuWriteback(i).bits.exceptionVec := Mux(bru(i).io.exc_valid, bru(i).io.exc_cause, 0.U)
    }
  }

  // LSU 0 & 1 (Load pipes, Ports 4, 5)
  for (i <- 0 until 2) {
    io.exuWriteback(4 + i).valid := r_agu_val(i) && r_agu_tlb_hit(i)
    io.exuWriteback(4 + i).bits.robIdx := r_agu_uop(i).robIdx
    io.exuWriteback(4 + i).bits.data := wb_ld_data(i)
    io.exuWriteback(4 + i).bits.exceptionVec := Mux(store_pmp_fault(i), 7.U, Mux(load_pmp_fault(i), 5.U, 0.U))
  }

  // LSU 2 (Store pipe, Port 6)
  io.exuWriteback(6).valid := r_agu_val(2) && r_agu_tlb_hit(2)
  io.exuWriteback(6).bits.robIdx := r_agu_uop(2).robIdx
  io.exuWriteback(6).bits.exceptionVec := Mux(store_pmp_fault(2), 7.U, Mux(load_pmp_fault(2), 5.U, 0.U))

  // Dividers 0 & 1 (Ports 7, 8)
  for (i <- 0 until numDiv) {
    io.exuWriteback(7 + i).valid := div(i).io.done && div_rd_latch(i) =/= 0.U
    io.exuWriteback(7 + i).bits.robIdx := div_robIdx_latch(i)
    io.exuWriteback(7 + i).bits.data := div(i).io.result
  }

  // Multipliers 0 & 1 (Ports 9, 10)
  for (i <- 0 until numMul) {
    io.exuWriteback(9 + i).valid := r2_mul_val(i)
    io.exuWriteback(9 + i).bits.robIdx := r2_mul_robIdx(i)
    io.exuWriteback(9 + i).bits.data := mul(i).io.result
  }

  if (hasFExtension) {
    val fpdiv = fpdivOpt.get
    // FP 0/2 & FP 1/3 (Ports 11, 12)
    io.exuWriteback(11).valid := exe_val_fp(0) || exe_val_fp(2)
    io.exuWriteback(11).bits.robIdx := Mux(exe_val_fp(0), exe_uop_fp(0).robIdx, exe_uop_fp(2).robIdx)

    val exe_is_fpdiv = exe_dec_fp(3).is_fdiv || exe_dec_fp(3).is_fsqrt
    io.exuWriteback(12).valid := exe_val_fp(1) || (exe_val_fp(3) && !exe_is_fpdiv)
    io.exuWriteback(12).bits.robIdx := Mux(exe_val_fp(1), exe_uop_fp(1).robIdx, exe_uop_fp(3).robIdx)

    // FPDIV (Port 13)
    io.exuWriteback(13).valid := fpdiv.io.done && fpdiv_rd_latch =/= 0.U
    io.exuWriteback(13).bits.robIdx := fpdiv_robIdx_latch
  }
}
