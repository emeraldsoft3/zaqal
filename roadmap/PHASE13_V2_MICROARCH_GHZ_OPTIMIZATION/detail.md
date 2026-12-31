# Phase 13: Zaqal v2 — GHz Microarchitecture, IPC & Physical Optimization

> **Status: [PLANNED — Post-Phase 12 Shipping]**  
> *Informed directly by Phase 12 silicon signoff (`sky130A`), 7 nm (`ASAP7`) Static Timing Analysis bottlenecks, and state-of-the-art RISC-V OoO research (XiangShan Kunminghu / Hot Chips 2024 & HPCA 2026).*

## Goal: Push Zaqal from `282–475 MHz` (7 nm unpipelined) to `≥ 1.5 GHz` & `> 1.5 IPC`

---

## Track 1: 7 nm GHz Timing Closure (Breaking Combinational Bottlenecks)
Measured 7 nm `ASAP7` RVT baselines from Phase 12 showed `Decoder` already runs at **3.42 GHz (`292.73 ps`)**, while 3 combinational paths cap whole-core frequency:

- [ ] **3–4 Stage Pipelined Booth-Wallace `Multiplier`** *(Baseline: `3.55 ns` / `282 MHz` → Target: `> 1.5 GHz`)*
  - Replace the single-cycle 64×64 multiplier with Radix-4 Booth encoding + Wallace/Dadda reduction tree + pipelined final CPA across 3–4 stages, wired into the existing multi-cycle Issue Queue wakeup network.
- [ ] **Parallel-Prefix 64-bit `Adder` (Han-Carlson)** *(Baseline: `2.10 ns` / `475 MHz` → Target: `> 1.4 GHz`)*
  - Replace Yosys's default 64-stage ripple-carry `+` with an explicit Chisel **Han-Carlson** parallel-prefix adder (7-stage depth vs Kogge-Stone's 6 stages, with ~50% less wire congestion on 7 nm), plus separate `ALU` vs `Bitmanip` critical path stages.
- [ ] **`CSRFile` Trap/Mux Pipeline Split** *(Baseline: `2.42 ns` / `413 MHz` → Target: `> 1.2 GHz`)*
  - Separate trap-cause/tval priority encoding from `mtvec`/`stvec` target muxing and register CSR reads.
- [ ] **2-Cycle Pipelined `FPU` Execution** *(Baseline: `-53.49 ns` setup WNS at 50 MHz on `sky130A`)*
  - Pipeline FP unpack/multiply-add/normalize-round stages for clean timing closure on both 130 nm and 7 nm.

---

## Track 2: Frontend & Branch Prediction IPC Upgrades (Inspired by XiangShan Kunminghu)
- [ ] **Fix RVC-Aware RAS Push Address (`BPU.scala:135`)**
  - Detect 16-bit compressed `c.jal` / `c.jalr` calls (`+ 2.U` instead of hardcoded `+ 4.U`) and re-enable `enableBpuRas = true` without mispredicting compressed calls (recovering and beating `2.936` CoreMark/MHz).
- [ ] **Fix `SC.scala` Weight-Table Index Width (`[W005]` Warning)**
  - Widen `SC.scala` dynamic index from 4 bits to 6 bits (`Vec(64, ...)`) so all 64 Statistical Corrector weight rows are actually addressed instead of aliasing to 16 rows.
- [ ] **Branch Predictor Accuracy & Isolation Verification (MPKI + Trace Suite)**
  - Add `mhpmcounter` CSRs for per-predictor branch/indirect-jump/call-return counts and misprediction flushes (`uFTB`, `FTB`, `TAGE`, `ITTAGE`, `SC`, `RAS`).
  - Run CoreMark/SPECint A/B isolation sweeps (`FTB` → `+TAGE` → `+SC` → `+ITTAGE` → `+RAS`) + synthetic alternating/nested/vtable micro-benchmarks and cross-check against a golden software predictor model.
- [ ] **Decoupled Frontend & Zero-Bubble FTQ**
  - Deepen `FTQ` / `IBUF` decoupling between `BPU` and `IFU` so instruction cache misses and prefetching run ahead of decode stalls (matching Kunminghu's decoupled frontend philosophy).
- [ ] **Macro-Op Fusion & Re-calibrated Difftest Hooks**
  - Enable `enableFusion` in production configs while gating Difftest commit/IPC accounting cleanly.

---

## Track 3: Backend OoO & Memory Subsystem Performance
- [ ] **Memory Dependence Prediction (MDP / Store-Set) Tuning**
  - Enable and tune Store-Set / Wait-Table predictors to eliminate false load-store ordering stalls while keeping memory-violation replays near zero.
- [ ] **Composite L1/L2 Prefetcher & Banked Non-Blocking L1D**
  - Combine Stride + Stream + SMS (Spatial Memory Streaming) prefetchers and multi-bank L1D ports to reduce bank conflicts under wide 6-wide OoO issue.
- [ ] **Physical Register File (PRF) Banking & Register Cache**
  - Partition `RegFile` / `FPRegFile` into banked SRAMs with a small fast `RegisterCache` to cut read-port area and energy.

---

## Track 4: Hierarchical Macro Physical Design & Full-ISA Verification
- [ ] **Harden Core Sub-Macros with OpenRAM / Compiled SRAMs**
  - Harden `Rob`, `IssueQueue`, `RegFile`, `ICache`, and `DCache` as separate physical macros (resolving `ITTagePredictor` macro `.spice` LVS linkage too).
- [ ] **SPECint2006 / Embench / CoreMark-Pro Suite**
  - Run full Embench-IoT and SPECint2006 benchmarks to track IPC/GHz gains against XiangShan Kunminghu (`~45 SPECint2006/GHz`).
- [ ] **10,000+ Seed RISCV-DV & Formal Equivalence**
  - Expand constrained-random NEMU Difftest fuzzing from 100 seeds to 10,000+ seeds covering RV64GC + Vector + Hypervisor corner cases.

