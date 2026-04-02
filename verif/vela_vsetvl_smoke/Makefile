VELA_FILE ?= ../../hw/gen/Vela.v
VERILATOR ?= verilator
THREAD_COUNT ?= $(shell nproc 2>/dev/null || echo 1)
TRACE_FILE ?= vela_vsetvl_smoke.fst

all: run

run: compile
	./obj_dir/VVela $(TRACE_FILE)

verilate: $(VELA_FILE)
	$(VERILATOR) -cc $(VELA_FILE) -O3 -CFLAGS -std=c++17 --x-assign unique \
		-Wno-UNOPTFLAT -Wno-WIDTH --trace-fst --exe main.cpp

compile: verilate
	$(MAKE) -j$(THREAD_COUNT) -C obj_dir -f VVela.mk VVela

clean:
	rm -rf obj_dir
	rm -f $(TRACE_FILE)

.PHONY: all run verilate compile clean
