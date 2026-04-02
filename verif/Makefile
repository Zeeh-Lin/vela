REPO_ROOT := $(abspath $(CURDIR)/..)
BUILD_DIR := $(CURDIR)/build
COMMON_DIR := $(CURDIR)/baremetal/common
TEST_DIR := $(CURDIR)/baremetal/tests
HARNESS_DIR := $(CURDIR)/vela_baremetal

TEST ?= vela_smoke
TRACE_FILE ?= $(BUILD_DIR)/$(TEST).fst
MAX_CYCLES ?= 4000
VELA_FILE ?= $(REPO_ROOT)/hw/gen/Vela.v

RISCV_GCC ?= /opt/riscv/bin/riscv-none-elf-gcc
RISCV_OBJCOPY ?= /opt/riscv/bin/riscv-none-elf-objcopy
VERILATOR ?= verilator
THREAD_COUNT ?= $(shell nproc 2>/dev/null || echo 1)

BAREMETAL_CFLAGS := -march=rv32i -mabi=ilp32 -ffreestanding -nostdlib -nostartfiles -O2 -Wall -Wextra \
	-I$(COMMON_DIR)
BAREMETAL_LDLIBS := -lgcc
HARNESS := $(HARNESS_DIR)/obj_dir/VVela
TEST_ELF = $(BUILD_DIR)/$(TEST).elf
TEST_BIN = $(BUILD_DIR)/$(TEST).bin

all: smoke dot_product

smoke: TEST := vela_smoke
smoke: run

dot_product: TEST := vela_dot_product
dot_product: run

run: rtl $(TEST_BIN) $(HARNESS)
	$(HARNESS) $(TEST_BIN) $(TRACE_FILE) $(MAX_CYCLES)

rtl:
	cd $(REPO_ROOT) && sbt "runMain vela.GenVela"

$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

$(BUILD_DIR)/%.elf: $(TEST_DIR)/%.c $(COMMON_DIR)/crt0.S $(COMMON_DIR)/link.ld $(COMMON_DIR)/vela_instr.h \
	$(COMMON_DIR)/vela_signature.h | $(BUILD_DIR)
	$(RISCV_GCC) $(BAREMETAL_CFLAGS) -T$(COMMON_DIR)/link.ld -o $@ $(COMMON_DIR)/crt0.S $< $(BAREMETAL_LDLIBS)

$(BUILD_DIR)/%.bin: $(BUILD_DIR)/%.elf
	$(RISCV_OBJCOPY) -O binary $< $@

$(HARNESS): $(HARNESS_DIR)/main.cpp $(VELA_FILE)
	cd $(HARNESS_DIR) && $(VERILATOR) -cc $(VELA_FILE) -O3 -CFLAGS -std=c++17 --x-assign unique \
		-Wno-UNOPTFLAT -Wno-WIDTH --trace-fst --exe main.cpp
	$(MAKE) -j$(THREAD_COUNT) -C $(HARNESS_DIR)/obj_dir -f VVela.mk VVela

clean:
	rm -rf $(BUILD_DIR)
	rm -rf $(HARNESS_DIR)/obj_dir

.PHONY: all smoke dot_product run rtl clean
