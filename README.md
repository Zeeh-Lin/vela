# Acc Workbench

This repository now builds from the root `sbt` project and vendors the `VexRiscv` CPU sources directly into `hw/spinal`.

- Main CPU package: `vexriscv.*`
- Root build tool: `sbt`
- Vendored CPU sources: `hw/spinal/vexriscv`
- Extra vendored dependency used by VexRiscv demos: `hw/spinal/spinal/lib/eda/icestorm`

## Basic Commands

```sh
# Compile the whole root project, including the vendored VexRiscv sources
sbt compile

# Generate the minimal packed-vector-add CPU RTL
sbt "runMain vexriscv.demo.GenCustomSimdAdd"

# Run the template smoke simulation that still lives in the repo
sbt "runMain projectname.MyTopLevelSim"
```


## Light Vector Add Demo

This repository includes a minimal packed-vector add path built on the vendored `VexRiscv` custom instruction flow.

- Vector semantic: one 32-bit register carries four 8-bit lanes
- Operation: lane-wise add with truncation inside each 8-bit lane
- CPU role: scalar code still loads, loops and stores; the custom instruction only accelerates the packed add itself

### One-command smoke run

```sh
./scripts/run_light_vec_add_demo.sh
```

That script does three things:

1. Generates a `VexRiscv` RTL with the custom packed add instruction enabled
2. Builds the `custom_simd_add` self-check program
3. Runs the Verilator regression until `SUCCESS custom_simd_add`

### Manual flow

```sh
sbt "runMain vexriscv.demo.GenCustomSimdAdd"

cd third_party/VexRiscv/src/test/cpp/custom/simd_add
make clean all

cd ../regression
make clean run IBUS=SIMPLE DBUS=SIMPLE CSR=no MMU=no DEBUG_PLUGIN=no MUL=no DIV=no DHRYSTONE=no REDO=1 CUSTOM_SIMD_ADD=yes WITH_RISCV_REF=no
```

The `custom/simd_add` makefile now auto-detects either `riscv-none-elf-*` or `riscv64-unknown-elf-*` from common install locations. Override `TOOLCHAIN_BINDIR` or `RISCV_PATH` if your toolchain lives elsewhere.
