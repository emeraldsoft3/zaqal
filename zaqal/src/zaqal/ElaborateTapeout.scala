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
      phyRegs           = 96,
      vecPhyRegs        = 64,
      renameSnapshotNum = 16,
      ibufSize          = 16,
      ftbEntries        = 16,
      ftqEntries        = 64,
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
