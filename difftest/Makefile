BUILD_DIR     = $(abspath ../build)
EMU_BIN       = $(BUILD_DIR)/emu
OBJ_DIR       = $(BUILD_DIR)/emu_obj
CSRC_DIR      = $(abspath ./csrc)

BUILD_SOC_DIR = $(abspath ../build_soc)
SOC_EMU_BIN   = $(BUILD_SOC_DIR)/soc_emu
SOC_OBJ_DIR   = $(BUILD_SOC_DIR)/soc_emu_obj
SOC_FAST_BIN  = $(BUILD_SOC_DIR)/soc_emu_fast
SOC_FAST_DIR  = $(BUILD_SOC_DIR)/soc_emu_fast_obj

VERILATOR ?= verilator
MILL      ?= ./mill

VERILATOR_FLAGS = \
	--cc \
	--exe \
	--threads 4 \
	-O3 \
	--top-module Core \
	-Mdir $(OBJ_DIR) \
	-Wno-fatal \
	-Wno-WIDTH \
	-Wno-CASEINCOMPLETE \
	-Wno-TIMESCALEMOD \
	-Wno-UNOPTFLAT \
	-Wno-PINMISSING \
	--x-initial 0 \
	--x-assign 0 \
	--autoflush \
	-CFLAGS "-O3 -std=c++17 -I$(CSRC_DIR)" \
	-LDFLAGS "-ldl"

VERILATOR_SOC_FLAGS = \
	--cc \
	--exe \
	--threads 4 \
	-O3 \
	--trace \
	--top-module ZaqalSoCTop \
	-Mdir $(SOC_OBJ_DIR) \
	-Wno-fatal \
	-Wno-WIDTH \
	-Wno-CASEINCOMPLETE \
	-Wno-TIMESCALEMOD \
	-Wno-UNOPTFLAT \
	-Wno-PINMISSING \
	--x-initial 0 \
	--x-assign 0 \
	--autoflush \
	-CFLAGS "-O3 -std=c++17 -I$(CSRC_DIR)" \
	-LDFLAGS "-ldl"

SRCS_V = $(wildcard $(BUILD_DIR)/*.v) $(wildcard $(BUILD_DIR)/*.sv)
SRCS_C = $(CSRC_DIR)/emu_main.cpp $(CSRC_DIR)/difftest_bridge.cpp

SRCS_SOC_V = $(wildcard $(BUILD_SOC_DIR)/*.v) $(wildcard $(BUILD_SOC_DIR)/*.sv)
SRCS_SOC_C = $(CSRC_DIR)/soc_emu.cpp $(CSRC_DIR)/difftest_bridge.cpp

.PHONY: all emu soc_emu soc_emu_fast elaborate elaborate_soc clean

all: emu

elaborate:
	cd .. && $(MILL) zaqal.runMain zaqal.Elaborate

elaborate_soc:
	cd .. && $(MILL) zaqal.runMain zaqal.ElaborateSoC --target-dir build_soc

$(EMU_BIN): $(SRCS_V) $(SRCS_C)
	@mkdir -p $(OBJ_DIR)
	@echo "--- [1/2] Verilating Zaqal RTL with DPI-C Harness ---"
	$(VERILATOR) $(VERILATOR_FLAGS) $(SRCS_V) $(SRCS_C)
	@echo "--- [2/2] Compiling Native C++ Simulation Binary ($(EMU_BIN)) ---"
	$(MAKE) -j$$(nproc) -C $(OBJ_DIR) -f VCore.mk VCore
	@cp $(OBJ_DIR)/VCore $(EMU_BIN)
	@echo "==============================================================="
	@echo "  SUCCESS: Native Difftest Binary Built at: $(EMU_BIN)"
	@echo "==============================================================="

$(SOC_EMU_BIN): $(SRCS_SOC_V) $(SRCS_SOC_C)
	@mkdir -p $(SOC_OBJ_DIR)
	@echo "--- [1/2] Verilating Zaqal SoC RTL (with Trace) ---"
	$(VERILATOR) $(VERILATOR_SOC_FLAGS) $(SRCS_SOC_V) $(SRCS_SOC_C)
	@echo "--- [2/2] Compiling SoC Simulation Binary ($(SOC_EMU_BIN)) ---"
	$(MAKE) -j$$(nproc) -C $(SOC_OBJ_DIR) -f VZaqalSoCTop.mk VZaqalSoCTop
	@cp $(SOC_OBJ_DIR)/VZaqalSoCTop $(SOC_EMU_BIN)
	@echo "==============================================================="
	@echo "  SUCCESS: Zaqal SoC Binary Built at: $(SOC_EMU_BIN)"
	@echo "==============================================================="

VERILATOR_SOC_FAST_FLAGS = $(filter-out --trace,$(VERILATOR_SOC_FLAGS))
VERILATOR_SOC_FAST_FLAGS := $(patsubst -Mdir $(SOC_OBJ_DIR),-Mdir $(SOC_FAST_DIR),$(VERILATOR_SOC_FAST_FLAGS))

$(SOC_FAST_BIN): $(SRCS_SOC_V) $(SRCS_SOC_C)
	@mkdir -p $(SOC_FAST_DIR)
	@echo "--- [1/2] Verilating Zaqal SoC RTL (NO_TRACE Fast Build) ---"
	$(VERILATOR) $(subst $(SOC_OBJ_DIR),$(SOC_FAST_DIR),$(filter-out --trace,$(VERILATOR_SOC_FLAGS))) $(SRCS_SOC_V) $(SRCS_SOC_C)
	@echo "--- [2/2] Compiling Fast SoC Simulation Binary ($(SOC_FAST_BIN)) ---"
	$(MAKE) -j$$(nproc) -C $(SOC_FAST_DIR) -f VZaqalSoCTop.mk VZaqalSoCTop
	@cp $(SOC_FAST_DIR)/VZaqalSoCTop $(SOC_FAST_BIN)
	@echo "==============================================================="
	@echo "  SUCCESS: Fast Zaqal SoC Binary Built at: $(SOC_FAST_BIN)"
	@echo "==============================================================="

emu: $(EMU_BIN)
soc_emu: $(SOC_EMU_BIN)
soc_emu_fast: $(SOC_FAST_BIN)

clean:
	rm -rf $(OBJ_DIR) $(EMU_BIN) $(SOC_OBJ_DIR) $(SOC_EMU_BIN)
