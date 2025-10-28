// SimMain.cpp -- minimal runtime loader + validated iBus/dBus handshake
#include <verilated.h>
#include "VVexRiscv.h"
#include <iostream>
#include <fstream>
#include <vector>
#include <iomanip>
#include <cstdint>

#define MEM_SIZE   (1024 * 1024)   // 1 MB simulated memory
#define MEM_BASE   0x80000000      // Must match resetVector & linker.ld
#define MAX_CYCLES 2000000         // safety

VVexRiscv* top;
vluint64_t main_time = 0;
double sc_time_stamp() { return main_time; }

std::vector<uint8_t> memory(MEM_SIZE, 0);

// load binary file into simulated memory at MEM_BASE
void load_bin_to_mem(const char* filename) {
    std::ifstream file(filename, std::ios::binary | std::ios::ate);
    if (!file) {
        std::cerr << "Error: cannot open binary file: " << filename << std::endl;
        exit(1);
    }
    std::streamsize size = file.tellg();
    file.seekg(0, std::ios::beg);
    if ((uint64_t)size > MEM_SIZE) {
        std::cerr << "Warning: binary larger than MEM_SIZE; truncating.\n";
    }
    file.read(reinterpret_cast<char*>(memory.data()), std::min<std::streamsize>(size, MEM_SIZE));
    std::cout << "Loaded binary: " << filename << " (" << size << " bytes)" << std::endl;
}

// helper to read little-endian word from memory vector
static inline uint32_t mem_read_u32(uint32_t addr) {
    uint32_t off = addr - MEM_BASE;
    if (off + 4 > memory.size()) return 0;
    uint32_t w = (uint32_t)memory[off] |
                 ((uint32_t)memory[off+1] << 8) |
                 ((uint32_t)memory[off+2] << 16) |
                 ((uint32_t)memory[off+3] << 24);
    return w;
}

int main(int argc, char **argv) {
    Verilated::commandArgs(argc, argv);
    top = new VVexRiscv;

    const char* binfile = nullptr;
    if (argc > 1) binfile = argv[1];
    else binfile = "build/test.bin"; // default

    load_bin_to_mem(binfile);

    // init signals
    top->clk = 0;
    top->reset = 1;
    top->iBus_cmd_ready = 0;
    top->iBus_rsp_valid = 0;
    top->dBus_cmd_ready = 0;
    top->dBus_rsp_ready = 0;

    // reset for a few cycles
    for (int i = 0; i < 10; ++i) {
        top->clk = !top->clk;
        top->eval();
        main_time++;
    }
    top->reset = 0;

    // pending flags for responses
    bool ibus_rsp_pending = false;
    uint32_t ibus_rsp_inst = 0;
    uint32_t ibus_rsp_pc = 0;

    bool dbus_rsp_pending = false;
    uint32_t dbus_rsp_data = 0;
    uint32_t dbus_rsp_addr = 0;
    bool dbus_rsp_wr = false;

    for (uint64_t cycle = 0; cycle < MAX_CYCLES && !Verilated::gotFinish(); ++cycle) {
        // always ready to accept cmd (simple model)
        top->iBus_cmd_ready = 1;
        top->dBus_cmd_ready = 1;

        // rising edge
        top->clk = 1;
        top->eval();
        main_time++;

        // sample iBus cmd when valid & ready
        if (top->iBus_cmd_valid && top->iBus_cmd_ready && !ibus_rsp_pending) {
            uint32_t pc = top->iBus_cmd_payload_pc;
            uint32_t inst = mem_read_u32(pc);
            ibus_rsp_pending = true;
            ibus_rsp_inst = inst;
            ibus_rsp_pc = pc;
        }

        // respond to iBus if pending
        if (ibus_rsp_pending) {
            top->iBus_rsp_valid = 1;
            top->iBus_rsp_payload_inst = ibus_rsp_inst;
            top->iBus_rsp_payload_error = 0;

            // print trace
            std::cout << std::hex << std::setfill('0')
                      << "PC: 0x" << std::setw(8) << ibus_rsp_pc
                      << "  INST: 0x" << std::setw(8) << ibus_rsp_inst << std::dec << std::endl;

            // check ebreak (both common encodings)
            if (ibus_rsp_inst == 0x00100073 || ibus_rsp_inst == 0x00000073) {
                std::cout << "[EBREAK] PC=0x" << std::hex << ibus_rsp_pc << std::dec << std::endl;
                break;
            }

            // clear pending (1-cycle response)
            ibus_rsp_pending = false;
        } else {
            top->iBus_rsp_valid = 0;
        }

        // dBus handling: sample command then respond
        if (top->dBus_cmd_valid && top->dBus_cmd_ready && !dbus_rsp_pending) {
            uint32_t addr = top->dBus_cmd_payload_address;
            dbus_rsp_addr = addr - MEM_BASE;
            dbus_rsp_wr = top->dBus_cmd_payload_wr;
            if (!dbus_rsp_wr) {
                if (dbus_rsp_addr + 4 <= memory.size()) {
                    dbus_rsp_data = mem_read_u32(addr);
                } else dbus_rsp_data = 0;
            } else {
                // write payload data
                uint32_t w = top->dBus_cmd_payload_data;
                uint32_t off = dbus_rsp_addr;
                if (off + 4 <= memory.size()) {
                    memory[off+0] = w & 0xff;
                    memory[off+1] = (w>>8) & 0xff;
                    memory[off+2] = (w>>16) & 0xff;
                    memory[off+3] = (w>>24) & 0xff;
                }
            }
            dbus_rsp_pending = true;
        }

        if (dbus_rsp_pending) {
            top->dBus_rsp_ready = 1;
            top->dBus_rsp_error = 0;
            if (!dbus_rsp_wr) top->dBus_rsp_data = dbus_rsp_data;
            dbus_rsp_pending = false;
        } else {
            top->dBus_rsp_ready = 0;
        }

        // falling edge
        top->clk = 0;
        top->eval();
        main_time++;
    }

    top->final();
    delete top;
    return 0;
}
