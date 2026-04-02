#include "VVela.h"
#include "VVela_Vela.h"
#include "verilated.h"
#include "verilated_fst_c.h"

#include <cstdint>
#include <cstdlib>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

namespace {

constexpr uint32_t kRamBase = 0x80000000u;
constexpr uint32_t kRamSize = 64u * 1024u;
constexpr uint32_t kSignatureBase = 0x8000ff00u;
constexpr uint32_t kSignatureMagic = 0x56454c41u;
constexpr uint32_t kSignaturePass = 1u;
constexpr uint32_t kSignatureFail = 2u;
constexpr uint32_t kEbreak = 0x00100073u;
constexpr uint32_t kNop = 0x00000013u;
constexpr int kResetCycles = 5;
constexpr int kDefaultTimeoutCycles = 4000;

struct PendingFetch {
  bool valid = false;
  uint32_t pc = 0;
};

struct PendingLoad {
  bool valid = false;
  uint32_t address = 0;
};

struct FiredDBusCmd {
  bool valid = false;
  bool write = false;
  uint32_t address = 0;
  uint32_t data = 0;
  uint8_t mask = 0;
};

struct Signature {
  uint32_t magic = 0;
  uint32_t status = 0;
  uint32_t testId = 0;
  uint32_t observed = 0;
  uint32_t expected = 0;
  uint32_t detail0 = 0;
  uint32_t detail1 = 0;
};

struct MemoryModel {
  std::vector<uint8_t> ram = std::vector<uint8_t>(kRamSize, 0);
  PendingFetch pendingFetch{};
  PendingLoad pendingLoad{};
};

struct Config {
  std::string binaryPath;
  std::string tracePath;
  int maxCycles = kDefaultTimeoutCycles;
};

bool is_ram_address(uint32_t address, size_t size = 1) {
  if (address < kRamBase) {
    return false;
  }
  const uint64_t offset = static_cast<uint64_t>(address) - kRamBase;
  return (offset + size) <= kRamSize;
}

size_t ram_offset(uint32_t address) {
  return static_cast<size_t>(address - kRamBase);
}

uint32_t load_u32(const std::vector<uint8_t> &ram, uint32_t address) {
  if (!is_ram_address(address, 4)) {
    return kNop;
  }

  const size_t offset = ram_offset(address);
  return static_cast<uint32_t>(ram[offset]) | (static_cast<uint32_t>(ram[offset + 1]) << 8) |
         (static_cast<uint32_t>(ram[offset + 2]) << 16) | (static_cast<uint32_t>(ram[offset + 3]) << 24);
}

void store_u32(std::vector<uint8_t> &ram, uint32_t address, uint32_t data, uint8_t mask) {
  if (!is_ram_address(address, 4)) {
    throw std::runtime_error("dBus store outside RAM");
  }

  const size_t offset = ram_offset(address);
  for (uint32_t byte = 0; byte < 4; ++byte) {
    if (((mask >> byte) & 0x1u) == 0u) {
      continue;
    }
    ram[offset + byte] = static_cast<uint8_t>((data >> (byte * 8)) & 0xffu);
  }
}

std::string default_trace_path(const std::string &binaryPath) {
  const size_t dot = binaryPath.find_last_of('.');
  if (dot == std::string::npos) {
    return binaryPath + ".fst";
  }
  return binaryPath.substr(0, dot) + ".fst";
}

Config parse_args(int argc, char **argv) {
  if (argc < 2 || argc > 4) {
    throw std::runtime_error("usage: VVela <binary> [trace.fst] [max_cycles]");
  }

  Config config;
  config.binaryPath = argv[1];
  config.tracePath = argc >= 3 ? argv[2] : default_trace_path(config.binaryPath);
  if (argc == 4) {
    config.maxCycles = std::stoi(argv[3]);
  }
  return config;
}

void load_binary(MemoryModel &memory, const std::string &binaryPath) {
  std::ifstream binary(binaryPath, std::ios::binary);
  if (!binary) {
    throw std::runtime_error("failed to open binary: " + binaryPath);
  }

  binary.seekg(0, std::ios::end);
  const std::streamsize size = binary.tellg();
  binary.seekg(0, std::ios::beg);

  if (size < 0) {
    throw std::runtime_error("failed to size binary: " + binaryPath);
  }

  const uint32_t maxProgramBytes = kSignatureBase - kRamBase;
  if (static_cast<uint64_t>(size) > maxProgramBytes) {
    throw std::runtime_error("binary exceeds RAM space below signature region");
  }

  binary.read(reinterpret_cast<char *>(memory.ram.data()), size);
  if (!binary) {
    throw std::runtime_error("failed to read binary: " + binaryPath);
  }
}

Signature read_signature(const MemoryModel &memory) {
  Signature signature;
  signature.magic = load_u32(memory.ram, kSignatureBase + 0u);
  signature.status = load_u32(memory.ram, kSignatureBase + 4u);
  signature.testId = load_u32(memory.ram, kSignatureBase + 8u);
  signature.observed = load_u32(memory.ram, kSignatureBase + 12u);
  signature.expected = load_u32(memory.ram, kSignatureBase + 16u);
  signature.detail0 = load_u32(memory.ram, kSignatureBase + 20u);
  signature.detail1 = load_u32(memory.ram, kSignatureBase + 24u);
  return signature;
}

bool signature_is_zero(const Signature &signature) {
  return signature.magic == 0 && signature.status == 0 && signature.testId == 0 && signature.observed == 0 &&
         signature.expected == 0 && signature.detail0 == 0 && signature.detail1 == 0;
}

void drive_buses(VVela *top, const MemoryModel &memory) {
  top->iBus_cmd_ready = 1;
  top->iBus_rsp_valid = memory.pendingFetch.valid;
  top->iBus_rsp_payload_error = 0;
  top->iBus_rsp_payload_inst = memory.pendingFetch.valid ? load_u32(memory.ram, memory.pendingFetch.pc) : kNop;

  top->dBus_cmd_ready = 1;
  top->dBus_rsp_ready = memory.pendingLoad.valid;
  top->dBus_rsp_error = 0;
  top->dBus_rsp_data = memory.pendingLoad.valid ? load_u32(memory.ram, memory.pendingLoad.address) : 0u;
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

PendingLoad sample_next_load(VVela *top) {
  if (!top->dBus_cmd_valid || !top->dBus_cmd_ready || top->dBus_cmd_payload_wr) {
    return PendingLoad{};
  }

  return PendingLoad{
      .valid = true,
      .address = top->dBus_cmd_payload_address,
  };
}

FiredDBusCmd sample_fired_dbus_cmd(VVela *top) {
  return FiredDBusCmd{
      .valid = static_cast<bool>(top->dBus_cmd_valid && top->dBus_cmd_ready),
      .write = static_cast<bool>(top->dBus_cmd_payload_wr),
      .address = top->dBus_cmd_payload_address,
      .data = top->dBus_cmd_payload_data,
      .mask = top->dBus_cmd_payload_mask,
  };
}

void step_cycle(VVela *top, VerilatedContext *context, VerilatedFstC *trace, MemoryModel &memory) {
  drive_buses(top, memory);
  top->clk = 0;
  dump_trace(top, context, trace);

  const FiredDBusCmd firedDBusCmd = sample_fired_dbus_cmd(top);

  drive_buses(top, memory);
  top->clk = 1;
  dump_trace(top, context, trace);

  memory.pendingFetch = sample_next_fetch(top);
  memory.pendingLoad = PendingLoad{};

  if (!firedDBusCmd.valid) {
    return;
  }

  if (firedDBusCmd.write) {
    store_u32(memory.ram, firedDBusCmd.address, firedDBusCmd.data, firedDBusCmd.mask);
  } else {
    memory.pendingLoad = PendingLoad{
        .valid = true,
        .address = firedDBusCmd.address,
    };
  }
}

void print_signature(const Signature &signature) {
  std::ios_base::fmtflags flags = std::cout.flags();
  std::cout << std::hex << std::showbase << "signature:"
            << " magic=" << signature.magic << " status=" << signature.status << " test_id=" << signature.testId
            << " observed=" << signature.observed << " expected=" << signature.expected
            << " detail0=" << signature.detail0 << " detail1=" << signature.detail1 << '\n';
  std::cout.flags(flags);
}

void print_core_context(VVela *top) {
  std::ios_base::fmtflags flags = std::cerr.flags();
  std::cerr << std::hex << std::showbase << "core:"
            << " last_pc=" << top->Vela->lastStagePc << " last_inst=" << top->Vela->lastStageInstruction
            << " last_valid=" << static_cast<uint32_t>(top->Vela->lastStageIsValid)
            << " last_firing=" << static_cast<uint32_t>(top->Vela->lastStageIsFiring)
            << " ibus_valid=" << static_cast<uint32_t>(top->iBus_cmd_valid) << " ibus_pc=" << top->iBus_cmd_payload_pc
            << " dbus_valid=" << static_cast<uint32_t>(top->dBus_cmd_valid)
            << " dbus_wr=" << static_cast<uint32_t>(top->dBus_cmd_payload_wr)
            << " dbus_addr=" << top->dBus_cmd_payload_address << " dbus_rsp=" << static_cast<uint32_t>(top->dBus_rsp_ready)
            << " dbus_state=" << static_cast<uint32_t>(top->Vela->__PVT___zz_2)
            << " vela_lifecycle=" << static_cast<uint32_t>(top->Vela->__PVT__VelaPlugin_lifecycle)
            << " vela_phase=" << static_cast<uint32_t>(top->Vela->__PVT__VelaPlugin_elemPhase)
            << " vela_cmd_valid=" << static_cast<uint32_t>(top->Vela->__PVT__VelaPlugin_command_valid)
            << " vela_kind=" << static_cast<uint32_t>(top->Vela->__PVT__VelaPlugin_command_kind)
            << " vela_form=" << static_cast<uint32_t>(top->Vela->__PVT__VelaPlugin_command_form)
            << " vela_elem=" << static_cast<uint32_t>(top->Vela->__PVT__VelaPlugin_elemIdx)
            << " vela_rs1=" << top->Vela->__PVT__VelaPlugin_command_rs1Value << '\n';
  std::cerr.flags(flags);
}

enum class ResultKind {
  Pass,
  Timeout,
  NoEbreak,
  SignatureMissing,
  SignatureStatusFail,
  SignatureMismatch,
};

ResultKind classify_result(bool sawEbreak, bool timedOut, const Signature &signature) {
  if (!sawEbreak) {
    if (timedOut && signature.magic == kSignatureMagic && signature.status != 0) {
      return ResultKind::NoEbreak;
    }
    return ResultKind::Timeout;
  }

  if (signature_is_zero(signature) || signature.status == 0) {
    return ResultKind::SignatureMissing;
  }

  if (signature.magic != kSignatureMagic || (signature.status != kSignaturePass && signature.status != kSignatureFail)) {
    return ResultKind::SignatureMismatch;
  }

  if (signature.status == kSignatureFail) {
    return ResultKind::SignatureStatusFail;
  }

  return ResultKind::Pass;
}

}  // namespace

int main(int argc, char **argv) {
  try {
    const Config config = parse_args(argc, argv);

    VerilatedContext context;
    context.commandArgs(argc, argv);
    context.traceEverOn(true);

    VVela top{&context};
    VerilatedFstC trace;
    MemoryModel memory{};

    load_binary(memory, config.binaryPath);

    top.trace(&trace, 99);
    trace.open(config.tracePath.c_str());

    auto finish = [&](int exitCode) {
      top.final();
      trace.close();
      std::cout << "FST written to " << config.tracePath << '\n';
      return exitCode;
    };

    top.reset = 1;
    for (int cycle = 0; cycle < kResetCycles; ++cycle) {
      step_cycle(&top, &context, &trace, memory);
    }

    top.reset = 0;

    bool sawEbreak = false;
    bool timedOut = false;
    uint64_t cycles = 0;

    for (; cycles < static_cast<uint64_t>(config.maxCycles); ++cycles) {
      step_cycle(&top, &context, &trace, memory);

      if (top.Vela->lastStageIsValid && top.Vela->lastStageIsFiring && top.Vela->lastStageInstruction == kEbreak) {
        sawEbreak = true;
        ++cycles;
        break;
      }
    }

    if (!sawEbreak && cycles >= static_cast<uint64_t>(config.maxCycles)) {
      timedOut = true;
    }

    const Signature signature = read_signature(memory);
    const ResultKind result = classify_result(sawEbreak, timedOut, signature);

    switch (result) {
      case ResultKind::Pass:
        std::cout << "PASS: test_id=0x" << std::hex << signature.testId << std::dec << " cycles=" << cycles
                  << " detail0=" << signature.detail0 << " detail1=" << signature.detail1 << '\n';
        return finish(EXIT_SUCCESS);
      case ResultKind::Timeout:
        std::cerr << "FAIL(timeout): no ebreak within " << cycles << " cycles\n";
        print_signature(signature);
        print_core_context(&top);
        return finish(EXIT_FAILURE);
      case ResultKind::NoEbreak:
        std::cerr << "FAIL(no_ebreak): signature was written but no ebreak retired within " << cycles << " cycles\n";
        print_signature(signature);
        print_core_context(&top);
        return finish(EXIT_FAILURE);
      case ResultKind::SignatureMissing:
        std::cerr << "FAIL(signature_missing): ebreak retired but signature is absent or incomplete\n";
        print_signature(signature);
        print_core_context(&top);
        return finish(EXIT_FAILURE);
      case ResultKind::SignatureStatusFail:
        std::cerr << "FAIL(signature_status_fail): test_id=0x" << std::hex << signature.testId << std::dec
                  << " cycles=" << cycles << '\n';
        print_signature(signature);
        print_core_context(&top);
        return finish(EXIT_FAILURE);
      case ResultKind::SignatureMismatch:
        std::cerr << "FAIL(signature_mismatch): malformed signature observed after ebreak\n";
        print_signature(signature);
        print_core_context(&top);
        return finish(EXIT_FAILURE);
    }
  } catch (const std::exception &exception) {
    std::cerr << "Harness error: " << exception.what() << '\n';
  }

  return EXIT_FAILURE;
}
