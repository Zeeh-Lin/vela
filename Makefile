# ==============================
# Basic Config
# ==============================
ARCH        = rv32i
ABI         = ilp32
CROSS       = riscv32-unknown-elf
CC          = $(CROSS)-gcc
OBJDUMP     = $(CROSS)-objdump
OBJCOPY     = $(CROSS)-objcopy
VERILATOR   = verilator

TEST        ?= test
BUILD_DIR   = build
OBJ_DIR     = obj_dir
RTL_DIR     = rtl
SIM_DIR     = sim
TEST_DIR    = cpu-tests/tests

# ==============================
# Files
# ==============================
C_SRC       = $(TEST_DIR)/$(TEST).c
ASM_SRC     = $(SIM_DIR)/start.S
LINKER      = $(SIM_DIR)/linker.ld
ELF         = $(BUILD_DIR)/$(TEST).elf
BIN         = $(BUILD_DIR)/$(TEST).bin
ASM         = $(BUILD_DIR)/$(TEST).asm
VERILOG     = $(RTL_DIR)/VexRiscv.v
TB_CPP      = $(SIM_DIR)/SimMain.cpp
EXE         = $(BUILD_DIR)/VexRiscvSim

# ==============================
# Compilation Flags
# ==============================
CFLAGS      = -march=$(ARCH) -mabi=$(ABI) -nostdlib -O2 -Wall
LDFLAGS     = -T $(LINKER)

# ==============================
# Default Build
# ==============================
all: $(BIN) $(ASM)

$(ELF): $(C_SRC) $(ASM_SRC) $(LINKER)
	mkdir -p $(BUILD_DIR)
	$(CC) $(CFLAGS) $(LDFLAGS) $(ASM_SRC) $(C_SRC) -o $@

$(BIN): $(ELF)
	$(OBJCOPY) -O binary $< $@

$(ASM): $(ELF)
	$(OBJDUMP) -D $< > $@

# ==============================
# Verilator Simulation
# ==============================
sim: $(VERILOG) $(TB_CPP) $(BIN)
	mkdir -p $(BUILD_DIR) $(OBJ_DIR)
	$(VERILATOR) -Wno-WIDTHTRUNC --cc $(VERILOG) --exe $(TB_CPP) \
		--build -Mdir $(OBJ_DIR) -o $(abspath $(EXE))
	@echo "Running binary simulation..."
	@./$(EXE) $(abspath $(BIN))

# ==============================
# Verilator ROM-based Simulation
# ==============================
ROM_TB_CPP  = $(SIM_DIR)/SimRom.cpp
ROM_EXE     = $(BUILD_DIR)/VexRiscvRomSim

sim-rom: $(VERILOG) $(ROM_TB_CPP)
	mkdir -p $(BUILD_DIR) $(OBJ_DIR)
	$(VERILATOR) -Wno-WIDTHTRUNC --cc $(VERILOG) \
		--exe $(abspath $(ROM_TB_CPP)) \
		--build -Mdir $(OBJ_DIR) -o $(abspath $(ROM_EXE))
	@echo "Running ROM-based simulation..."
	@./$(ROM_EXE)

# ==============================
# Clean
# ==============================
clean:
	rm -rf $(BUILD_DIR) $(OBJ_DIR)

.PHONY: all sim clean
