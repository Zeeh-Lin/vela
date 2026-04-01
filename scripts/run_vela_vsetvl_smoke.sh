#!/usr/bin/env bash
set -euo pipefail

repo_root="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
smoke_dir="$repo_root/hw/verilator/vela_vsetvl_smoke"

echo "[1/2] Generate Vela RTL"
(cd "$repo_root" && sbt "runMain vela.GenVela")

echo "[2/2] Run vsetvl Verilator smoke test"
(cd "$smoke_dir" && make clean run VELA_FILE="$repo_root/hw/gen/Vela.v")
