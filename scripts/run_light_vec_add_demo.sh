#!/usr/bin/env bash
set -euo pipefail

repo_root="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
custom_dir="$repo_root/third_party/VexRiscv/src/test/cpp/custom/simd_add"
regression_dir="$repo_root/third_party/VexRiscv/src/test/cpp/regression"

echo "[1/3] Generate VexRiscv RTL with the packed vector add instruction"
(cd "$repo_root" && sbt "runMain vexriscv.demo.GenCustomSimdAdd")

echo "[2/3] Build the custom SIMD add self-check program"
(cd "$custom_dir" && make clean all)

echo "[3/3] Run the Verilator regression and check custom_simd_add"
(cd "$regression_dir" && make clean run IBUS=SIMPLE DBUS=SIMPLE CSR=no MMU=no DEBUG_PLUGIN=no MUL=no DIV=no DHRYSTONE=no REDO=1 CUSTOM_SIMD_ADD=yes WITH_RISCV_REF=no)
