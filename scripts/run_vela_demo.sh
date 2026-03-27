#!/usr/bin/env bash
set -euo pipefail

repo_root="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
custom_dir="$repo_root/third_party/VexRiscv/src/test/cpp/custom/light_vector"
regression_dir="$repo_root/third_party/VexRiscv/src/test/cpp/regression"

echo "[1/3] Generate VexRiscv RTL with the lightweight vector plugin"
(cd "$repo_root" && sbt "runMain vela.lightvector.GenLightVectorProcessor")

echo "[2/3] Build the lightweight vector self-check program"
(cd "$custom_dir" && make clean all)

echo "[3/3] Run the Verilator regression and check light_vector"
(cd "$regression_dir" && make clean run VEXRISCV_FILE="$repo_root/VexRiscv.v" IBUS=SIMPLE DBUS=SIMPLE CSR=no MMU=no DEBUG_PLUGIN=no MUL=no DIV=no DHRYSTONE=no REDO=1 CUSTOM_LIGHT_VECTOR=yes WITH_RISCV_REF=no)
