package zaqal.backend.rename

import chisel3._
import chisel3.util._
import org.chipsalliance.cde.config.Parameters
import zaqal.common._

class RenameTableWrapper(implicit val p: Parameters) extends Module with HasZaqalParameter {
  val io = IO(new Bundle {
    val dec = Vec(decodeWidth, Input(new DecodeSignals))
    val renamePorts = Vec(decodeWidth, Input(new RatWritePort)) // Logical addr + Physical data
    val commitPorts = Vec(decodeWidth, Input(new RatWritePort))
    val commit_is_rf  = Vec(decodeWidth, Input(Bool()))
    val commit_is_fp  = Vec(decodeWidth, Input(Bool()))
    val commit_is_vec = Vec(decodeWidth, Input(Bool()))
    val redirect = Input(Bool())
    
    // Outputs to Backend/Dispatch
    val psrs1 = Vec(decodeWidth, Output(UInt(phyRegIdxWidth.W)))
    val psrs2 = Vec(decodeWidth, Output(UInt(phyRegIdxWidth.W)))
    val psrs3 = Vec(decodeWidth, Output(UInt(phyRegIdxWidth.W)))
    val old_pdest = Vec(decodeWidth, Output(UInt(phyRegIdxWidth.W)))
    
    // Checkpoint IO
    val useSnapshot    = Input(Bool())
    val snptEnq        = Input(Bool())
    val snptEnqIdx     = Input(UInt(log2Up(decodeWidth + 1).W))
    val snptDeqCount   = Input(UInt(log2Up(decodeWidth + 1).W))
    val snptFlushVec   = Input(Vec(renameSnapshotNum, Bool()))
    val snptRestoreIdx = Input(UInt(log2Up(renameSnapshotNum).W))
    val snptEnqPtr     = Output(UInt(log2Up(renameSnapshotNum).W))
    val snptDeqPtr     = Output(UInt(log2Up(renameSnapshotNum).W))
    val snptValids     = Output(Vec(renameSnapshotNum, Bool()))
    val isFull         = Output(Bool())
    
    // Debug
    val debug_int_rat = Output(Vec(32, UInt(phyRegIdxWidth.W)))
    val debug_fp_rat  = Output(Vec(32, UInt(phyRegIdxWidth.W)))
    val debug_vec_rat = Output(Vec(numVRegs, UInt(phyRegIdxWidth.W)))
  })

  val intRat = Module(new RenameTable(32, isFP = false, isVec = false))
  val fpRatOpt  = if (hasFExtension) Some(Module(new RenameTable(32, isFP = true,  isVec = false))) else None
  val vecRatOpt = if (enableRvv) Some(Module(new RenameTable(numVRegs, isFP = false, isVec = true))) else None

  intRat.io.redirect := io.redirect
  fpRatOpt.foreach(_.io.redirect := io.redirect)
  vecRatOpt.foreach(_.io.redirect := io.redirect)

  intRat.io.useSnapshot := io.useSnapshot
  fpRatOpt.foreach(_.io.useSnapshot := io.useSnapshot)
  vecRatOpt.foreach(_.io.useSnapshot := io.useSnapshot)

  intRat.io.snptEnq := io.snptEnq
  intRat.io.snptEnqIdx := io.snptEnqIdx
  intRat.io.snptDeqCount := io.snptDeqCount
  intRat.io.snptFlushVec := io.snptFlushVec
  intRat.io.snptRestoreIdx := io.snptRestoreIdx

  fpRatOpt.foreach { fpRat =>
    fpRat.io.snptEnq := io.snptEnq
    fpRat.io.snptEnqIdx := io.snptEnqIdx
    fpRat.io.snptDeqCount := io.snptDeqCount
    fpRat.io.snptFlushVec := io.snptFlushVec
    fpRat.io.snptRestoreIdx := io.snptRestoreIdx
  }

  vecRatOpt.foreach { vecRat =>
    vecRat.io.snptEnq := io.snptEnq
    vecRat.io.snptEnqIdx := io.snptEnqIdx
    vecRat.io.snptDeqCount := io.snptDeqCount
    vecRat.io.snptFlushVec := io.snptFlushVec
    vecRat.io.snptRestoreIdx := io.snptRestoreIdx
  }

  io.snptEnqPtr := intRat.io.snptEnqPtr
  io.snptDeqPtr := intRat.io.snptDeqPtr
  io.snptValids := intRat.io.snptValids
  io.isFull     := intRat.io.isFull

  for (i <- 0 until decodeWidth) {
    // 1. Route Read Ports based on DecodeSignals
    intRat.io.readPorts(i)(0).addr := io.dec(i).rs1
    intRat.io.readPorts(i)(1).addr := io.dec(i).rs2
    intRat.io.readPorts(i)(2).addr := io.dec(i).rs3

    fpRatOpt.foreach { fpRat =>
      fpRat.io.readPorts(i)(0).addr := io.dec(i).rs1
      fpRat.io.readPorts(i)(1).addr := io.dec(i).rs2
      fpRat.io.readPorts(i)(2).addr := io.dec(i).rs3
    }

    vecRatOpt.foreach { vecRat =>
      vecRat.io.readPorts(i)(0).addr := io.dec(i).rs1
      vecRat.io.readPorts(i)(1).addr := io.dec(i).rs2
      vecRat.io.readPorts(i)(2).addr := io.dec(i).rs3
    }

    val fp_r0 = fpRatOpt.map(_.io.readPorts(i)(0).data).getOrElse(0.U)
    val fp_r1 = fpRatOpt.map(_.io.readPorts(i)(1).data).getOrElse(0.U)
    val fp_r2 = fpRatOpt.map(_.io.readPorts(i)(2).data).getOrElse(0.U)
    val vec_r0 = vecRatOpt.map(_.io.readPorts(i)(0).data).getOrElse(0.U)
    val vec_r1 = vecRatOpt.map(_.io.readPorts(i)(1).data).getOrElse(0.U)
    val vec_r2 = vecRatOpt.map(_.io.readPorts(i)(2).data).getOrElse(0.U)

    io.psrs1(i) := Mux(io.dec(i).rs1_is_vec, vec_r0,
                   Mux(io.dec(i).rs1_use, Mux(io.dec(i).rs1_is_fp, fp_r0, intRat.io.readPorts(i)(0).data), 0.U))
    io.psrs2(i) := Mux(io.dec(i).rs2_is_vec, vec_r1,
                   Mux(io.dec(i).rs2_use, Mux(io.dec(i).rs2_is_fp, fp_r1, intRat.io.readPorts(i)(1).data), 0.U))
    io.psrs3(i) := Mux(io.dec(i).rs3_is_vec, vec_r2,
                   Mux(io.dec(i).rs3_use, Mux(io.dec(i).rs3_is_fp, fp_r2, intRat.io.readPorts(i)(2).data), 0.U))

    // 2. Route Rename Ports (Speculative Update)
    intRat.io.renamePorts(i).wen  := io.renamePorts(i).wen && !io.dec(i).rd_is_fp && !io.dec(i).rd_is_vec
    intRat.io.renamePorts(i).addr := io.renamePorts(i).addr
    intRat.io.renamePorts(i).data := io.renamePorts(i).data

    fpRatOpt.foreach { fpRat =>
      fpRat.io.renamePorts(i).wen   := io.renamePorts(i).wen && io.dec(i).rd_is_fp
      fpRat.io.renamePorts(i).addr  := io.renamePorts(i).addr
      fpRat.io.renamePorts(i).data  := io.renamePorts(i).data
    }

    vecRatOpt.foreach { vecRat =>
      vecRat.io.renamePorts(i).wen  := io.renamePorts(i).wen && io.dec(i).rd_is_vec
      vecRat.io.renamePorts(i).addr := io.renamePorts(i).addr
      vecRat.io.renamePorts(i).data := io.renamePorts(i).data
    }

    val fp_old  = fpRatOpt.map(_.io.old_pdest(i)).getOrElse(0.U)
    val vec_old = vecRatOpt.map(_.io.old_pdest(i)).getOrElse(0.U)

    io.old_pdest(i) := Mux(io.dec(i).rd_is_vec, vec_old,
                       Mux(io.dec(i).rd_is_fp, fp_old, intRat.io.old_pdest(i)))

    // 3. Route Commit Ports (Architectural Update)
    intRat.io.commitPorts(i).wen  := io.commitPorts(i).wen && io.commit_is_rf(i)
    intRat.io.commitPorts(i).addr := io.commitPorts(i).addr
    intRat.io.commitPorts(i).data := io.commitPorts(i).data

    fpRatOpt.foreach { fpRat =>
      fpRat.io.commitPorts(i).wen   := io.commitPorts(i).wen && io.commit_is_fp(i)
      fpRat.io.commitPorts(i).addr  := io.commitPorts(i).addr
      fpRat.io.commitPorts(i).data  := io.commitPorts(i).data
    }

    vecRatOpt.foreach { vecRat =>
      vecRat.io.commitPorts(i).wen  := io.commitPorts(i).wen && io.commit_is_vec(i)
      vecRat.io.commitPorts(i).addr := io.commitPorts(i).addr
      vecRat.io.commitPorts(i).data := io.commitPorts(i).data
    }
  }

  io.debug_int_rat := intRat.io.debug_rat
  io.debug_fp_rat  := fpRatOpt.map(_.io.debug_rat).getOrElse(VecInit(Seq.fill(32)(0.U(phyRegIdxWidth.W))))
  io.debug_vec_rat := vecRatOpt.map(_.io.debug_rat).getOrElse(VecInit(Seq.fill(numVRegs)(0.U(phyRegIdxWidth.W))))
}
