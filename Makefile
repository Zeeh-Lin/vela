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
# Source Files
# ==============================
VERILOG     = $(RTL_DIR)/VexRiscv.v
ROM_TB_CPP  = $(SIM_DIR)/SimRom.cpp
TB_CPP      = $(SIM_DIR)/SimMain.cpp
C_SRC       = $(TEST_DIR)/$(TEST).c
ASM_SRC     = $(SIM_DIR)/start.S
LINKER      = $(SIM_DIR)/linker.ld

# ==============================
# Output Files
# ==============================
ELF         = $(BUILD_DIR)/$(TEST).elf
BIN         = $(BUILD_DIR)/$(TEST).bin
ASM         = $(BUILD_DIR)/$(TEST).asm
EXE         = VexRiscvSim
ROM_EXE     = VexRiscvRomSim

# ==============================
# Compilation Flags
# ==============================
CFLAGS      = -march=$(ARCH) -mabi=$(ABI) -nostdlib -O2 -Wall
LDFLAGS     = -T $(LINKER)

# ==============================
# Build Directories
# ==============================
$(BUILD_DIR) $(OBJ_DIR):
	mkdir -p $@

# ==============================
# Default Build (Binary)
# ==============================
all: $(BIN) $(ASM)

$(ELF): $(C_SRC) $(ASM_SRC) $(LINKER) | $(BUILD_DIR)
	$(CC) $(CFLAGS) $(LDFLAGS) $(ASM_SRC) $(C_SRC) -o $@

$(BIN): $(ELF)
	$(OBJCOPY) -O binary $< $@

$(ASM): $(ELF)
	$(OBJDUMP) -D $< > $@

# ==============================
# Verilator Simulation (Binary)
# ==============================
sim: $(VERILOG) $(TB_CPP) $(BIN) | $(BUILD_DIR) $(OBJ_DIR)
	$(VERILATOR) -Wno-WIDTHTRUNC --cc $(VERILOG) --exe $(TB_CPP) \
		--build -Mdir $(OBJ_DIR) -o $(EXE)
	@echo "Running binary simulation..."
	@./$(OBJ_DIR)/$(EXE) $(BIN)

# ==============================
# Verilator ROM-based Simulation
# ==============================
rom: $(VERILOG) $(ROM_TB_CPP) | $(OBJ_DIR)
	$(VERILATOR) -Wno-WIDTHTRUNC --cc $(VERILOG) \
		--exe $(abspath $(ROM_TB_CPP)) \
		--build -Mdir $(OBJ_DIR) -public-flat-rw -public -o $(ROM_EXE)
	@echo "ROM simulation build complete."

sim-rom: rom
	@echo "Running ROM-based simulation..."
	@./$(OBJ_DIR)/$(ROM_EXE)

# ==============================
# Clean
# ==============================
clean:
	rm -rf $(BUILD_DIR) $(OBJ_DIR)

# ==============================
# Phony Targets
# ==============================
.PHONY: all sim rom sim-rom clean
