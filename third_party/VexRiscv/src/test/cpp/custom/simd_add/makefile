PROJ_NAME=custom_simd_add

RISCV_PATH ?= /opt/riscv
TOOLCHAIN_BINDIR ?= $(firstword \
  $(foreach dir,$(RISCV_PATH)/bin /opt/riscv/bin /usr/bin /usr/local/bin,\
    $(if $(wildcard $(dir)/riscv-none-elf-gcc),$(dir),$(if $(wildcard $(dir)/riscv64-unknown-elf-gcc),$(dir),))))
ifeq ($(TOOLCHAIN_BINDIR),)
$(error No supported RISC-V GCC toolchain found. Set TOOLCHAIN_BINDIR or RISCV_PATH)
endif

RISCV_NAME ?= $(if $(wildcard $(TOOLCHAIN_BINDIR)/riscv-none-elf-gcc),riscv-none-elf,riscv64-unknown-elf)
CFLAGS += -march=rv32i -mabi=ilp32
RISCV_OBJCOPY = $(TOOLCHAIN_BINDIR)/$(RISCV_NAME)-objcopy
RISCV_OBJDUMP = $(TOOLCHAIN_BINDIR)/$(RISCV_NAME)-objdump
RISCV_CC = $(TOOLCHAIN_BINDIR)/$(RISCV_NAME)-gcc
LDSCRIPT=src/ld


SRCS = 	$(wildcard src/*.c) \
        $(wildcard src/*.cpp)  \
        $(wildcard src/*.S)


CFLAGS += -static
LDFLAGS += -e_start -T $(LDSCRIPT) -nostartfiles  -Wl,-Map,$(OBJDIR)/$(PROJ_NAME).map -Wl,--print-memory-usage
OBJDIR = build
OBJS := $(SRCS)
OBJS := $(OBJS:.c=.o)
OBJS := $(OBJS:.cpp=.o)
OBJS := $(OBJS:.S=.o)
OBJS := $(addprefix $(OBJDIR)/,$(OBJS))



all: $(OBJDIR)/$(PROJ_NAME).elf $(OBJDIR)/$(PROJ_NAME).hex $(OBJDIR)/$(PROJ_NAME).asm $(OBJDIR)/$(PROJ_NAME).v
	@echo "done"

$(OBJDIR)/%.elf: $(OBJS) | $(OBJDIR)
	$(RISCV_CC) $(CFLAGS) -o $@ $^ $(LDFLAGS) $(LIBS)

%.hex: %.elf
	$(RISCV_OBJCOPY) -O ihex $^ $@

%.bin: %.elf
	$(RISCV_OBJCOPY) -O binary $^ $@

%.v: %.elf
	$(RISCV_OBJCOPY) -O verilog $^ $@

%.asm: %.elf
	$(RISCV_OBJDUMP) -S -d $^ > $@

$(OBJDIR)/%.o: %.c
	mkdir -p $(dir $@)
	$(RISCV_CC) -c $(CFLAGS)  $(INC) -o $@ $^

$(OBJDIR)/%.o: %.cpp
	mkdir -p $(dir $@)
	$(RISCV_CC) -c $(CFLAGS)  $(INC) -o $@ $^

$(OBJDIR)/%.o: %.S
	mkdir -p $(dir $@)
	$(RISCV_CC) -c $(CFLAGS) -o $@ $^ -D__ASSEMBLY__=1

$(OBJDIR):
	mkdir -p $@

clean:
	rm -f $(OBJDIR)/$(PROJ_NAME).elf
	rm -f $(OBJDIR)/$(PROJ_NAME).hex
	rm -f $(OBJDIR)/$(PROJ_NAME).map
	rm -f $(OBJDIR)/$(PROJ_NAME).v
	rm -f $(OBJDIR)/$(PROJ_NAME).asm
	find $(OBJDIR) -type f -name '*.o' -print0 | xargs -0 -r rm

.SECONDARY: $(OBJS)
.PHONY: all clean

