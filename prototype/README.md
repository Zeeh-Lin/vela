# VutRiscv SpinalHDL Prototype

This directory contains a fresh SpinalHDL prototype for a tensor-oriented
RISC-V accelerator. It intentionally does not reuse the legacy `processor/`
framework.

## Prototype shape

- A control plane that exposes CPU-visible command and status registers
- A vector coprocessor with fixed-function `dot` and `axpy` datapaths
- A local scratchpad per worker tile
- A top-level cluster that replicates worker tiles and exports a simple task bus

The current implementation is a functional hardware skeleton. It is optimized
for fast architectural iteration in simulation, not for RVV compatibility or FPGA
closure.

The `axpy` path is intentionally modeled as a minimal scalar accumulate/writeback
flow in the first revision. It exists to validate command flow and datapath reuse;
the first tensor-relevant acceptance target remains `dot`, followed by `GEMM tile`.

## Repository layout

- `src/main/scala/org/vutriscv/prototype/config`: parameters
- `src/main/scala/org/vutriscv/prototype/hw`: hardware building blocks
- `src/main/scala/org/vutriscv/prototype`: generators
- `software`: bare-metal runtime stubs and workload examples

## Build

This project expects a local Java + sbt environment with SpinalHDL available
through Maven.

```sh
make -C prototype rtl
```

Generated RTL is written to `prototype/rtl/`.

## First implementation targets

1. Single worker tile with control registers, scratchpad, and vector engine
2. Dot-product and AXPY command flow in simulation
3. Multi-worker cluster shell for later static tile scheduling

## Current gaps

- No integrated VexRiscv instance yet
- No DMA or external memory fabric
- No software toolchain integration beyond the command register model
