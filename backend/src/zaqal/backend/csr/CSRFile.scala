package zaqal.backend.csr

import chisel3._
import chisel3.util._
import org.chipsalliance.cde.config.Parameters
import zaqal.common._

object CSRAddr {
  // User-level Floating-Point & Counters
  val fflags    = "h001".U(12.W)
  val frm       = "h002".U(12.W)
  val fcsr      = "h003".U(12.W)
  val cycle     = "hc00".U(12.W)
  val time      = "hc01".U(12.W)
  val instret   = "hc02".U(12.W)

  // Supervisor-mode CSRs
  val sstatus   = "h100".U(12.W)
  val sie       = "h104".U(12.W)
  val stvec     = "h105".U(12.W)
  val sscratch  = "h140".U(12.W)
  val sepc      = "h141".U(12.W)
  val scause    = "h142".U(12.W)
  val stval     = "h143".U(12.W)
  val sip       = "h144".U(12.W)
  val satp      = "h180".U(12.W)
  val scounteren = "h106".U(12.W)

  // Machine-mode CSRs
  val mstatus   = "h300".U(12.W)
  val misa      = "h301".U(12.W)
  val medeleg   = "h302".U(12.W)
  val mideleg   = "h303".U(12.W)
  val mie       = "h304".U(12.W)
  val mtvec     = "h305".U(12.W)
  val mcounteren = "h306".U(12.W)
  val mcountinhibit = "h320".U(12.W)
  val mscratch  = "h340".U(12.W)
  val mepc      = "h341".U(12.W)
  val mcause    = "h342".U(12.W)
  val mtval     = "h343".U(12.W)
  val mip       = "h344".U(12.W)

  // Identification & Machine Counters
  val mvendorid = "hf11".U(12.W)
  val marchid   = "hf12".U(12.W)
  val mimpid    = "hf13".U(12.W)
  val mhartid   = "hf14".U(12.W)
  val mcycle    = "hb00".U(12.W)
  val minstret  = "hb02".U(12.W)

  // Physical Memory Protection (PMP)
  val pmpcfg0   = "h3a0".U(12.W)
  val pmpcfg2   = "h3a2".U(12.W)
  val pmpaddr0  = "h3b0".U(12.W)
  val pmpaddr1  = "h3b1".U(12.W)
  val pmpaddr2  = "h3b2".U(12.W)
  val pmpaddr3  = "h3b3".U(12.W)
  val pmpaddr4  = "h3b4".U(12.W)
  val pmpaddr5  = "h3b5".U(12.W)
  val pmpaddr6  = "h3b6".U(12.W)
  val pmpaddr7  = "h3b7".U(12.W)
  val pmpaddr8  = "h3b8".U(12.W)
  val pmpaddr9  = "h3b9".U(12.W)
  val pmpaddr10 = "h3ba".U(12.W)
  val pmpaddr11 = "h3bb".U(12.W)
  val pmpaddr12 = "h3bc".U(12.W)
  val pmpaddr13 = "h3bd".U(12.W)
  val pmpaddr14 = "h3be".U(12.W)
  val pmpaddr15 = "h3bf".U(12.W)

  // Standard RVV 1.0 Vector CSRs (Day 13-17)
  val vstart    = "h008".U(12.W)
  val vxsat     = "h009".U(12.W)
  val vxrm      = "h00a".U(12.W)
  val vcsr      = "h00f".U(12.W)
  val vl        = "hc20".U(12.W)
  val vtype     = "hc21".U(12.W)
  val vlenb     = "hc22".U(12.W)
}

object PrivMode {
  val U = 0.U(2.W) // User mode
  val S = 1.U(2.W) // Supervisor mode
  val M = 3.U(2.W) // Machine mode
}

class CSRFile(val hartId: Int = 0)(implicit val p: Parameters) extends Module with HasZaqalParameter {
  val io = IO(new Bundle {
    // Instruction Execution Interface
    val csr_addr     = Input(UInt(12.W))
    val csr_cmd      = Input(UInt(3.W))
    val csr_wdata    = Input(UInt(xLen.W))
    val csr_wen      = Input(Bool())
    val csr_rdata    = Output(UInt(xLen.W))
    val is_illegal   = Output(Bool())
    val flush_pipe   = Output(Bool()) // Asserted on state-mutating writes
    val tlb_flush    = Output(Bool()) // Asserted on satp/pmpcfg writes

    // Trap & Privilege Control Interface
    val trap_in      = Input(new Bundle {
      val valid = Bool()
      val epc   = UInt(xLen.W)
      val cause = UInt(xLen.W)
      val tval  = UInt(xLen.W)
    })
    val mret_valid   = Input(Bool())
    val sret_valid   = Input(Bool())
    val trap_target  = Output(UInt(xLen.W))
    val mepc_val     = Output(UInt(xLen.W))
    val sepc_val     = Output(UInt(xLen.W))

    // FPU Interface
    val frm          = Output(UInt(3.W))
    val set_flags    = Input(Bool())
    val flags_to_set = Input(UInt(5.W))

    // Retired Instruction Counter Increment
    val instret_inc  = Input(UInt(4.W))

    // Architectural Status Outputs (for MMU, Trap & Pipeline Control)
    val priv_mode    = Output(UInt(2.W))
    val satp_mode    = Output(UInt(4.W))
    val satp_asid    = Output(UInt(16.W))
    val satp_ppn     = Output(UInt(44.W))
    val satp_val     = Output(UInt(xLen.W))
    val mstatus_val  = Output(UInt(xLen.W))
    val stvec_val    = Output(UInt(xLen.W))
    val mtvec_val    = Output(UInt(xLen.W))

    // PMP Architectural Outputs
    val pmpcfg_out   = Output(Vec(16, new PMPConfig))
    val pmpaddr_out  = Output(Vec(16, UInt(xLen.W)))

    // Hardware Interrupt Lines (CLINT & PLIC - Day 17-20)
    val clint_mtip   = Input(Bool())
    val clint_msip   = Input(Bool())
    val clint_mtime  = Input(UInt(xLen.W))
    val plic_meip    = Input(Bool())
    val plic_seip    = Input(Bool())
    val interrupt_pending = Output(Bool())
    val interrupt_cause   = Output(UInt(xLen.W))
    val wfi_wake          = Output(Bool())

    // Vector Control Interface (RVV 1.0 - Day 13-17)
    val vec_vl_upd    = Input(Bool())
    val vec_vl_val    = Input(UInt(xLen.W))
    val vec_vtype_val = Input(UInt(xLen.W))
    val vec_vl        = Output(UInt(xLen.W))
    val vec_vtype     = Output(UInt(xLen.W))
    val vec_vlenb     = Output(UInt(xLen.W))
  })

  // =========================================================================
  // Architectural State Registers
  // =========================================================================
  val priv_mode = RegInit(PrivMode.M) // Resets into Machine mode

  // RVV 1.0 Architectural State Registers
  val r_vstart = RegInit(0.U(xLen.W))
  val r_vxsat  = RegInit(0.U(1.W))
  val r_vxrm   = RegInit(0.U(2.W))
  val r_vl     = RegInit(0.U(xLen.W))
  val r_vtype  = RegInit(Cat(1.U(1.W), 0.U((xLen - 1).W))) // vill = 1 on reset

  when(io.vec_vl_upd) {
    r_vl    := io.vec_vl_val
    r_vtype := io.vec_vtype_val
  }

  io.vec_vl    := r_vl
  io.vec_vtype := r_vtype
  io.vec_vlenb := vLenB.U(xLen.W)

  // Machine Status: FS=1 (Initial), MPP=Machine (3)
  val r_mstatus_mie  = RegInit(false.B)
  val r_mstatus_mpie = RegInit(false.B)
  val r_mstatus_mpp  = RegInit(PrivMode.M)
  val r_mstatus_sie  = RegInit(false.B)
  val r_mstatus_spie = RegInit(false.B)
  val r_mstatus_spp  = RegInit(0.U(1.W))
  val r_mstatus_fs   = RegInit(1.U(2.W)) // 1 = Initial (FPU on)
  val r_mstatus_sum  = RegInit(false.B)
  val r_mstatus_mxr  = RegInit(false.B)

  // 32-bit Compatibility Mode / XLEN fields (WARL: hardwired to 64-bit for pure RV64 system)
  // 1 = RV32, 2 = RV64, 3 = RV128
  val sxl_val = 2.U(2.W)
  val uxl_val = 2.U(2.W)

  val mstatus_sd = (r_mstatus_fs === 3.U)
  val mstatus = Cat(
    mstatus_sd.asUInt,            // 63: SD
    0.U(27.W),                    // 62:36: WPRI
    sxl_val,                      // 35:34: SXL (Supervisor XLEN = 64)
    uxl_val,                      // 33:32: UXL (User XLEN = 64)
    0.U(12.W),                    // 31:20: WPRI
    r_mstatus_mxr.asUInt,         // 19: MXR
    r_mstatus_sum.asUInt,         // 18: SUM
    0.U(3.W),                     // 17:15: WPRI
    r_mstatus_fs,                 // 14:13: FS
    r_mstatus_mpp,                // 12:11: MPP
    0.U(2.W),                     // 10:9
    r_mstatus_spp,                // 8: SPP
    r_mstatus_mpie.asUInt,        // 7: MPIE
    0.U(1.W),                     // 6
    r_mstatus_spie.asUInt,        // 5: SPIE
    0.U(1.W),                     // 4
    r_mstatus_mie.asUInt,         // 3: MIE
    0.U(1.W),                     // 2
    r_mstatus_sie.asUInt,         // 1: SIE
    0.U(1.W)                      // 0
  )

  // Supervisor Status Shadow Mask (SIE, SPIE, SPP, FS, SD, UXL)
  val sstatus = Cat(
    mstatus_sd.asUInt,            // 63: SD
    0.U(29.W),                    // 62:34: WPRI
    uxl_val,                      // 33:32: UXL (User XLEN = 64)
    0.U(12.W),                    // 31:20: WPRI
    r_mstatus_mxr.asUInt,         // 19: MXR
    r_mstatus_sum.asUInt,         // 18: SUM
    0.U(3.W),                     // 17:15: WPRI
    r_mstatus_fs,                 // 14:13: FS
    0.U(4.W),                     // 12:9: WPRI
    r_mstatus_spp,                // 8: SPP
    0.U(2.W),                     // 7:6: WPRI
    r_mstatus_spie.asUInt,        // 5: SPIE
    0.U(3.W),                     // 4:2: WPRI
    r_mstatus_sie.asUInt,         // 1: SIE
    0.U(1.W)                      // 0
  )

  // MISA: RV64GC (Base I + M, A, F, D, C, S, U)
  // [63:62] = 2 (XLEN = 64)
  // [20] = U, [18] = S, [12] = M, [8] = I, [5] = F, [3] = D, [2] = C, [0] = A
  val misa_val = (BigInt(2) << 62) |
                 (1 << 20) | (1 << 18) | (1 << 12) |
                 (1 << 8)  | (1 << 5)  | (1 << 3)  |
                 (1 << 2)  | (1 << 0)
  val r_misa = misa_val.U(xLen.W)

  // Trap Vector Base Registers
  val r_mtvec = RegInit(0.U(xLen.W))
  val r_stvec = RegInit(0.U(xLen.W))

  // Exception Delegation Registers
  val r_medeleg = RegInit(0.U(xLen.W))
  val r_mideleg = RegInit(0.U(xLen.W))

  // Interrupt Enable & Pending Registers
  val r_mie = RegInit(0.U(xLen.W))
  val r_mip = RegInit(0.U(xLen.W))

  // Scratch Registers
  val r_mscratch = RegInit(0.U(xLen.W))
  val r_sscratch = RegInit(0.U(xLen.W))

  // Exception Program Counters
  val r_mepc = RegInit(0.U(xLen.W))
  val r_sepc = RegInit(0.U(xLen.W))

  // Trap Causes & Values
  val r_mcause = RegInit(0.U(xLen.W))
  val r_scause = RegInit(0.U(xLen.W))
  val r_mtval  = RegInit(0.U(xLen.W))
  val r_stval  = RegInit(0.U(xLen.W))

  // Virtual Memory: satp (MODE 63:60, ASID 59:44, PPN 43:0)
  val r_satp = RegInit(0.U(xLen.W))

  // Physical Memory Protection Registers (16 entries)
  val r_pmpcfg  = RegInit(VecInit(Seq.fill(16)(0.U.asTypeOf(new PMPConfig))))
  val r_pmpaddr = RegInit(VecInit(Seq.fill(16)(0.U(xLen.W))))

  // FPU Registers
  val r_frm    = RegInit(0.U(3.W))
  val r_fflags = RegInit(0.U(5.W))

  // Performance Counters & Enables
  val r_mcycle   = RegInit(0.U(xLen.W))
  val r_minstret = RegInit(0.U(xLen.W))
  val r_mcounteren    = RegInit(0.U(32.W))
  val r_mcountinhibit = RegInit(0.U(32.W))
  val r_scounteren    = RegInit(0.U(32.W))

  r_mcycle := r_mcycle + 1.U
  r_minstret := r_minstret + io.instret_inc

  // Accumulate FPU flags from execution units
  when(io.set_flags) {
    r_fflags := r_fflags | io.flags_to_set
    r_mstatus_fs := 3.U // Mark Dirty
  }

  // =========================================================================
  // Asynchronous Hardware Interrupt Evaluation (Day 17-20)
  // =========================================================================
  val mip_wire = Cat(
    r_mip(63, 12),
    io.plic_meip,                     // 11: MEIP (read-only from PLIC)
    r_mip(10),
    (r_mip(9) | io.plic_seip),        // 9: SEIP (M-mode writable | PLIC)
    r_mip(8),
    io.clint_mtip,                    // 7: MTIP (read-only from CLINT)
    r_mip(6),
    r_mip(5),                         // 5: STIP (M-mode writable)
    r_mip(4),
    io.clint_msip,                    // 3: MSIP (read-only from CLINT)
    r_mip(2, 0)
  )

  val m_int_global_en = (priv_mode < PrivMode.M) || (priv_mode === PrivMode.M && r_mstatus_mie)
  val m_cand = (mip_wire & r_mie & ~r_mideleg) & Fill(xLen, m_int_global_en)

  val s_int_global_en = (priv_mode < PrivMode.S) || (priv_mode === PrivMode.S && r_mstatus_sie)
  val s_cand = (mip_wire & r_mie & r_mideleg) & Fill(xLen, s_int_global_en)

  val int_cause = WireDefault(0.U(xLen.W))
  val int_msb = 1.U(1.W) ## 0.U((xLen - 1).W)

  when(m_cand(11)) {
    int_cause := int_msb | 11.U // Machine External Interrupt
  } .elsewhen(m_cand(3)) {
    int_cause := int_msb | 3.U  // Machine Software Interrupt
  } .elsewhen(m_cand(7)) {
    int_cause := int_msb | 7.U  // Machine Timer Interrupt
  } .elsewhen(s_cand(9)) {
    int_cause := int_msb | 9.U  // Supervisor External Interrupt
  } .elsewhen(s_cand(1)) {
    int_cause := int_msb | 1.U  // Supervisor Software Interrupt
  } .elsewhen(s_cand(5)) {
    int_cause := int_msb | 5.U  // Supervisor Timer Interrupt
  }

  io.interrupt_pending := (m_cand =/= 0.U) || (s_cand =/= 0.U)
  io.interrupt_cause   := int_cause
  io.wfi_wake          := (mip_wire & r_mie) =/= 0.U

  // =========================================================================
  // CSR Read Multiplexer
  // =========================================================================
  val rdata = WireDefault(0.U(xLen.W))

  switch(io.csr_addr) {
    // User / Floating Point & Vector
    is(CSRAddr.fflags)    { rdata := r_fflags }
    is(CSRAddr.frm)       { rdata := r_frm }
    is(CSRAddr.fcsr)      { rdata := Cat(r_frm, r_fflags) }
    is(CSRAddr.vstart)    { rdata := r_vstart }
    is(CSRAddr.vxsat)     { rdata := r_vxsat }
    is(CSRAddr.vxrm)      { rdata := r_vxrm }
    is(CSRAddr.vcsr)      { rdata := Cat(r_vxrm, r_vxsat) }
    is(CSRAddr.vl)        { rdata := r_vl }
    is(CSRAddr.vtype)     { rdata := r_vtype }
    is(CSRAddr.vlenb)     { rdata := vLenB.U(xLen.W) }
    is(CSRAddr.cycle)     { rdata := r_mcycle }
    is(CSRAddr.time)      { rdata := io.clint_mtime }
    is(CSRAddr.instret)   { rdata := r_minstret }

    // Supervisor Mode
    is(CSRAddr.sstatus)   { rdata := sstatus }
    is(CSRAddr.sie)       { rdata := r_mie & r_mideleg }
    is(CSRAddr.stvec)     { rdata := r_stvec }
    is(CSRAddr.sscratch)  { rdata := r_sscratch }
    is(CSRAddr.sepc)      { rdata := r_sepc }
    is(CSRAddr.scause)    { rdata := r_scause }
    is(CSRAddr.stval)     { rdata := r_stval }
    is(CSRAddr.sip)       { rdata := mip_wire & r_mideleg }
    is(CSRAddr.satp)      { rdata := r_satp }
    is(CSRAddr.scounteren){ rdata := r_scounteren }

    // Machine Mode
    is(CSRAddr.mstatus)   { rdata := mstatus }
    is(CSRAddr.misa)      { rdata := r_misa }
    is(CSRAddr.medeleg)   { rdata := r_medeleg }
    is(CSRAddr.mideleg)   { rdata := r_mideleg }
    is(CSRAddr.mie)       { rdata := r_mie }
    is(CSRAddr.mtvec)     { rdata := r_mtvec }
    is(CSRAddr.mcounteren){ rdata := r_mcounteren }
    is(CSRAddr.mcountinhibit) { rdata := r_mcountinhibit }
    is(CSRAddr.mscratch)  { rdata := r_mscratch }
    is(CSRAddr.mepc)      { rdata := r_mepc }
    is(CSRAddr.mcause)    { rdata := r_mcause }
    is(CSRAddr.mtval)     { rdata := r_mtval }
    is(CSRAddr.mip)       { rdata := mip_wire }
    is(CSRAddr.mvendorid) { rdata := 0.U }
    is(CSRAddr.marchid)   { rdata := 0.U }
    is(CSRAddr.mimpid)    { rdata := 0.U }
    is(CSRAddr.mhartid)   { rdata := hartId.U }
    is(CSRAddr.mcycle)    { rdata := r_mcycle }
    is(CSRAddr.minstret)  { rdata := r_minstret }

    // Physical Memory Protection CSRs
    is(CSRAddr.pmpcfg0)   { rdata := Cat((0 until 8).reverse.map(i => r_pmpcfg(i).asUInt)) }
    is(CSRAddr.pmpcfg2)   { rdata := Cat((8 until 16).reverse.map(i => r_pmpcfg(i).asUInt)) }
    is(CSRAddr.pmpaddr0)  { rdata := r_pmpaddr(0) }
    is(CSRAddr.pmpaddr1)  { rdata := r_pmpaddr(1) }
    is(CSRAddr.pmpaddr2)  { rdata := r_pmpaddr(2) }
    is(CSRAddr.pmpaddr3)  { rdata := r_pmpaddr(3) }
    is(CSRAddr.pmpaddr4)  { rdata := r_pmpaddr(4) }
    is(CSRAddr.pmpaddr5)  { rdata := r_pmpaddr(5) }
    is(CSRAddr.pmpaddr6)  { rdata := r_pmpaddr(6) }
    is(CSRAddr.pmpaddr7)  { rdata := r_pmpaddr(7) }
    is(CSRAddr.pmpaddr8)  { rdata := r_pmpaddr(8) }
    is(CSRAddr.pmpaddr9)  { rdata := r_pmpaddr(9) }
    is(CSRAddr.pmpaddr10) { rdata := r_pmpaddr(10) }
    is(CSRAddr.pmpaddr11) { rdata := r_pmpaddr(11) }
    is(CSRAddr.pmpaddr12) { rdata := r_pmpaddr(12) }
    is(CSRAddr.pmpaddr13) { rdata := r_pmpaddr(13) }
    is(CSRAddr.pmpaddr14) { rdata := r_pmpaddr(14) }
    is(CSRAddr.pmpaddr15) { rdata := r_pmpaddr(15) }
  }

  io.csr_rdata := rdata

  // =========================================================================
  // Trap Vector & Exception Delegation Logic
  // =========================================================================
  def getTrapVector(tvec: UInt, cause: UInt): UInt = {
    val is_int = cause(xLen - 1)
    val c_code = cause(xLen - 2, 0)
    val base   = Cat(tvec(xLen - 1, 2), 0.U(2.W))
    val mode   = tvec(1, 0)
    Mux(mode === 1.U && is_int, base + (c_code << 2), base)
  }

  val is_interrupt  = io.trap_in.cause(xLen - 1)
  val cause_code    = io.trap_in.cause(xLen - 2, 0)
  val cause_idx     = cause_code(5, 0)
  val delegate_to_s = (priv_mode < PrivMode.M) &&
    Mux(is_interrupt, r_mideleg(cause_idx),
                      r_medeleg(cause_idx))

  io.trap_target := Mux(delegate_to_s, getTrapVector(r_stvec, io.trap_in.cause),
                                       getTrapVector(r_mtvec, io.trap_in.cause))
  io.mepc_val := r_mepc
  io.sepc_val := r_sepc

  // =========================================================================
  // CSR Write & Atomic Modification Logic
  // =========================================================================
  // cmd: 1=RW, 2=RS (Set), 3=RC (Clear), 5=RWI, 6=RSI, 7=RCI
  val is_set   = (io.csr_cmd === 2.U || io.csr_cmd === 6.U)
  val is_clear = (io.csr_cmd === 3.U || io.csr_cmd === 7.U)
  val is_write = (io.csr_cmd === 1.U || io.csr_cmd === 5.U)

  val wdata_eff = Mux(is_set,   rdata | io.csr_wdata,
                  Mux(is_clear, rdata & (~io.csr_wdata).asUInt,
                                io.csr_wdata))

  // For RS/RC with rs1=0, write is suppressed (pure read)
  val write_suppressed = (is_set || is_clear) && (io.csr_wdata === 0.U)
  val is_writing       = io.csr_wen && !write_suppressed

  // =========================================================================
  // Privilege & Access Permission Check
  // =========================================================================
  val required_priv = io.csr_addr(9, 8)
  val is_read_only  = io.csr_addr(11, 10) === "b11".U

  val is_implemented = (
    // User / Floating Point & Vector
    io.csr_addr === CSRAddr.fflags ||
    io.csr_addr === CSRAddr.frm ||
    io.csr_addr === CSRAddr.fcsr ||
    io.csr_addr === CSRAddr.vstart ||
    io.csr_addr === CSRAddr.vxsat ||
    io.csr_addr === CSRAddr.vxrm ||
    io.csr_addr === CSRAddr.vcsr ||
    io.csr_addr === CSRAddr.vl ||
    io.csr_addr === CSRAddr.vtype ||
    io.csr_addr === CSRAddr.vlenb ||
    io.csr_addr === CSRAddr.cycle ||
    io.csr_addr === CSRAddr.time ||
    io.csr_addr === CSRAddr.instret ||

    // Supervisor Mode
    io.csr_addr === CSRAddr.sstatus ||
    io.csr_addr === CSRAddr.sie ||
    io.csr_addr === CSRAddr.stvec ||
    io.csr_addr === CSRAddr.sscratch ||
    io.csr_addr === CSRAddr.sepc ||
    io.csr_addr === CSRAddr.scause ||
    io.csr_addr === CSRAddr.stval ||
    io.csr_addr === CSRAddr.sip ||
    io.csr_addr === CSRAddr.satp ||
    io.csr_addr === CSRAddr.scounteren ||

    // Machine Mode
    io.csr_addr === CSRAddr.mstatus ||
    io.csr_addr === CSRAddr.misa ||
    io.csr_addr === CSRAddr.medeleg ||
    io.csr_addr === CSRAddr.mideleg ||
    io.csr_addr === CSRAddr.mie ||
    io.csr_addr === CSRAddr.mtvec ||
    io.csr_addr === CSRAddr.mcounteren ||
    io.csr_addr === CSRAddr.mcountinhibit ||
    io.csr_addr === CSRAddr.mscratch ||
    io.csr_addr === CSRAddr.mepc ||
    io.csr_addr === CSRAddr.mcause ||
    io.csr_addr === CSRAddr.mtval ||
    io.csr_addr === CSRAddr.mip ||
    io.csr_addr === CSRAddr.mvendorid ||
    io.csr_addr === CSRAddr.marchid ||
    io.csr_addr === CSRAddr.mimpid ||
    io.csr_addr === CSRAddr.mhartid ||
    io.csr_addr === CSRAddr.mcycle ||
    io.csr_addr === CSRAddr.minstret ||

    // Physical Memory Protection CSRs
    io.csr_addr === CSRAddr.pmpcfg0 ||
    io.csr_addr === CSRAddr.pmpcfg2 ||
    (io.csr_addr >= CSRAddr.pmpaddr0 && io.csr_addr <= CSRAddr.pmpaddr15)
  )

  // Non-existent CSR access raises illegal instruction exception
  val is_illegal_unimp    = (io.csr_cmd =/= 0.U) && !is_implemented
  // Read-only CSRs fail if written. Otherwise check required privilege.
  val is_illegal_priv     = (is_writing || io.csr_cmd =/= 0.U) && (priv_mode < required_priv)
  val is_illegal_ro_write = is_writing && is_read_only
  val is_illegal_ret      = (io.mret_valid && priv_mode < PrivMode.M) ||
                            (io.sret_valid && priv_mode < PrivMode.S)
  io.is_illegal := is_illegal_unimp || is_illegal_priv || is_illegal_ro_write || is_illegal_ret

  val do_write = is_writing && !io.is_illegal

  // State-mutating writes that require refetch / pipeline flush
  val status_perm_changed = ((io.csr_addr === CSRAddr.sstatus) || (io.csr_addr === CSRAddr.mstatus)) &&
                            ((wdata_eff(18) =/= r_mstatus_sum) || (wdata_eff(19) =/= r_mstatus_mxr))
  val is_tlb_flush_csr = (io.csr_addr === CSRAddr.satp) ||
                         (io.csr_addr === CSRAddr.pmpcfg0) ||
                         (io.csr_addr === CSRAddr.pmpcfg2)
  val is_flush_csr = is_tlb_flush_csr || status_perm_changed
  io.flush_pipe := do_write && is_flush_csr
  io.tlb_flush  := do_write && is_tlb_flush_csr

  // =========================================================================
  // State Transitions: Trap Entry, xRET, and CSR Writes
  // =========================================================================
  when(io.trap_in.valid) {
    when(delegate_to_s) {
      r_sepc         := io.trap_in.epc
      r_scause       := io.trap_in.cause
      r_stval        := io.trap_in.tval
      r_mstatus_spp  := priv_mode(0)
      r_mstatus_spie := r_mstatus_sie
      r_mstatus_sie  := false.B
      priv_mode      := PrivMode.S
    } .otherwise {
      r_mepc         := io.trap_in.epc
      r_mcause       := io.trap_in.cause
      r_mtval        := io.trap_in.tval
      r_mstatus_mpp  := priv_mode
      r_mstatus_mpie := r_mstatus_mie
      r_mstatus_mie  := false.B
      priv_mode      := PrivMode.M
    }
  } .elsewhen(io.mret_valid && priv_mode >= PrivMode.M) {
    priv_mode      := r_mstatus_mpp
    r_mstatus_mie  := r_mstatus_mpie
    r_mstatus_mpie := true.B
    r_mstatus_mpp  := PrivMode.U
  } .elsewhen(io.sret_valid && priv_mode >= PrivMode.S) {
    priv_mode      := Cat(0.U(1.W), r_mstatus_spp)
    r_mstatus_sie  := r_mstatus_spie
    r_mstatus_spie := true.B
    r_mstatus_spp  := 0.U
  } .elsewhen(do_write) {
    switch(io.csr_addr) {
      // User / FPU & Vector
      is(CSRAddr.fflags)   { r_fflags := wdata_eff(4, 0); r_mstatus_fs := 3.U }
      is(CSRAddr.frm)      { r_frm    := wdata_eff(2, 0); r_mstatus_fs := 3.U }
      is(CSRAddr.fcsr)     {
        r_frm    := wdata_eff(7, 5)
        r_fflags := wdata_eff(4, 0)
        r_mstatus_fs := 3.U
      }
      is(CSRAddr.vstart)   { r_vstart := wdata_eff }
      is(CSRAddr.vxsat)    { r_vxsat  := wdata_eff(0) }
      is(CSRAddr.vxrm)     { r_vxrm   := wdata_eff(1, 0) }
      is(CSRAddr.vcsr)     {
        r_vxrm  := wdata_eff(2, 1)
        r_vxsat := wdata_eff(0)
      }

      // Supervisor CSRs
      is(CSRAddr.sstatus)  {
        r_mstatus_sie  := wdata_eff(1)
        r_mstatus_spie := wdata_eff(5)
        r_mstatus_spp  := wdata_eff(8)
        r_mstatus_fs   := wdata_eff(14, 13)
        r_mstatus_sum  := wdata_eff(18)
        r_mstatus_mxr  := wdata_eff(19)
      }
      is(CSRAddr.sie)      { r_mie := (r_mie & ~r_mideleg) | (wdata_eff & r_mideleg) }
      is(CSRAddr.stvec)    { r_stvec := wdata_eff }
      is(CSRAddr.sscratch) { r_sscratch := wdata_eff }
      is(CSRAddr.sepc)     { r_sepc := wdata_eff }
      is(CSRAddr.scause)   { r_scause := wdata_eff }
      is(CSRAddr.stval)    { r_stval := wdata_eff }
      is(CSRAddr.sip)      { r_mip := (r_mip & ~r_mideleg) | (wdata_eff & r_mideleg) }
      is(CSRAddr.satp)     {
        // Sv39 WARL: only Bare (0) and Sv39 (8) are supported; ignore unsupported MODE writes
        when(wdata_eff(63, 60) === 0.U || wdata_eff(63, 60) === 8.U) {
          r_satp := wdata_eff
        }
      }
      is(CSRAddr.scounteren){ r_scounteren := wdata_eff(31, 0) }

      // Machine CSRs
      is(CSRAddr.mstatus)  {
        r_mstatus_sie  := wdata_eff(1)
        r_mstatus_mie  := wdata_eff(3)
        r_mstatus_spie := wdata_eff(5)
        r_mstatus_mpie := wdata_eff(7)
        r_mstatus_spp  := wdata_eff(8)
        r_mstatus_mpp  := wdata_eff(12, 11)
        r_mstatus_fs   := wdata_eff(14, 13)
        r_mstatus_sum  := wdata_eff(18)
        r_mstatus_mxr  := wdata_eff(19)
      }
      is(CSRAddr.medeleg)  { r_medeleg := wdata_eff }
      is(CSRAddr.mideleg)  { r_mideleg := wdata_eff }
      is(CSRAddr.mie)      { r_mie := wdata_eff }
      is(CSRAddr.mtvec)    { r_mtvec := wdata_eff }
      is(CSRAddr.mcounteren){ r_mcounteren := wdata_eff(31, 0) }
      is(CSRAddr.mcountinhibit){ r_mcountinhibit := wdata_eff(31, 0) }
      is(CSRAddr.mscratch) { r_mscratch := wdata_eff }
      is(CSRAddr.mepc)     { r_mepc := wdata_eff }
      is(CSRAddr.mcause)   { r_mcause := wdata_eff }
      is(CSRAddr.mtval)    { r_mtval := wdata_eff }
      is(CSRAddr.mip)      { r_mip := wdata_eff & "h222".U(xLen.W) }
      is(CSRAddr.mcycle)   { r_mcycle := wdata_eff }
      is(CSRAddr.minstret) { r_minstret := wdata_eff }

      // Physical Memory Protection Writes (respecting lock bit L)
      is(CSRAddr.pmpcfg0) {
        for (i <- 0 until 8) {
          when(!r_pmpcfg(i).l) {
            r_pmpcfg(i) := wdata_eff(i * 8 + 7, i * 8).asTypeOf(new PMPConfig)
          }
        }
      }
      is(CSRAddr.pmpcfg2) {
        for (i <- 8 until 16) {
          when(!r_pmpcfg(i).l) {
            r_pmpcfg(i) := wdata_eff((i - 8) * 8 + 7, (i - 8) * 8).asTypeOf(new PMPConfig)
          }
        }
      }
      is(CSRAddr.pmpaddr0)  { when(!r_pmpcfg(0).l)  { r_pmpaddr(0)  := wdata_eff } }
      is(CSRAddr.pmpaddr1)  { when(!r_pmpcfg(1).l)  { r_pmpaddr(1)  := wdata_eff } }
      is(CSRAddr.pmpaddr2)  { when(!r_pmpcfg(2).l)  { r_pmpaddr(2)  := wdata_eff } }
      is(CSRAddr.pmpaddr3)  { when(!r_pmpcfg(3).l)  { r_pmpaddr(3)  := wdata_eff } }
      is(CSRAddr.pmpaddr4)  { when(!r_pmpcfg(4).l)  { r_pmpaddr(4)  := wdata_eff } }
      is(CSRAddr.pmpaddr5)  { when(!r_pmpcfg(5).l)  { r_pmpaddr(5)  := wdata_eff } }
      is(CSRAddr.pmpaddr6)  { when(!r_pmpcfg(6).l)  { r_pmpaddr(6)  := wdata_eff } }
      is(CSRAddr.pmpaddr7)  { when(!r_pmpcfg(7).l)  { r_pmpaddr(7)  := wdata_eff } }
      is(CSRAddr.pmpaddr8)  { when(!r_pmpcfg(8).l)  { r_pmpaddr(8)  := wdata_eff } }
      is(CSRAddr.pmpaddr9)  { when(!r_pmpcfg(9).l)  { r_pmpaddr(9)  := wdata_eff } }
      is(CSRAddr.pmpaddr10) { when(!r_pmpcfg(10).l) { r_pmpaddr(10) := wdata_eff } }
      is(CSRAddr.pmpaddr11) { when(!r_pmpcfg(11).l) { r_pmpaddr(11) := wdata_eff } }
      is(CSRAddr.pmpaddr12) { when(!r_pmpcfg(12).l) { r_pmpaddr(12) := wdata_eff } }
      is(CSRAddr.pmpaddr13) { when(!r_pmpcfg(13).l) { r_pmpaddr(13) := wdata_eff } }
      is(CSRAddr.pmpaddr14) { when(!r_pmpcfg(14).l) { r_pmpaddr(14) := wdata_eff } }
      is(CSRAddr.pmpaddr15) { when(!r_pmpcfg(15).l) { r_pmpaddr(15) := wdata_eff } }
    }
  }



  // =========================================================================
  // Global Hardware Export Outputs
  // =========================================================================
  io.frm         := r_frm
  io.priv_mode   := priv_mode
  io.satp_mode   := r_satp(63, 60)
  io.satp_asid   := r_satp(59, 44)
  io.satp_ppn    := r_satp(43, 0)
  io.satp_val    := r_satp
  io.mstatus_val := mstatus
  io.stvec_val   := r_stvec
  io.mtvec_val   := r_mtvec
  io.pmpcfg_out  := r_pmpcfg
  io.pmpaddr_out := r_pmpaddr
}
