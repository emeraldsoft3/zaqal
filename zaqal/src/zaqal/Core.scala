package zaqal

import zaqal.common._

import chisel3._
import chisel3.util._
import org.chipsalliance.cde.config.Parameters
import zaqal.frontend.Frontend
import zaqal.backend.Backend
import zaqal.utility.SkidBuffer


class Core(val hartId: Int = 0)(implicit val p: Parameters) extends Module with HasZaqalParameter {
  val io = IO(new Bundle {
    val success   = Output(Bool())
    val debug_sum = if (!enableDebugPorts) Some(Output(UInt(xLen.W))) else None
    
    // External Memory Bus (For instruction fetch)
    val mem = new MemoryBus(xLen, instBits * fetchWidth)
    val mem_d = new MemoryBus(xLen, 256)

    // Coherent TileLink-C Interface (Phase 10 Multi-Core Bus)
    val tl_d = new TLBundle(tlBundleParams)

    // UART Console Port (Day 14-16)
    val uart_tx_valid = Output(Bool())
    val uart_tx_char  = Output(UInt(8.W))
    val uart_rx_valid = Input(Bool())
    val uart_rx_char  = Input(UInt(8.W))

    // Hardware Interrupt Lines (CLINT & PLIC - Day 17-20)
    val plic_ext_irq  = Input(UInt(32.W))
    val clint_mtip    = Output(Bool())
    val plic_meip     = Output(Bool())
  })

  val debug = if (enableDebugPorts) Some(IO(new Bundle {
    // Signals entering the FTQ (from BPU/IFU)
    val ftq_valid       = Output(Bool())
    val ftq_flush       = Output(Bool())
    val ftq_pc          = Output(UInt(xLen.W))
    val ftq_mask        = Output(UInt(fetchWidth.W))
    val ftq_insts       = Output(Vec(fetchWidth, UInt(instBits.W)))
    val ftq_ready       = Output(Bool())
    val ftq_pred_target = Output(UInt(xLen.W))
    val ftq_pred_taken  = Output(Bool())
    val ftq_pred_slot   = Output(UInt(log2Up(fetchWidth).W))
    val ftq_occupancy   = Output(UInt((ftqPtrWidth + 1).W))

    // Signals leaving the Frontend (heading to Backend)
    val ftq_valid_out   = Output(Bool())
    val ftq_ready_out   = Output(Bool())

    val cycle_count     = Output(UInt(64.W))
    val regs            = Output(Vec(phyRegs, UInt(xLen.W)))
    val fp_regs         = Output(Vec(phyRegs, UInt(fLen.W)))
    val debug_int_rat   = Output(Vec(32, UInt(phyRegIdxWidth.W)))
    val debug_fp_rat    = Output(Vec(32, UInt(phyRegIdxWidth.W)))
    val disp0_valid     = Output(Bool())
    val disp0_pc        = Output(UInt(xLen.W))
    val disp0_pdest     = Output(UInt(phyRegIdxWidth.W))

    // Vector Observability & State (RVV 1.0 - Day 13-25)
    val vregs           = Output(Vec(32, UInt(vLen.W)))
    val debug_vec_rat   = Output(Vec(32, UInt(phyRegIdxWidth.W)))
    val vec_vl          = Output(UInt(xLen.W))
    val vec_vtype       = Output(UInt(xLen.W))
  })) else None

  // Cycle Counter logic
  val cycle_reg = RegInit(0.U(64.W))
  cycle_reg := cycle_reg + 1.U

  // 1. Instantiate the Modules
  val frontend = Module(new Frontend)
  val backend  = Module(new Backend(hartId))

  // 2. Connect Frontend to Backend (Buffered Dispatch!)
  for (i <- 0 until decodeWidth) {
    backend.io.dispatch(i) <> frontend.io.dispatch(i)
  }
  frontend.io.redirect := backend.io.redirect
  frontend.io.bpu_update := backend.io.bpu_update
  frontend.io.commits := backend.io.commits
  backend.io.branch_signal := frontend.io.branch_signal
  backend.io.debug_cycle := cycle_reg
  io.mem_d <> backend.io.mem_d
  io.tl_d  <> backend.io.tl_d
  
  io.mem <> frontend.io.mem

  // Frontend iTLB & PTW Sharing
  frontend.io.translation_enabled := backend.io.translation_enabled
  frontend.io.priv_mode           := backend.io.priv_mode
  frontend.io.tlb_flush           := backend.io.tlb_flush
  backend.io.itlb_ptw_req         <> frontend.io.ptw_req
  frontend.io.ptw_resp            := backend.io.itlb_ptw_resp
  io.uart_tx_valid := backend.io.uart_tx_valid
  io.uart_tx_char  := backend.io.uart_tx_char
  backend.io.uart_rx_valid := io.uart_rx_valid
  backend.io.uart_rx_char  := io.uart_rx_char
  backend.io.plic_ext_irq := io.plic_ext_irq
  io.clint_mtip    := backend.io.clint_mtip
  io.plic_meip     := backend.io.plic_meip

  // Metadata access (XiangShan style) - Tie off for now
  frontend.io.ftq_read_ptr := 0.U 
  dontTouch(frontend.io.ftq_read_data)

  // 4. Connect Internal Signals to External Debug Pins
  if (enableDebugPorts) {
    val d = debug.get
    d.ftq_valid       := frontend.io.debug_ftq_valid
    d.ftq_flush       := frontend.io.debug_ftq_flush
    d.ftq_pc          := frontend.io.debug_ftq_pc
    d.ftq_mask        := frontend.io.debug_ftq_mask
    d.ftq_insts       := frontend.io.debug_ftq_insts
    d.ftq_ready       := frontend.io.debug_ftq_ready
    d.ftq_pred_target := frontend.io.debug_ftq_pred_target
    d.ftq_pred_taken  := frontend.io.debug_ftq_pred_taken
    d.ftq_pred_slot   := frontend.io.debug_ftq_pred_slot
    d.ftq_occupancy   := frontend.io.debug_ftq_occupancy

    // Handshake with Backend
    d.ftq_valid_out   := frontend.io.dispatch(0).valid
    d.ftq_ready_out   := frontend.io.dispatch(0).ready

    d.cycle_count     := cycle_reg
    d.regs            := backend.io.debug_regs
    d.fp_regs         := backend.io.debug_fp_regs
    d.debug_int_rat   := backend.io.debug_int_rat
    d.debug_fp_rat    := backend.io.debug_fp_rat
    d.disp0_valid     := backend.io.disp0_valid
    d.disp0_pc        := backend.io.disp0_pc
    d.disp0_pdest     := backend.io.disp0_pdest

    // Vector Observability & State (RVV 1.0 - Day 13-25)
    d.vregs           := backend.io.debug_vregs
    d.debug_vec_rat   := backend.io.debug_vec_rat
    d.vec_vl          := backend.io.vec_vl
    d.vec_vtype       := backend.io.vec_vtype
  } else {
    io.debug_sum.get := backend.io.debug_regs.reduce(_ ^ _) ^ backend.io.debug_fp_regs.reduce(_ ^ _) ^ frontend.io.debug_ftq_pc
  }

  io.success := true.B
}