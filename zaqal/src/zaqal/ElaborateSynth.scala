package zaqal

import zaqal.common._
import circt.stage.ChiselStage

object ElaborateSynth extends App {
  implicit val p = (new ZaqalConfig).alter((site, here, up) => {
    case ZaqalParamsKey => up(ZaqalParamsKey).copy(
      enableDebugPorts = false,
      enableDifftest   = false,
      enableSimMem     = false
    )
  })
  ChiselStage.emitSystemVerilogFile(
    new Core(),
    Array("--target-dir", "build_synth", "--split-verilog"),
    firtoolOpts = Array("--lowering-options=disallowLocalVariables,disallowPackedArrays")
  )
  println("[SUCCESS] Synthesis-clean Core RTL elaborated to build_synth/")
}

