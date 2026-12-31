package zaqal.frontend

import chisel3._
import chisel3.util._
import org.chipsalliance.cde.config.Parameters
import zaqal._
import zaqal.common._

// Bundle to hold branch prediction metadata at fetch time
class BPUMetaEntry(implicit val p: Parameters) extends Bundle with HasZaqalParameter {
  val ghr = UInt(128.W)
  val phr = UInt(32.W)   // Path History Register (for ITTAGE)
  val ras_sp = UInt(log2Up(rasEntries).W) // Snapshot of RAS Stack Pointer
  val ghr_spec_shifted = Bool() // Tracks if GHR was speculatively shifted at fetch time (FTB hit)
  // TAGE Metadata
  val tage_providerIdx = UInt(2.W)
  val tage_providerHit = Bool()
  val tage_providerCtr = UInt(3.W)
  val tage_altTaken = Bool()
  val tage_providerU = UInt(2.W)
  // ITTAGE Metadata
  val ittage_providerIdx = UInt(2.W)
  val ittage_providerHit = Bool()
  val ittage_altTarget = UInt(xLen.W)
  val ittage_providerU = UInt(2.W)
  // SC Metadata
  val sc_sum = SInt(10.W)
}

class BPU(implicit val p: Parameters) extends Module with HasZaqalParameter {
  val io = IO(new Bundle {
    val redirect   = Input(new BPURedirect)
    val bpu_update = Input(new BPUUpdate)
    val commits    = Input(new RobCommitIO)
    val out        = Decoupled(new FetchRequest)
  })

  val s0_pc    = RegInit("h8000_0000".U(xLen.W))
  val mask_reg = RegInit(Fill(predictWidth, 1.U(1.W)))
  val epoch    = RegInit(false.B) // Current Fetch Epoch

  // Global History Register (GHR) — for TAGE (branch directions)
  val ghr = RegInit(0.U(128.W))

  // Path History Register (PHR) — for ITTAGE (indirect jump target PCs)
  // 32-bit register; on each taken JALR we shift in target(7, 2) (6 bits)
  val phr = RegInit(0.U(32.W))

  // Instantiate sub-predictors
  val ftb = Module(new FTB)
  val tage = Module(new TagePredictor)
  val ittage = Module(new ITTagePredictor)
  val sc = Module(new SCPredictor)
  val ras = Module(new RAS)
  val uftb = Module(new uFTB) // Stage-0 Micro-FTB
  val composer = Module(new BPUComposer) // The Tournament Meta-Predictor

  // BPU Shadow Pointer to track FTQ occupancy/index
  val bpu_enq_ptr = RegInit(0.U(ftqPtrWidth.W))
  when(io.redirect.valid) {
    bpu_enq_ptr := 0.U
  } .elsewhen(io.out.fire) {
    bpu_enq_ptr := bpu_enq_ptr + 1.U
  }

  // Circular storage for prediction metadata
  val meta_storage = Reg(Vec(ftqEntries, new BPUMetaEntry))
  val redirect_meta = meta_storage(io.redirect.ftqPtr)

  // --- LOOKUP PATH ---
  uftb.io.req_pc := s0_pc
  ftb.io.req_pc  := s0_pc

  tage.io.req_pc   := s0_pc
  tage.io.req_ghr  := ghr
  val s0_next_pc_w  = Wire(UInt(xLen.W))
  val s0_next_ghr_w = Wire(UInt(128.W))
  val s0_next_phr_w = Wire(UInt(32.W))
  tage.io.next_pc  := s0_next_pc_w
  tage.io.next_ghr := s0_next_ghr_w

  ittage.io.req_pc   := s0_pc
  ittage.io.req_phr  := phr  // PHR feeds ITTAGE, not GHR
  ittage.io.next_pc  := s0_next_pc_w
  ittage.io.next_phr := s0_next_phr_w

  sc.io.req_pc  := s0_pc
  sc.io.req_ghr := ghr

  // Override FTB's conditional branch direction using the Composer (TAGE vs SC)
  val tage_pred_taken = Mux(enableBpuTage.B, tage.io.pred.taken, false.B)
  val sc_pred_taken = Mux(enableBpuSc.B, sc.io.pred.taken, false.B)
  
  composer.io.req_pc := s0_pc
  composer.io.req_ghr := ghr
  composer.io.tage_pred_taken := tage_pred_taken
  composer.io.sc_pred_taken := sc_pred_taken
  
  val tage_sc_taken = composer.io.final_pred_taken
  
  val is_new_redirect = io.redirect.valid
  val meta = Wire(new PredictionMeta)
  val exact_pc = RegInit("h8000_0000".U(xLen.W))
  
  s0_next_pc_w := Mux(is_new_redirect, align(io.redirect.target),
                  Mux(io.out.fire, Mux(meta.taken, align(meta.target), s0_pc + (fetchWidth * 4).U), s0_pc))
  when(is_new_redirect) {
    exact_pc := io.redirect.target
  } .elsewhen(io.out.fire) {
    exact_pc := Mux(meta.taken, meta.target, s0_pc + (fetchWidth * 4).U)
  }

  val blockOffsetBits = log2Ceil(fetchWidth * 4)
  val pc_offset = exact_pc(blockOffsetBits - 1, 1)
  val ftb_valid = ftb.io.hit && (ftb.io.slot >= pc_offset) && (ftb.io.slot =/= (predictWidth - 1).U)
  
  val ftb_taken = Mux(ftb_valid && ftb.io.br_type === 0.U, tage_sc_taken, ftb.io.taken)
  
  // uFTB Zero-Bubble Override disabled during bring-up (slotless structure causes mid-block branch truncation)
  val uftb_hit = false.B
  val uftb_target = 0.U
  
  val final_taken = ftb_taken

  val ras_hit = enableBpuRas.B && ftb.io.hit && ftb.io.br_type === 2.U && ras.io.spec_pop_valid_out && (ftb.io.slot >= pc_offset)
  val ras_target = ras.io.spec_pop_addr
  
  val ittage_hit = enableBpuIttage.B && ittage.io.pred.hit
  val ittage_target = Mux(enableBpuIttage.B, ittage.io.pred.target, 0.U)
  
  val ftb_target = Mux(ras_hit, ras_target,
                     Mux(ftb_valid && ftb.io.br_type === 2.U && ittage_hit, ittage_target,
                     ftb.io.target))

  val final_target = ftb_target

  // Speculative RAS push & pop signals
  val is_spec_call = ftb_valid && (ftb.io.br_type === 1.U) && final_taken
  val is_spec_ret  = ftb_valid && (ftb.io.br_type === 2.U) && final_taken

  ras.io.spec_push_valid := io.out.fire && is_spec_call
  // Return address is exact instruction boundary: block PC + (slot * 4) + 4
  val actual_slot = Mux(ftb_valid, ftb.io.slot, pc_offset)
  ras.io.spec_push_addr  := s0_pc + (actual_slot * 4.U) + 4.U
  ras.io.spec_pop_valid  := io.out.fire && is_spec_ret
  ras.io.restore_en := io.redirect.valid
  ras.io.restore_sp := redirect_meta.ras_sp
  
  // Use the commit signals for RAS architectural state
  // In a super-scalar processor, we must check all commit slots
  val commit_calls = (0 until decodeWidth).map(i => io.commits.commitValid(i) && io.commits.info(i).is_call)
  val commit_rets  = (0 until decodeWidth).map(i => io.commits.commitValid(i) && io.commits.info(i).is_ret)
  
  val commit_is_call = commit_calls.reduce(_ || _)
  val commit_is_ret  = commit_rets.reduce(_ || _)
  
  val call_idx = PriorityMux(commit_calls, (0 until decodeWidth).map(_.U))

  ras.io.commit_push_valid := commit_is_call
  // Push return address (PC + 4) instead of branch target
  ras.io.commit_push_addr  := io.commits.info(call_idx).pc + 4.U
  ras.io.commit_pop_valid  := commit_is_ret

  // --- UPDATE / TRAINING PATH ---
  val bpu_update_valid = io.redirect.valid || io.bpu_update.valid
  val bpu_update_pc    = Mux(io.redirect.valid, io.redirect.pc, io.bpu_update.pc)
  val bpu_update_target= Mux(io.redirect.valid, io.redirect.target, io.bpu_update.target)
  val bpu_update_taken = Mux(io.redirect.valid, io.redirect.taken, io.bpu_update.taken)
  val bpu_update_is_cfi= Mux(io.redirect.valid, io.redirect.is_cfi, io.bpu_update.is_cfi)
  val bpu_update_is_jal= Mux(io.redirect.valid, io.redirect.is_jal, io.bpu_update.is_jal)
  val bpu_update_is_jalr= Mux(io.redirect.valid, io.redirect.is_jalr, io.bpu_update.is_jalr)
  val bpu_update_ftqPtr= Mux(io.redirect.valid, io.redirect.ftqPtr, io.bpu_update.ftqPtr)
  val bpu_update_meta  = meta_storage(bpu_update_ftqPtr)

  // FTB Update
  ftb.io.update_valid  := bpu_update_valid && !(io.redirect.valid && io.redirect.is_exception)
  ftb.io.update_pc     := bpu_update_pc
  ftb.io.update_target := bpu_update_target
  ftb.io.update_taken  := bpu_update_taken
  ftb.io.update_is_cfi := bpu_update_is_cfi
  ftb.io.update_is_jal := bpu_update_is_jal
  ftb.io.update_is_jalr:= bpu_update_is_jalr

  // uFTB Update (L0 Cache for FTB)
  uftb.io.update_valid  := ftb.io.update_valid && (bpu_update_taken || bpu_update_is_jal || bpu_update_is_jalr)
  uftb.io.update_pc     := bpu_update_pc
  uftb.io.update_target := bpu_update_target
  uftb.io.update_br_type:= Mux(bpu_update_is_jalr, 2.U, Mux(bpu_update_is_jal, 1.U, 0.U))

  val aligned_update_pc = bpu_update_pc & (~31.U(xLen.W))

  // TAGE Update: strictly for conditional branches (not JAL, not JALR)
  tage.io.update_valid := bpu_update_valid && !(io.redirect.valid && io.redirect.is_exception) && bpu_update_is_cfi && !bpu_update_is_jal && !bpu_update_is_jalr
  tage.io.update_pc    := aligned_update_pc
  tage.io.update_ghr   := bpu_update_meta.ghr
  tage.io.update_dir   := bpu_update_taken
  tage.io.providerIdx  := bpu_update_meta.tage_providerIdx
  tage.io.providerHit  := bpu_update_meta.tage_providerHit
  tage.io.providerCtr  := bpu_update_meta.tage_providerCtr
  tage.io.altTaken     := bpu_update_meta.tage_altTaken
  tage.io.providerU    := bpu_update_meta.tage_providerU

  // ITTAGE Update — uses snapshotted PHR from the retire packet
  ittage.io.update_valid  := bpu_update_valid && !(io.redirect.valid && io.redirect.is_exception) && bpu_update_is_cfi && bpu_update_is_jalr
  ittage.io.update_pc     := aligned_update_pc
  ittage.io.update_phr    := bpu_update_meta.phr  // PHR at the time this JALR was fetched
  ittage.io.update_target := bpu_update_target
  ittage.io.providerIdx   := bpu_update_meta.ittage_providerIdx
  ittage.io.providerHit   := bpu_update_meta.ittage_providerHit
  ittage.io.altTarget     := bpu_update_meta.ittage_altTarget
  ittage.io.providerU     := bpu_update_meta.ittage_providerU

  // SC Update: Strictly for conditional branches
  sc.io.update_valid := bpu_update_valid && !(io.redirect.valid && io.redirect.is_exception) && bpu_update_is_cfi && !bpu_update_is_jal && !bpu_update_is_jalr
  sc.io.update_pc    := aligned_update_pc
  sc.io.update_ghr   := bpu_update_meta.ghr
  sc.io.update_dir   := bpu_update_taken
  sc.io.update_sum   := bpu_update_meta.sc_sum

  // Composer Update: Strictly for conditional branches
  val tage_was_taken = bpu_update_meta.tage_providerCtr(tageCtrBits - 1)
  val sc_was_taken = bpu_update_meta.sc_sum >= 0.S
  composer.io.update_valid := sc.io.update_valid // same condition as SC
  composer.io.update_pc := aligned_update_pc
  composer.io.update_ghr := bpu_update_meta.ghr
  composer.io.update_tage_pred := tage_was_taken
  composer.io.update_sc_pred := sc_was_taken
  composer.io.update_actual_dir := bpu_update_taken

  // --- FRONTEND CONTROL FLOW LOGIC ---
  def align(addr: UInt) = addr & (~((fetchWidth * 4) - 1).U(xLen.W))

  val current_mask = Wire(UInt(predictWidth.W))
  // is_new_redirect moved up

  // meta instantiated above
  meta.target := Mux(final_taken, final_target, s0_pc + (fetchWidth * 4).U)
  
  // Use absolute halfword slot within the 32-byte fetch block
  meta.taken  := final_taken && ftb_valid && current_mask(ftb.io.slot)
  meta.slot   := ftb.io.slot

  s0_next_pc_w := Mux(is_new_redirect, align(io.redirect.target),
                  Mux(io.out.fire, Mux(meta.taken, align(meta.target), s0_pc + (fetchWidth * 4).U), s0_pc))
  when(is_new_redirect) {
    s0_pc    := align(io.redirect.target)
    val slot_shift = if (hasCExtension) 1 else 2
    val target_slot = io.redirect.target(log2Ceil(fetchWidth * 4) - 1, slot_shift)
    val redirect_mask = (Fill(predictWidth, 1.U(1.W)) << target_slot)(predictWidth - 1, 0)
    mask_reg     := redirect_mask
    current_mask := redirect_mask
    epoch        := ~epoch // Sync with Backend's new color
    // printf(p"BPU REDIRECT ACCEPTED: target=${Hexadecimal(io.redirect.target)} epoch=$epoch\n")
  } .elsewhen(io.out.fire) {
    s0_pc := Mux(meta.taken, align(meta.target), s0_pc + (fetchWidth * 4).U)
    
    val slot_shift = if (hasCExtension) 1 else 2
    val branch_slot = meta.target(log2Ceil(fetchWidth * 4) - 1, slot_shift)
    val branch_mask = (Fill(predictWidth, 1.U(1.W)) << branch_slot)(predictWidth - 1, 0)
    val next_mask = Mux(meta.taken, branch_mask, Fill(predictWidth, 1.U(1.W)))
    mask_reg     := next_mask
    current_mask := mask_reg
  } .otherwise {
    current_mask := mask_reg
  }

  // --- GHR UPDATE AND ROLLBACK (Strictly for Conditional Branches) ---
  val is_cond_redirect   = io.redirect.is_cfi && !io.redirect.is_jal && !io.redirect.is_jalr
  val restored_ghr       = Mux(is_cond_redirect, Cat(redirect_meta.ghr(126, 0), io.redirect.taken), redirect_meta.ghr)
  val spec_shift_val     = final_taken
  val has_spec_cond_br   = ftb_valid && current_mask(ftb.io.slot) && (ftb.io.br_type === 0.U)
  val do_non_spec_shift = io.bpu_update.valid && bpu_update_is_cfi && !bpu_update_is_jal && !bpu_update_is_jalr && !bpu_update_meta.ghr_spec_shifted && !io.redirect.valid
  val non_spec_ghr = Cat(ghr(126, 0), bpu_update_taken)
  s0_next_ghr_w := Mux(io.redirect.valid, restored_ghr,
                   Mux(do_non_spec_shift, non_spec_ghr,
                   Mux(io.out.fire && has_spec_cond_br, Cat(ghr(126, 0), spec_shift_val), ghr)))

  when(io.redirect.valid) {
    ghr := restored_ghr
    // printf(p"[BPU GHR RESTORE] ghr=${Hexadecimal(restored_ghr)} redirect_pc=${Hexadecimal(io.redirect.pc)} target=${Hexadecimal(io.redirect.target)}\n")
  } .elsewhen(do_non_spec_shift) {
    ghr := non_spec_ghr
    // printf(p"[BPU GHR NON-SPEC SHIFT] ghr=${Hexadecimal(non_spec_ghr)} pc=${Hexadecimal(bpu_update_pc)} val=$bpu_update_taken\n")
  } .elsewhen(io.out.fire && has_spec_cond_br) {
    ghr := Cat(ghr(126, 0), spec_shift_val)
    // printf(p"[BPU GHR SPEC SHIFT] ghr=${Hexadecimal(Cat(ghr(126, 0), spec_shift_val))} s0_pc=${Hexadecimal(s0_pc)} val=$spec_shift_val\n")
  }

  // --- PHR UPDATE AND ROLLBACK ---
  // PHR is shifted on every taken JALR (indirect jump): shift in target[7:2] (6 bits)
  // On ANY redirect, restore the snapshotted PHR (or update it if the redirect was a JALR)
  val is_spec_jalr = ftb_valid && (ftb.io.br_type === 2.U) && current_mask(ftb.io.slot) && final_taken
  val restored_phr = Mux(io.redirect.is_cfi && io.redirect.is_jalr,
                         Cat(redirect_meta.phr(25, 0), io.redirect.target(7, 2)),
                         redirect_meta.phr)
  s0_next_phr_w := Mux(io.redirect.valid, restored_phr,
                   Mux(io.out.fire && is_spec_jalr, Cat(phr(25, 0), final_target(7, 2)), phr))

  when(io.redirect.valid) {
    phr := restored_phr
  } .elsewhen(io.out.fire && is_spec_jalr) {
    phr := Cat(phr(25, 0), final_target(7, 2))
  }

  // --- METADATA ENQUEUE AND IN-FLIGHT GHR PROPAGATION LOGIC ---
  // If an FTB-miss branch resolves non-speculatively, update in-flight metadata snapshots for instructions fetched after it
  when(do_non_spec_shift) {
    for (i <- 0 until ftqEntries) {
      val ptr = i.U(ftqPtrWidth.W)
      val start_ptr = bpu_update_ftqPtr + 1.U
      val end_ptr = bpu_enq_ptr
      val in_flight = Mux(start_ptr <= end_ptr,
                        (ptr >= start_ptr) && (ptr < end_ptr),
                        (ptr >= start_ptr) || (ptr < end_ptr))

      when(in_flight) {
        meta_storage(i).ghr := Cat(meta_storage(i).ghr(126, 0), bpu_update_taken)
      }
    }
  }

  when(io.out.fire) {
    val new_meta = Wire(new BPUMetaEntry)
    new_meta.ghr                := Mux(do_non_spec_shift, Cat(ghr(126, 0), bpu_update_taken), ghr)
    new_meta.phr                := phr   // Snapshot current PHR
    new_meta.ras_sp             := ras.io.spec_sp // Snapshot current RAS pointer
    new_meta.ghr_spec_shifted   := has_spec_cond_br
    new_meta.tage_providerIdx   := tage.io.pred.providerIdx
    new_meta.tage_providerHit   := tage.io.pred.hit
    new_meta.tage_providerCtr   := tage.io.pred.providerCtr
    new_meta.tage_altTaken      := tage.io.pred.altTaken
    new_meta.tage_providerU     := tage.io.pred.providerU

    new_meta.ittage_providerIdx := ittage.io.pred.providerIdx
    new_meta.ittage_providerHit := ittage.io.pred.hit
    new_meta.ittage_altTarget   := ittage.io.pred.altTarget
    new_meta.ittage_providerU   := ittage.io.pred.providerU
    new_meta.sc_sum             := sc.io.pred.sum

    meta_storage(bpu_enq_ptr)   := new_meta
  }

  // exact_pc moved up
  io.out.valid := !reset.asBool
  io.out.bits.pc         := s0_pc
  
  // Truncate mask up to and including the taken branch slot
  val taken_mask = ((1.U << (ftb.io.slot +& 1.U)) - 1.U)(predictWidth - 1, 0)
  io.out.bits.mask       := Mux(meta.taken, current_mask & taken_mask, current_mask)
  
  io.out.bits.prediction := meta
  io.out.bits.ftqPtr     := bpu_enq_ptr 
  io.out.bits.epoch      := epoch
  io.out.bits.ras_tos    := ras.io.spec_sp

  // when(io.out.fire && (s0_pc === "h800120c0".U || s0_pc === "h800120c8".U)) {
  //   printf(p"[BPU FIRE pc=0x${Hexadecimal(s0_pc)}] out_mask=0x${Hexadecimal(io.out.bits.mask)} meta_taken=${meta.taken} slot=${meta.slot} cur_mask=0x${Hexadecimal(current_mask)}\n")
  // }
  // when(io.redirect.valid && (io.redirect.target >= "h800120b0".U && io.redirect.target <= "h80012100".U)) {
  //   printf(p"[BPU REDIRECT] target=0x${Hexadecimal(io.redirect.target)} pc=0x${Hexadecimal(io.redirect.pc)} is_cfi=${io.redirect.is_cfi} taken=${io.redirect.taken}\n")
  // }
}
