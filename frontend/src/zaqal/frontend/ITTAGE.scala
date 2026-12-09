package zaqal.frontend

import chisel3._
import chisel3.util._
import org.chipsalliance.cde.config.Parameters
import zaqal.common._
import zaqal._

// Basic configuration for ITTAGE tables
trait ITTageConfig extends HasZaqalParameter {
  // Using parameters from HasZaqalParameter
}

// Predictor response bundle
class ITTagePrediction(implicit val p: Parameters) extends Bundle with HasZaqalParameter with ITTageConfig {
  val providerIdx = UInt(log2Up(ittageNTables).W)
  val target = UInt(xLen.W)
  val altTarget = UInt(xLen.W)
  val providerU = UInt(ittageUBits.W)
  val hit = Bool()
}

class ITTageTable(val histLen: Int, val tIdx: Int)(implicit val p: Parameters) extends Module with HasZaqalParameter with ITTageConfig {
  val io = IO(new Bundle {
    val req_pc   = Input(UInt(xLen.W))
    val req_phr  = Input(UInt(32.W))  // Path History Register (32-bit)
    val next_pc  = Input(UInt(xLen.W))
    val next_phr = Input(UInt(32.W))
    val hit      = Output(Bool())
    val tag      = Output(UInt(ittageTagWidth.W))
    val target   = Output(UInt(xLen.W))
    val u        = Output(UInt(ittageUBits.W))

    // Update port
    val update_valid  = Input(Bool())
    val update_pc     = Input(UInt(xLen.W))
    val update_phr    = Input(UInt(32.W))  // Path History Register at retire time
    val allocate      = Input(Bool())
    val update_target = Input(UInt(xLen.W))
    val decrement_u   = Input(Bool())
    val update_u_val  = Input(UInt(ittageUBits.W))
    val we_u          = Input(Bool())
    val we_target     = Input(Bool())
    val update_u      = Output(UInt(ittageUBits.W))
  })
  
  // Fold history for index and tag
  // PHR is 32 bits wide; we fold the relevant history length into indexWidth/tagWidth
  def fold(phr: UInt, len: Int, foldWidth: Int): UInt = {
    val safeLen = math.min(len, 32) // PHR is 32-bit
    val chunks  = (safeLen + foldWidth - 1) / foldWidth
    val parts   = (0 until chunks).map { i =>
      val start = i * foldWidth
      val end   = math.min((i + 1) * foldWidth, safeLen)
      phr(end - 1, start)
    }
    parts.reduce(_ ^ _)
  }

  val indexWidth = log2Up(ittageTableRows)
  val idx_fh = fold(io.req_phr, histLen, indexWidth)
  val tag_fh = fold(io.req_phr, histLen, ittageTagWidth)

  val req_idx = (io.req_pc(indexWidth - 1, 0) ^ idx_fh)(indexWidth - 1, 0)
  val req_tag = (io.req_pc(ittageTagWidth - 1, 0) ^ tag_fh)(ittageTagWidth - 1, 0)
  val next_idx_fh = fold(io.next_phr, histLen, indexWidth)
  val next_idx = (io.next_pc(indexWidth - 1, 0) ^ next_idx_fh)(indexWidth - 1, 0)

  // Storage arrays: synchronous 1R1W SRAMs for tags and targets
  val tags    = SyncReadMem(ittageTableRows, UInt(ittageTagWidth.W), SyncReadMem.WriteFirst)
  val targets = SyncReadMem(ittageTableRows, UInt(xLen.W), SyncReadMem.WriteFirst)
  val us      = RegInit(VecInit(Seq.fill(ittageTableRows)(0.U(ittageUBits.W))))
  val valids  = RegInit(VecInit(Seq.fill(ittageTableRows)(false.B)))

  // Read logic (SyncReadMem driven by next_pc/next_phr aligns with req_pc/req_phr)
  val read_tag    = tags.read(next_idx)
  val read_target = targets.read(next_idx)
  val read_u      = us(req_idx)
  val read_valid  = valids(req_idx)

  val u_idx_fh = fold(io.update_phr, histLen, indexWidth)
  val u_tag_fh = fold(io.update_phr, histLen, ittageTagWidth)
  val u_idx    = (io.update_pc(indexWidth - 1, 0) ^ u_idx_fh)(indexWidth - 1, 0)
  val u_tag    = (io.update_pc(ittageTagWidth - 1, 0) ^ u_tag_fh)(ittageTagWidth - 1, 0)

  io.hit := read_valid && (read_tag === req_tag)
  io.tag := read_tag
  io.target := read_target
  io.u := read_u
  io.update_u := us(u_idx)
  
  when(io.update_valid) {
    when(io.allocate) {
      valids(u_idx) := true.B
      tags.write(u_idx, u_tag)
      targets.write(u_idx, io.update_target)
      us(u_idx) := 0.U
    } .otherwise {
      when(io.decrement_u) {
        val old_u = us(u_idx)
        when(old_u > 0.U) {
          us(u_idx) := old_u - 1.U
        }
      }
      when(io.we_target) {
        targets.write(u_idx, io.update_target)
      }
      when(io.we_u) {
        us(u_idx) := io.update_u_val
      }
    }
  }
}

class ITTagePredictor(implicit val p: Parameters) extends Module with HasZaqalParameter with ITTageConfig {
  val io = IO(new Bundle {
    val req_pc   = Input(UInt(xLen.W))
    val req_phr  = Input(UInt(32.W))  // Path History Register
    val next_pc  = Input(UInt(xLen.W))
    val next_phr = Input(UInt(32.W))

    val pred = Output(new ITTagePrediction)

    // Update port
    val update_valid  = Input(Bool())
    val update_pc     = Input(UInt(xLen.W))
    val update_phr    = Input(UInt(32.W))  // PHR at retire time
    val update_target = Input(UInt(xLen.W))
    val providerIdx   = Input(UInt(log2Up(ittageNTables).W))
    val providerHit   = Input(Bool())
    val altTarget     = Input(UInt(xLen.W))
    val providerU     = Input(UInt(ittageUBits.W))
  })

  val tables = ittageHistoryLengths.zipWithIndex.map { case (len, i) =>
    val t = Module(new ITTageTable(len, i))
    t.io.req_pc   := io.req_pc
    t.io.req_phr  := io.req_phr
    t.io.next_pc  := io.next_pc
    t.io.next_phr := io.next_phr

    t.io.update_valid  := false.B
    t.io.update_pc     := io.update_pc
    t.io.update_phr    := io.update_phr
    t.io.allocate      := false.B
    t.io.update_target := io.update_target
    t.io.decrement_u   := false.B
    t.io.update_u_val  := 0.U
    t.io.we_u          := false.B
    t.io.we_target     := false.B
    t
  }
  
  // Find Provider and Alternate
  val hits = VecInit(tables.map(_.io.hit))
  val providerMask = PriorityEncoderOH(hits.reverse).reverse
  val hasProvider = hits.asUInt.orR
  
  val altHits = WireInit(VecInit(Seq.fill(ittageNTables)(false.B)))
  for (i <- 0 until ittageNTables) {
    altHits(i) := hits(i) && !providerMask(i)
  }
  val altMask = PriorityEncoderOH(altHits.reverse).reverse
  val hasAlt = altHits.asUInt.orR
  
  val p_idx = PriorityEncoder(hits.reverse)
  val p_idx_actual = (ittageNTables - 1).U - p_idx
  
  val provider_target = Mux1H(providerMask, tables.map(_.io.target))
  val provider_u = Mux1H(providerMask, tables.map(_.io.u))
  
  val alt_target = Mux(hasAlt, Mux1H(altMask, tables.map(_.io.target)), 0.U(xLen.W))
  
  io.pred.providerIdx := p_idx_actual
  io.pred.hit := hasProvider
  io.pred.target := provider_target
  io.pred.altTarget := alt_target
  io.pred.providerU := provider_u
  
  // Update Logic
  when(io.update_valid) {
    val provider_pred = provider_target
    
    // 1. Update Useful bits
    when(io.providerHit && (provider_pred =/= io.altTarget)) {
      val is_correct = (provider_pred === io.update_target)
      val new_u = Mux(is_correct, 
        Mux(io.providerU === 3.U, 3.U, io.providerU + 1.U), 
        Mux(io.providerU === 0.U, 0.U, io.providerU - 1.U)
      )
      for (i <- 0 until ittageNTables) {
        when (io.providerIdx === i.U) {
          tables(i).io.update_valid := true.B
          tables(i).io.we_u := true.B
          tables(i).io.update_u_val := new_u
        }
      }
    }
    
    // 2. Allocation on Misprediction
    val mispredict = (!io.providerHit) || (io.providerHit && (provider_pred =/= io.update_target))
    when(mispredict) {
      // Find eligible tables (longer history, u == 0)
      val eligible = WireInit(VecInit(Seq.fill(ittageNTables)(false.B)))
      for(i <- 0 until ittageNTables) {
        val u_val = tables(i).io.update_u
        if(i == 0) {
           eligible(i) := (!io.providerHit || io.providerIdx < i.U) && (u_val === 0.U)
        } else {
           eligible(i) := (!io.providerHit || io.providerIdx < i.U) && (u_val === 0.U)
        }
      }
      
      when(eligible.asUInt.orR) {
        // Allocate in the first eligible table (shortest history that fits criteria)
        val alloc_idx = PriorityEncoder(eligible)
        for(i <- 0 until ittageNTables) {
          when(alloc_idx === i.U) {
            tables(i).io.update_valid := true.B
            tables(i).io.allocate := true.B
          }
        }
      } .otherwise {
        // Decay (decrement u) for all tables with longer history
        for(i <- 0 until ittageNTables) {
          when(!io.providerHit || i.U > io.providerIdx) {
            tables(i).io.update_valid := true.B
            tables(i).io.decrement_u := true.B
          }
        }
      }
    }
  }
}
