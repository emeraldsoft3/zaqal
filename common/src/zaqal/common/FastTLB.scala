package zaqal.common

import chisel3._
import chisel3.util._
import org.chipsalliance.cde.config.Parameters

class PTWReqBundle(implicit val p: Parameters) extends Bundle with HasZaqalParameter {
  val vaddr       = UInt(xLen.W)
  val access_type = UInt(2.W) // 0: FETCH, 1: LOAD, 2: STORE
  val priv_mode   = UInt(2.W)
}

class PTWRespBundle(implicit val p: Parameters) extends Bundle with HasZaqalParameter {
  val vaddr        = UInt(xLen.W)
  val paddr        = UInt(xLen.W)
  val pte          = UInt(64.W)
  val level        = UInt(2.W)
  val page_fault   = Bool()
  val access_fault = Bool()
  val fault_cause  = UInt(6.W)
}

class TLBRefillBundle(implicit val p: Parameters) extends Bundle with HasZaqalParameter {
  val vpn = UInt((xLen - 12).W)
  val ppn = UInt((xLen - 12).W)
  val pte = UInt(8.W)
}

class FastTLB(val numEntries: Int = 16)(implicit val p: Parameters) extends Module with HasZaqalParameter {
  val io = IO(new Bundle {
    val vaddr       = Input(UInt(xLen.W))
    val is_write    = Input(Bool())
    val is_fetch    = Input(Bool())
    val priv_mode   = Input(UInt(2.W))
    val sstatus_sum = Input(Bool())
    val sstatus_mxr = Input(Bool())
    val paddr       = Output(UInt(xLen.W))
    val hit         = Output(Bool())

    // Dynamic Refill from Page Table Walker
    val refill = Input(Valid(new TLBRefillBundle))
    val flush  = Input(Bool())
  })

  val tlb = RegInit(VecInit(Seq.fill(numEntries)({
    val entry = Wire(new Bundle {
      val valid = Bool()
      val vpn   = UInt((xLen - 12).W)
      val ppn   = UInt((xLen - 12).W)
      val pte   = UInt(8.W)
    })
    entry.valid := false.B
    entry.vpn   := 0.U
    entry.ppn   := 0.U
    entry.pte   := 0.U
    entry
  })))

  val repl_ptr = RegInit(0.U(log2Ceil(numEntries).W))

  when(io.flush) {
    for (i <- 0 until numEntries) {
      tlb(i).valid := false.B
    }
    repl_ptr := 0.U
  }.elsewhen(io.refill.valid) {
    val refill_hits = tlb.map(e => e.valid && e.vpn === io.refill.bits.vpn)
    val refill_hit  = refill_hits.reduce(_ || _)
    val refill_idx  = OHToUInt(refill_hits)
    when(refill_hit) {
      tlb(refill_idx).ppn := io.refill.bits.ppn
      tlb(refill_idx).pte := io.refill.bits.pte
    }.otherwise {
      tlb(repl_ptr).valid := true.B
      tlb(repl_ptr).vpn   := io.refill.bits.vpn
      tlb(repl_ptr).ppn   := io.refill.bits.ppn
      tlb(repl_ptr).pte   := io.refill.bits.pte
      repl_ptr := repl_ptr + 1.U
    }
  }

  val vpn = io.vaddr(xLen - 1, 12)
  val page_offset = io.vaddr(11, 0)

  val hits = tlb.map(e => e.valid && e.vpn === vpn)
  val hit_idx = OHToUInt(hits)
  val raw_hit = hits.reduce(_ || _)
  val hit_pte = tlb(hit_idx).pte
  val pte_r   = hit_pte(1)
  val pte_w   = hit_pte(2)
  val pte_x   = hit_pte(3)
  val pte_u   = hit_pte(4)
  val pte_d   = hit_pte(7)
  val priv_ok = Mux(io.priv_mode === 0.U, pte_u, Mux(io.priv_mode === 3.U, true.B, !pte_u || (!io.is_fetch && io.sstatus_sum)))
  val op_ok   = Mux(io.is_fetch, pte_x, Mux(io.is_write, pte_w && pte_d, pte_r || (io.sstatus_mxr && pte_x)))
  io.hit := raw_hit && priv_ok && op_ok

  val translated_ppn = Mux(raw_hit, tlb(hit_idx).ppn, vpn)
  io.paddr := Cat(translated_ppn, page_offset)
}

