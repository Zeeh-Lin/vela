#include "VVela.h"
#include "VVela_Vela.h"
#include "verilated.h"
#include "verilated_fst_c.h"

#include <array>
#include <cstdint>
#include <cstdlib>
#include <iostream>
#include <string>

namespace {

constexpr uint32_t kResetVector = 0x80000000u;
constexpr int kTimeoutCycles = 200;
constexpr uint32_t kNop = 0x00000013u;
constexpr uint32_t kOpcodeOpImm = 0x13u;
constexpr uint32_t kOpcodeVa = 0x5Bu;
constexpr uint32_t kFunct3Addi = 0x0u;
constexpr uint32_t kFunct3Config = 0x3u;

uint32_t encode_addi(uint32_t rd, uint32_t rs1, int32_t imm) {
  const uint32_t imm12 = static_cast<uint32_t>(imm) & 0xFFFu;
  return (imm12 << 20) | ((rs1 & 0x1Fu) << 15) | (kFunct3Addi << 12) | ((rd & 0x1Fu) << 7) | kOpcodeOpImm;
}

uint32_t encode_vsetvl_rs1(uint32_t rd, uint32_t rs1) {
  return ((rs1 & 0x1Fu) << 15) | (kFunct3Config << 12) | ((rd & 0x1Fu) << 7) | kOpcodeVa;
}

uint32_t encode_vsetvl_uimm(uint32_t rd, uint32_t uimm5) {
  return (1u << 25) | ((uimm5 & 0x1Fu) << 20) | (kFunct3Config << 12) | ((rd & 0x1Fu) << 7) | kOpcodeVa;
}

const std::array<uint32_t, 8> kProgram = {
    encode_addi(1, 0, 3),
    encode_vsetvl_rs1(5, 1),
    encode_vsetvl_uimm(6, 31),
    kNop,
    kNop,
    kNop,
    kNop,
    kNop,
};

struct PendingFetch {
  bool valid = false;
  uint32_t pc = 0;
};

uint32_t fetch_instruction(uint32_t pc) {
  if (pc < kResetVector) {
    return kNop;
  }

  const uint32_t word_index = (pc - kResetVector) >> 2;
  if (word_index < kProgram.size()) {
    return kProgram[word_index];
  }
  return kNop;
}

void drive_i_bus(VVela *top, const PendingFetch &pending) {
  top->iBus_cmd_ready = 1;
  top->iBus_rsp_valid = pending.valid;
  top->iBus_rsp_payload_error = 0;
  top->iBus_rsp_payload_inst = fetch_instruction(pending.pc);
  top->dBus_cmd_ready = 1;
  top->dBus_rsp_ready = 0;
  top->dBus_rsp_error = 0;
  top->dBus_rsp_data = 0;
}

void dump_trace(VVela *top, VerilatedContext *context, VerilatedFstC *trace) {
  top->eval();
  trace->dump(context->time());
  context->timeInc(1);
}

PendingFetch sample_next_fetch(VVela *top) {
  return PendingFetch{
      .valid = static_cast<bool>(top->iBus_cmd_valid),
      .pc = top->iBus_cmd_payload_pc,
  };
}

void step_cycle(VVela *top, VerilatedContext *context, VerilatedFstC *trace, PendingFetch &pending) {
  drive_i_bus(top, pending);
  top->clk = 0;
  dump_trace(top, context, trace);

  drive_i_bus(top, pending);
  top->clk = 1;
  dump_trace(top, context, trace);

  pending = sample_next_fetch(top);
}

bool is_expected_write(uint32_t address) {
  return address == 5u || address == 6u;
}

}  // namespace

int main(int argc, char **argv) {
  VerilatedContext context;
  context.commandArgs(argc, argv);
  context.traceEverOn(true);

  const std::string trace_path = argc > 1 ? argv[1] : "vela_vsetvl_smoke.fst";
  VVela top{&context};
  VerilatedFstC trace;
  PendingFetch pending{};

  top.trace(&trace, 99);
  trace.open(trace_path.c_str());

  auto finish = [&](int exit_code) {
    top.final();
    trace.close();
    std::cout << "FST written to " << trace_path << '\n';
    return exit_code;
  };

  top.reset = 1;
  for (int i = 0; i < 5; ++i) {
    step_cycle(&top, &context, &trace, pending);
  }

  top.reset = 0;

  bool saw_x5 = false;
  bool saw_x6 = false;

  for (int cycle = 0; cycle < kTimeoutCycles; ++cycle) {
    step_cycle(&top, &context, &trace, pending);

    if (!top.Vela->lastStageRegFileWrite_valid) {
      continue;
    }

    const uint32_t address = top.Vela->lastStageRegFileWrite_payload_address;
    const uint32_t data = top.Vela->lastStageRegFileWrite_payload_data;

    if (!is_expected_write(address)) {
      continue;
    }

    if (address == 5u) {
      if (data != 3u) {
        std::cerr << "Unexpected vsetvl x5 writeback: expected 3, got 0x" << std::hex << data << std::dec << '\n';
        return finish(EXIT_FAILURE);
      }
      saw_x5 = true;
      std::cout << "Observed x5 <= " << data << '\n';
    }

    if (address == 6u) {
      if (data != 8u) {
        std::cerr << "Unexpected vsetvl x6 writeback: expected 8, got 0x" << std::hex << data << std::dec << '\n';
        return finish(EXIT_FAILURE);
      }
      saw_x6 = true;
      std::cout << "Observed x6 <= " << data << '\n';
    }

    if (saw_x5 && saw_x6) {
      std::cout << "PASS: observed both vsetvl writebacks within " << (cycle + 1) << " cycles\n";
      return finish(EXIT_SUCCESS);
    }
  }

  std::cerr << "Timeout waiting for vsetvl writebacks. "
            << "saw_x5=" << saw_x5 << " saw_x6=" << saw_x6 << '\n';
  return finish(EXIT_FAILURE);
}
