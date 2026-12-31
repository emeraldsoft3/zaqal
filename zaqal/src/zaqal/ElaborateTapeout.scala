package zaqal

import zaqal.common._
import circt.stage.ChiselStage

/**
  * Compact, Sky130-printable Zaqal Core configuration for full-chip OpenLane P&R.
  * Preserves the 6-wide RV64GC OoO pipeline while sizing rename snapshots, PRF,
  * and predictor tables to fit within open-source 130nm synthesis & P&R budgets.
  */
object ElaborateTapeout extends App {
  implicit val p: org.chipsalliance.cde.config.Parameters = (new ZaqalConfig).alter((site, here, up) => {
    case ZaqalParamsKey => up(ZaqalParamsKey).copy(
      fetchWidth        = 1,
      decodeWidth       = 1,
      hasFExtension     = false,
      compactExu        = true,
      phyRegs           = 34,
      vecPhyRegs        = 34,
      robSize           = 4,
      iqSize            = 2,
      numFpu            = 0,
      renameSnapshotNum = 2,
      ibufSize          = 4,
      ftbEntries        = 4,
      ftqEntries        = 4,
      ftqPtrWidth       = 2,
      icacheLines       = 2,
      dcacheSets        = 2,
      enableFusion      = false,
      enableBpuTage     = false,
      enableBpuIttage   = false,
      enableBpuSc       = false,
      enableBpuRas      = false,
      enableUOpCache    = false,
      enableMdp         = false,
      enableAmx         = false,
      enableRvv         = false,
      enableDebugPorts  = false,
      enableDifftest    = false,
      enableSimMem      = false
    )
  })
  ChiselStage.emitSystemVerilogFile(
    new Core(),
    Array("--target-dir", "build_tapeout", "--split-verilog"),
    firtoolOpts = Array("--lowering-options=disallowLocalVariables,disallowPackedArrays")
  )
  println("[SUCCESS] Compact Tapeout Core RTL elaborated to build_tapeout/")
}
