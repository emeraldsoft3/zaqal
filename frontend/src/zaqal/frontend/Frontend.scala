package zaqal.frontend

import chisel3._
import chisel3.util._
import org.chipsalliance.cde.config.Parameters
import zaqal._
import zaqal.common._
import zaqal.utility.SkidBuffer
import zaqal.cache._

class Frontend(implicit val p: Parameters) extends Module with HasZaqalParameter {
  val io = IO(new Bundle {
    val redirect     = Input(new BPURedirect)
    val bpu_update   = Input(new BPUUpdate)
    val commits      = Input(new RobCommitIO)
    val dispatch     = Vec(decodeWidth, Decoupled(new MicroOp)) // Output to Backend (6-wide)
    val mem          = new MemoryBus(xLen, instBits * fetchWidth) // Connects to L1 I-Cache
    val branch_signal = Output(Valid(new BranchPredictionBus))
    
    // Backend access to FTQ (XiangShan style)
    val ftq_read_ptr  = Input(UInt(ftqPtrWidth.W))
    val ftq_read_data = Output(new FetchPacket)

    // Sv39 iTLB & PTW Interface
    val translation_enabled = Input(Bool())
    val priv_mode           = Input(UInt(2.W))
    val tlb_flush           = Input(Bool())
    val ptw_req             = Decoupled(new PTWReqBundle)
    val ptw_resp            = Flipped(Valid(new PTWRespBundle))

    // Debug ports
    val debug_ftq_valid       = Output(Bool())
    val debug_ftq_flush       = Output(Bool())
    val debug_ftq_pc          = Output(UInt(xLen.W))
    val debug_ftq_mask        = Output(UInt(fetchWidth.W))
    val debug_ftq_ready       = Output(Bool())
    val debug_ftq_pred_target = Output(UInt(xLen.W))
    val debug_ftq_pred_taken  = Output(Bool())
    val debug_ftq_pred_slot   = Output(UInt(log2Up(fetchWidth).W))

    val debug_ftq_occupancy = Output(UInt((ftqPtrWidth + 1).W))
    val debug_ftq_insts     = Output(Vec(fetchWidth, UInt(instBits.W)))
  })

  // 1. Instantiate the sub-modules
  val bpu      = Module(new BPU)
  val ftq      = Module(new FTQ)
  val ifu      = Module(new IFU)
  val icache   = Module(new ICache)
  io.mem <> icache.io.mem
  val uopCache = if (enableUOpCache) Some(Module(new UOpCache)) else None
  uopCache.foreach(u => dontTouch(u.io)) // Prevent optimization when enabled
  val ibuf     = Module(new IBUF)

  // Epoch Check Reg
  val fetch_epoch = RegInit(false.B)
  val is_valid_redirect = io.redirect.valid && (io.redirect.is_exception || (io.redirect.epoch === fetch_epoch))

  when(is_valid_redirect) {
    fetch_epoch := ~fetch_epoch
    // printf(p"FRONTEND FLUSH: epoch=$fetch_epoch io.redirect.target=${Hexadecimal(io.redirect.target)}\n")
  }
  
  // 1. BPU -> FTQ (Prediction Path - Buffered!)
  val bpu_skid  = Module(new SkidBuffer(new FetchRequest))
  bpu_skid.io.enq <> bpu.io.out
  bpu_skid.io.flush := is_valid_redirect
  ftq.io.fromBpu.valid        := bpu_skid.io.deq.valid
  bpu_skid.io.deq.ready       := ftq.io.fromBpu.ready
  ftq.io.fromBpu.bits         := bpu_skid.io.deq.bits
  ftq.io.fromBpu.bits.epoch    := fetch_epoch

  // Early branch prediction broadcast to Backend / FDP
  io.branch_signal.valid       := bpu_skid.io.deq.fire && bpu_skid.io.deq.bits.prediction.taken && !is_valid_redirect
  io.branch_signal.bits.pc     := bpu_skid.io.deq.bits.pc
  io.branch_signal.bits.target := bpu_skid.io.deq.bits.prediction.target
  io.branch_signal.bits.taken  := bpu_skid.io.deq.bits.prediction.taken

  // 2. FTQ -> IFU and ICache (Fetch Request Path - Buffered!)
  val ftq_skid  = Module(new SkidBuffer(new FetchRequest))
  ftq_skid.io.enq <> ftq.io.toIfu
  ftq_skid.io.flush := is_valid_redirect

  // uOp Cache Hit Evaluation (Moved up for bypass)
  val uop_hit = uopCache.map(_.io.read.resp.hit && ftq_skid.io.deq.valid).getOrElse(false.B)
  
  val uop_packet = Wire(new FetchPacket)
  uop_packet := 0.U.asTypeOf(new FetchPacket)
  uopCache.foreach { u =>
    uop_packet.pc := u.io.read.resp.data.pc
    uop_packet.instructions := u.io.read.resp.data.instructions
    uop_packet.pre_decoded := u.io.read.resp.data.pre_decoded
    uop_packet.mask := u.io.read.resp.data.mask
    uop_packet.exception_type := u.io.read.resp.data.exception_type
  }
  uop_packet.debug_seqNum := VecInit.fill(predictWidth)(0.U)
  uop_packet.prediction := ftq_skid.io.deq.bits.prediction
  uop_packet.ftqPtr := ftq_skid.io.deq.bits.ftqPtr
  uop_packet.epoch := ftq_skid.io.deq.bits.epoch

  val ifu_skid = Module(new SkidBuffer(new FetchPacket))

  // Sv39 Instruction TLB (16-entry)
  val itlb = Module(new FastTLB(if (compactExu) 4 else 16))
  val fetch_vaddr = ftq_skid.io.deq.bits.pc
  itlb.io.vaddr := fetch_vaddr
  itlb.io.is_write    := false.B
  itlb.io.is_fetch    := true.B
  itlb.io.priv_mode   := io.priv_mode
  itlb.io.sstatus_sum := false.B
  itlb.io.sstatus_mxr := false.B
  itlb.io.flush := io.tlb_flush
  itlb.io.refill.valid    := io.ptw_resp.valid && !io.ptw_resp.bits.page_fault && !io.ptw_resp.bits.access_fault
  itlb.io.refill.bits.vpn := io.ptw_resp.bits.vaddr(xLen - 1, 12)
  itlb.io.refill.bits.ppn := io.ptw_resp.bits.paddr(xLen - 1, 12)
  itlb.io.refill.bits.pte := io.ptw_resp.bits.pte(7, 0)

  val itlb_miss = io.translation_enabled && ftq_skid.io.deq.valid && !uop_hit && !itlb.io.hit
  val fetch_paddr = Mux(io.translation_enabled, itlb.io.paddr, fetch_vaddr)

  val itlb_ptw_pending = RegInit(false.B)
  val itlb_fault_pending = RegInit(0.U(2.W)) // 0: none, 1: page fault, 2: access fault
  val ptw_resp_match = io.ptw_resp.valid && (io.ptw_resp.bits.vaddr(xLen - 1, 12) === fetch_vaddr(xLen - 1, 12))
  val itlb_fault_now = ptw_resp_match && (io.ptw_resp.bits.page_fault || io.ptw_resp.bits.access_fault)
  val itlb_fault_type_now = Mux(io.ptw_resp.bits.page_fault, 1.U(2.W), 2.U(2.W))
  val has_itlb_fault = itlb_miss && !is_valid_redirect && !io.tlb_flush && (itlb_fault_now || (itlb_fault_pending =/= 0.U))
  val paddr_is_executable = (fetch_paddr < "h00100000".U) || (fetch_paddr >= "h80000000".U && fetch_paddr < "h90000000".U)
  val has_pma_fault = ftq_skid.io.deq.valid && !uop_hit && !itlb_miss && !paddr_is_executable && !is_valid_redirect && !io.tlb_flush
  val has_fetch_fault = has_itlb_fault || has_pma_fault
  val active_fault_type = Mux(has_itlb_fault, Mux(itlb_fault_now, itlb_fault_type_now, itlb_fault_pending), 2.U(2.W))

  when(is_valid_redirect || io.tlb_flush) {
    itlb_ptw_pending := false.B
    itlb_fault_pending := 0.U
  }.otherwise {
    when(io.ptw_req.fire) {
      itlb_ptw_pending := true.B
    }.elsewhen(io.ptw_resp.valid) {
      itlb_ptw_pending := false.B
    }
    when(has_itlb_fault && ifu_skid.io.enq.ready) {
      itlb_fault_pending := 0.U
    }.elsewhen(itlb_fault_now && !ifu_skid.io.enq.ready) {
      itlb_fault_pending := itlb_fault_type_now
    }
  }

  io.ptw_req.valid            := itlb_miss && !itlb_ptw_pending && (itlb_fault_pending === 0.U) && !is_valid_redirect && !io.tlb_flush
  io.ptw_req.bits.vaddr       := fetch_vaddr
  io.ptw_req.bits.access_type := 0.U // FETCH
  io.ptw_req.bits.priv_mode   := io.priv_mode

  val first_fault_slot = PriorityEncoder(ftq_skid.io.deq.bits.mask)
  val fault_packet = WireDefault(0.U.asTypeOf(new FetchPacket))
  fault_packet.pc(0) := ftq_skid.io.deq.bits.pc + (first_fault_slot << 1)
  fault_packet.instructions(0) := "h00000013".U // NOP
  fault_packet.pre_decoded(0).expanded_inst := "h00000013".U
  fault_packet.mask := 1.U
  fault_packet.exception_type(0) := active_fault_type
  fault_packet.prediction := ftq_skid.io.deq.bits.prediction
  fault_packet.ftqPtr := ftq_skid.io.deq.bits.ftqPtr
  fault_packet.epoch := ftq_skid.io.deq.bits.epoch

  // Lock-step Handshake: Fire only if both are ready (or if we hit in uOp cache or inject fetch fault)
  ftq_skid.io.deq.ready := Mux(uop_hit || has_fetch_fault, ifu_skid.io.enq.ready, ifu.io.fetch_req.ready && icache.io.ready && !itlb_miss)
  ftq.io.toICache.ready := ftq_skid.io.deq.ready

  ifu.io.fetch_req.valid := ftq_skid.io.deq.valid && icache.io.ready && !uop_hit && !itlb_miss && paddr_is_executable && !is_valid_redirect && !io.tlb_flush
  ifu.io.fetch_req.bits  := ftq_skid.io.deq.bits

  icache.io.pc := fetch_paddr
  icache.io.req_valid := ftq_skid.io.deq.valid && !uop_hit && !itlb_miss && paddr_is_executable && !is_valid_redirect && !io.tlb_flush

  // 3. ICache -> IFU (Instruction Data Path)
  ifu.io.icache_ready := icache.io.ready
  ifu.io.insts_in     := icache.io.insts
  ifu.io.flush        := is_valid_redirect

  // 4. IFU -> IBUF (Data Path - Buffered!)
  ifu_skid.io.enq.valid := ifu.io.toIbuffer.valid || uop_hit || has_fetch_fault
  ifu_skid.io.enq.bits := Mux(uop_hit, uop_packet, Mux(has_fetch_fault, fault_packet, ifu.io.toIbuffer.bits))
  ifu.io.toIbuffer.ready := ifu_skid.io.enq.ready && !uop_hit && !has_fetch_fault

  ifu_skid.io.flush := is_valid_redirect
  ibuf.io.inst_data <> ifu_skid.io.deq

  // 5. uOp Cache Probe & Update Logic
  uopCache.foreach { u =>
    u.io.read.req.valid := ftq_skid.io.deq.valid
    u.io.read.req.bits.pc := ftq_skid.io.deq.bits.pc
    u.io.flush := is_valid_redirect || io.tlb_flush

    // Populate uOp Cache on IFU packet dispatch
    u.io.write.req.valid := ifu.io.toIbuffer.valid && !is_valid_redirect
    u.io.write.req.bits.pc := ifu.io.toIbuffer.bits.pc(0)
    u.io.write.req.bits.data.pc := ifu.io.toIbuffer.bits.pc
    u.io.write.req.bits.data.instructions := ifu.io.toIbuffer.bits.instructions
    u.io.write.req.bits.data.pre_decoded := ifu.io.toIbuffer.bits.pre_decoded
    u.io.write.req.bits.data.mask := ifu.io.toIbuffer.bits.mask
    u.io.write.req.bits.data.exception_type := ifu.io.toIbuffer.bits.exception_type
  }

  // Calculate Total Skid Buffer Occupancy
  val total_skid_occupancy = bpu_skid.io.occupancy +& ftq_skid.io.occupancy +& ifu_skid.io.occupancy
  ftq.io.totalInFlight := total_skid_occupancy

  // Wiring Redirect to FTQ for Dynamic Rollback
  ftq.io.redirect := io.redirect
  ftq.io.redirect.valid := is_valid_redirect

  // 5. IBUF -> Backend (Direct Dispatch Path from IBUF FIFO)
  for (i <- 0 until decodeWidth) {
    io.dispatch(i) <> ibuf.io.out(i)
  }

  // 5. Backend -> FTQ (Metadata Read)
  ftq.io.readPtr := io.ftq_read_ptr
  io.ftq_read_data := ftq.io.readData

  // Handlers for Redirects (Branch Mispredictions)
  ftq.io.flush := is_valid_redirect
  ibuf.io.flush := is_valid_redirect
  
  bpu.io.redirect.valid  := is_valid_redirect
  bpu.io.redirect.target := io.redirect.target
  bpu.io.redirect.epoch  := io.redirect.epoch
  bpu.io.redirect.is_exception := io.redirect.is_exception
  bpu.io.redirect.exc_cause    := io.redirect.exc_cause
  bpu.io.redirect.snapshotIdx  := io.redirect.snapshotIdx
  bpu.io.redirect.pc           := io.redirect.pc
  bpu.io.redirect.taken        := io.redirect.taken
  bpu.io.redirect.is_cfi       := io.redirect.is_cfi
  bpu.io.redirect.is_jal       := io.redirect.is_jal
  bpu.io.redirect.is_jalr      := io.redirect.is_jalr
  bpu.io.redirect.ftqPtr       := io.redirect.ftqPtr
  bpu.io.redirect.robIdx       := io.redirect.robIdx

  bpu.io.bpu_update := io.bpu_update
  bpu.io.commits := io.commits

  // 6. Debug Port Mapping (Using the raw BPU signals for the trace)
  io.debug_ftq_valid       := bpu.io.out.valid
  io.debug_ftq_flush       := ftq.io.flush
  io.debug_ftq_pc          := bpu.io.out.bits.pc
  io.debug_ftq_mask        := bpu.io.out.bits.mask
  io.debug_ftq_ready       := bpu.io.out.ready
  io.debug_ftq_pred_target := bpu.io.out.bits.prediction.target
  io.debug_ftq_pred_taken  := bpu.io.out.bits.prediction.taken
  io.debug_ftq_pred_slot   := bpu.io.out.bits.prediction.slot

  io.debug_ftq_occupancy := ftq.io.occupancy
  io.debug_ftq_insts     := icache.io.insts
}
