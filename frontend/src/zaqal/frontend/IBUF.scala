package zaqal.frontend

import chisel3._
import chisel3.util._
import org.chipsalliance.cde.config.Parameters
import zaqal._
import zaqal.common._

class IBUF(implicit val p: Parameters) extends Module with HasZaqalParameter {
  val io = IO(new Bundle {
    val inst_data = Flipped(Decoupled(new FetchPacket))
    val flush     = Input(Bool())
    val out       = Vec(decodeWidth, Decoupled(new MicroOp))
  })

  val buffer = Reg(Vec(ibufSize, new MicroOp))
  val valid  = RegInit(VecInit.fill(ibufSize)(false.B))
  val head   = RegInit(0.U(log2Ceil(ibufSize).W))
  val tail   = RegInit(0.U(log2Ceil(ibufSize).W))

  val enq_mask = io.inst_data.bits.mask
  val enq_count = PopCount(enq_mask)
  val can_enq = (ibufSize.U - PopCount(valid.asUInt)) >= enq_count
  io.inst_data.ready := can_enq && !io.flush

  // Pre-calculate indices to avoid scope escape
  val offsets = (0 until predictWidth).map(i => if (i == 0) 0.U else PopCount(enq_mask(i-1, 0)))
  val indices = offsets.map(o => {
    val temp = tail +& o
    val wrapped = Mux(temp >= ibufSize.U, temp - ibufSize.U, temp)
    wrapped(log2Ceil(ibufSize) - 1, 0)
  })

  when(io.inst_data.fire) {
    for (i <- 0 until predictWidth) {
      val idx = indices(i)
      when(enq_mask(i)) {
        val entry = Wire(new MicroOp)
        entry.pc       := io.inst_data.bits.pc(i)
        entry.inst_raw := io.inst_data.bits.instructions(i)
        entry.pre      := io.inst_data.bits.pre_decoded(i)
        entry.ftqPtr   := io.inst_data.bits.ftqPtr
        entry.epoch    := io.inst_data.bits.epoch
        entry.is_predicted_taken := io.inst_data.bits.prediction.taken && (i.U === io.inst_data.bits.prediction.slot)
        entry.predicted_target := io.inst_data.bits.prediction.target
        entry.exception_type := io.inst_data.bits.exception_type(i)
        
        buffer(idx) := entry
        valid(idx) := true.B
      }
    }
    tail := Mux(tail +& enq_count >= ibufSize.U, tail +& enq_count - ibufSize.U, tail +& enq_count)
    // when(io.inst_data.bits.pc(0) === "h800120c0".U || io.inst_data.bits.pc(0) === "h800120c8".U) {
    //   printf(p"[IBUF ENQ pc=0x${Hexadecimal(io.inst_data.bits.pc(0))}] enq_mask=0x${Hexadecimal(enq_mask)} count=$enq_count\n")
    // }
  }

  // Dequeue Logic (at most 1 CFI per decode bundle so rename snapshots are 1:1)
  val deq_valid_raw = (0 until decodeWidth).map { i =>
    val ptr = head +& i.U
    val wrapped_ptr = Mux(ptr >= ibufSize.U, ptr - ibufSize.U, ptr)
    valid(wrapped_ptr(log2Ceil(ibufSize) - 1, 0))
  }.scanLeft(true.B)(_ && _).tail

  val is_cfi = (0 until decodeWidth).map { i =>
    val ptr = head +& i.U
    val wrapped_ptr = Mux(ptr >= ibufSize.U, ptr - ibufSize.U, ptr)
    buffer(wrapped_ptr(log2Ceil(ibufSize) - 1, 0)).pre.is_cfi
  }

  val has_older_cfi = (0 until decodeWidth).map { i =>
    if (i == 0) false.B else (0 until i).map(j => deq_valid_raw(j) && is_cfi(j)).reduce(_ || _)
  }

  val deq_valid_mask = (0 until decodeWidth).map { i =>
    deq_valid_raw(i) && !has_older_cfi(i)
  }

  val deq_fire_mask = VecInit(io.out.map(_.fire))
  val deq_count = PopCount(deq_fire_mask)

  for (i <- 0 until decodeWidth) {
    val ptr = head +& i.U
    val wrapped_ptr = Mux(ptr >= ibufSize.U, ptr - ibufSize.U, ptr)
    io.out(i).valid := deq_valid_mask(i) && !io.flush
    io.out(i).bits  := buffer(wrapped_ptr(log2Ceil(ibufSize) - 1, 0))
  }

  when(deq_count > 0.U) {
    for (i <- 0 until ibufSize) {
      val idx = i.U
      val fired = Mux(head +& deq_count <= ibufSize.U,
                      idx >= head && idx < head +& deq_count,
                      idx >= head || idx < (head +& deq_count) - ibufSize.U)
      when(fired) { valid(idx) := false.B }
    }
    head := Mux(head +& deq_count >= ibufSize.U, head +& deq_count - ibufSize.U, head +& deq_count)
  }

  when(io.flush) {
    valid.foreach(_ := false.B)
    head := 0.U
    tail := 0.U
  }
}
