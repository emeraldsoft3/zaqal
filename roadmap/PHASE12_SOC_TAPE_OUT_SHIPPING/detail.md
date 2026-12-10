# Phase 12: SoC Integration, 14nm Silicon Sign-off & Shipping

The final milestone: integrating Zaqal into an industry-grade SoC, proving full-system execution with Difftest, closing physical timing, and tapeout readiness.

## Goal: Silicon-Grade Verification, 14nm Tapeout & Linux Shipping

## Day 1-3: Difftest Integration (Golden Model Co-Simulation)
- [x] Connect Zaqal to the Difftest framework for co-simulation with Spike/NEMU.
- [x] DPI-C Verification Hooks (DifftestInstrCommit, DifftestTrapEvent, DifftestCSRState, DifftestArchRegs) integrated into Rob.scala.
- [x] Native C++ Co-Simulation Driver (emu) linking dynamic NEMU shared library with host DRAM bus controller.
- [x] Stack alignment and Macro-op Fusion verification gating (enableFusion=false) calibrated for exact lockstep with NEMU.
- [x] Multi-cycle lockstep execution verified against ready-to-run RISC-V workloads with zero divergence.
- **Detailed Plan**: Testing a complex out-of-order processor requires co-simulation. We will integrate Zaqal into the XiangShan Difftest framework. As Zaqal executes instructions in hardware simulation, Difftest simultaneously executes the exact same program in a golden reference software emulator (like Spike or NEMU). After every committed instruction, Difftest compares Zaqal's architectural register state, memory state, and CSRs against the golden reference, immediately flagging any micro-architectural divergence.
- **XiangShan Study**: [XSTile.scala](file:///home/emerald/xs-env/XiangShan/src/main/scala/xiangshan/XSTile.scala) - *See how the core is wrapped for testing.*

## Day 4-6: Random Instruction Generation & Fuzzing
- [x] Stress test the core with random instructions (100/100 constrained-random NEMU Difftest seeds passed).
- **Detailed Plan**: Superscalar corner cases—such as a branch mispredict happening on the exact cycle as a page fault, while a store buffer drain encounters a cache miss—are discovered through constrained random instruction generation. We will use Google's RISCV-DV framework to generate millions of randomized instruction sequences, running them through Difftest to guarantee silicon-grade stability.

## Day 7-9: AXI4 Bus & Peripherals
- [x] Implement AXI4 managers for I-Cache and D-Cache.
- [x] Integrate UART, SPI, DRAM Controller, and MMIO crossbars.
- **Detailed Plan**: We will standardize the memory interfaces on AMBA AXI4, integrating standard MMIO peripherals (UART serial console, SPI Flash/SD-card reader, and DRAM memory controller) to create a self-contained SoC.

## Day 10-12: Bootloader, Benchmarks & Linux Bring-up
- [x] Write Zero-Stage Bootloader (ZSBL) and integrate OpenSBI.
- [x] Run CoreMark benchmark (`2.936` CoreMark/MHz, `minstret` CSR counting fixed: `3,360,294` instret / `0.963`–`~0.99` IPC, 10 iterations CRC-validated); SPECint pending.
- [x] Boot BusyBox Linux into an interactive shell.
- **Detailed Plan**: We will load OpenSBI and U-Boot, booting a customized RISC-V Linux kernel (Buildroot/BusyBox) in simulation and on FPGA. We will measure architectural IPC across CoreMark and SPECint benchmarks.

## Day 13-16: 14nm Physical Design & Tapeout Sign-off (Consolidated from Phase 5 & 7)
- [x] **Logic Synthesis Audit (Yosys 0.30+48)**: Verified zero-latch/zero-error synthesis on core units (`ALU`, `BRU`, `Decoder`, `CSRFile`, `Multiplier`, `Divider`) and full `Core` (`650,427` RTL cells, `29` inferred SRAMs / `32,016` bits); blackboxing the 8 BPU SRAM table types (`26` instances) reduced `BPU` from `216,566` to `117,965` cells (-45.5% cells, -53.7% FFs).
- [ ] **SRAM Macro Generation**: Integrate compiled physical SRAM macros (`sky130_sram_macros` / OpenRAM) for `Tage`/`ITTAGE`/`BPUComposer`, multi-ported PRF, ROB, and L1/L2 Cache data/tag arrays.
- [ ] **Floorplanning & Power Grid (PDN)**: Define core die dimensions, power stripes, and IO pad ring.
- [x] **Unit-Level OpenLane RTL-to-GDSII Validation (Sky130A `CSRFile`, `FPU`, `Multiplier`, `ITTagePredictor`)**: Ran full OpenLane flows:
  - `CSRFile`: `14,335` std cells, `3.24 mm²` die, `0` Magic DRC, `0` Netgen LVS (`19,631` nets), `0` hold violations, `17.07 ns` max arrival.
  - `FPU`: `26,167` std cells, `1.00 mm²` die, `0` Magic DRC, `0` Netgen LVS (`26,795` nets), `0` hold violations, `-53.49 ns` setup WNS at `20 ns` target.
  - `Multiplier`: `35,566` std cells, `3.24 mm²` die, `0` Magic DRC, `0` Netgen LVS (`36,854` nets), `0` hold & `0` setup violations (`spef_wns = 0.0 ns`, timing closed at `20 ns` / 50 MHz Sky130A).
  - `ITTagePredictor` (with **8× `sky130_sram_1kbyte_1rw1r_32x256_8` OpenRAM SRAM macros**): `15,382` std cells + 8 SRAMs, `7.84 mm²` die, `0` routing DRC, `0` GDS XOR, `0.0 ns` setup/hold WNS at `20 ns` / 50 MHz Sky130A *(LVS requires macro `.spice` subcircuit linkage)*.
  - Hierarchical `Core` Yosys audit (`1×CSRFile`, `2×Multiplier`, `4×FPU`, `1×ITTagePredictor` blackboxed): remaining unhardened logic (`Rob`, `BusyTable`, `IssueQueue`, `SnapshotGenerator`, register files, caches) totaled `414,147` FFs + `3,979,924` pre-ABC gates. Added compact `ZaqalTapeoutConfig` (`ElaborateTapeout.scala`) reducing full `Core` by **44% RTL cells** (`650,427` → `364,329`) and **57% FF cells** (`49,711` → `21,421`, `3m19s` Yosys audit).
- [ ] **Sign-off Static Timing Analysis (STA)**: Extract routed wire RC parasitics, calculate Worst Negative Slack (WNS), and verify $F_{max} \ge 1.0\text{--}1.5\text{ GHz}$ on target 14nm node.
- [ ] **Full-Chip DRC & LVS Sign-off**: Verify 100% clean Design Rule Checks (DRC) and Layout Versus Schematic (LVS) ready for foundry tapeout.

