// SimMain_fixed.cpp  (替换你的 SimMain.cpp 内容)
#include <verilated.h>
#include "VVexRiscv.h"
#include <iostream>
#include <fstream>
#include <vector>
#include <iomanip>
#include "rom.h"

#define MEM_SIZE   (1024 * 1024)   // 1 MB simulated memory
#define MEM_BASE   0x80000000      // Must match linker.ld
#define MAX_CYCLES 200000          // Safety limit

VVexRiscv* top;
vluint64_t main_time = 0;
double sc_time_stamp() { return main_time; }

std::vector<uint8_t> memory(MEM_SIZE, 0);
std::ofstream trace_out("trace.txt");

// 简单把 rom 内容拷贝到模拟内存（可选）
void load_rom_to_mem(ROM &rom) {
    // ROM::read accepts absolute PC; copy a few words
    for (uint32_t off = 0; off < 1024 && (MEM_BASE + off*4) < (MEM_BASE + MEM_SIZE); ++off) {
        uint32_t pc = MEM_BASE + off*4;
        uint32_t w = rom.read(pc);
        uint32_t idx = off*4;
        memory[idx+0] = w & 0xff;
        memory[idx+1] = (w>>8) & 0xff;
        memory[idx+2] = (w>>16) & 0xff;
        memory[idx+3] = (w>>24) & 0xff;
    }
}

int main(int argc, char **argv) {
    Verilated::commandArgs(argc, argv);
    top = new VVexRiscv;
    ROM rom;

    // 初始化信号
    top->clk = 0;
    top->reset = 1;
    top->iBus_cmd_ready = 0;
    top->iBus_rsp_valid = 0;
    top->dBus_rsp_ready = 0;

    load_rom_to_mem(rom);

    // 复位若干周期
    for (int i = 0; i < 10; i++) {
        top->clk = !top->clk;
        top->eval();
        main_time++;
    }
    top->reset = 0;

    // iBus 响应延迟机制
    bool ibus_rsp_pending = false;
    uint32_t ibus_rsp_inst = 0;
    uint32_t ibus_rsp_pc = 0;

    // dBus 响应延迟机制 (简单实现)
    bool dbus_rsp_pending = false;
    uint32_t dbus_rsp_data = 0;
    uint32_t dbus_rsp_addr = 0;
    bool dbus_rsp_wr = false;

    for (int cycle = 0; cycle < MAX_CYCLES && !Verilated::gotFinish(); ++cycle) {
        // ========== 上升沿前：准备接受 cmd（始终驱动 ready = 1 更简单可靠） ==========
        // 对于简单 ROM 模拟，我们总是准备好接受 iBus 请求
        top->iBus_cmd_ready = 1;

        // 对 dBus，根据是否有未完成应答决定 ready。这里简化为总是 ready=1
        top->dBus_cmd_ready = 1;

        // 产生上升沿
        top->clk = 1;
        top->eval();
        main_time++;

        // ========== 在上升沿后 CPU 已驱动 cmd.valid，我们检测并采样 ==========

        // 处理 iBus: 当 CPU 发出 cmd.valid 且我们 ready，那么采样地址并准备在下一个半周期或同周期返回 rsp
        if (top->iBus_cmd_valid && top->iBus_cmd_ready && !ibus_rsp_pending) {
            uint32_t pc = top->iBus_cmd_payload_pc;
            uint32_t offset = pc - MEM_BASE;
            uint32_t inst = 0x00000013; // default NOP
            if (offset + 4 <= MEM_SIZE) {
                inst = (uint32_t)memory[offset]
                     | ((uint32_t)memory[offset+1] << 8)
                     | ((uint32_t)memory[offset+2] << 16)
                     | ((uint32_t)memory[offset+3] << 24);
            }
            ibus_rsp_pending = true;
            ibus_rsp_inst = inst;
            ibus_rsp_pc = pc;
            // Note: we don't immediately assert iBus_rsp_valid here to mimic 1-cycle response.
        }

        // 如果有待响应的 iBus 请求，则在此周期（或下一周期）驱动 rsp_valid。
        if (ibus_rsp_pending) {
            top->iBus_rsp_valid = 1;
            top->iBus_rsp_payload_inst = ibus_rsp_inst;
            top->iBus_rsp_payload_error = 0;

            // 打印 trace
            std::cout << std::hex << std::setfill('0')
                      << "PC: 0x" << std::setw(8) << ibus_rsp_pc
                      << "  INST: 0x" << std::setw(8) << ibus_rsp_inst << std::dec << std::endl;
            trace_out << "PC: 0x" << std::hex << std::setw(8) << ibus_rsp_pc
                      << "  INST: 0x" << std::setw(8) << ibus_rsp_inst << std::dec << std::endl;

            // 检查 ebreak（常见编码：0x00100073 或 0x00000073），两者都检测
            if (ibus_rsp_inst == 0x00100073 || ibus_rsp_inst == 0x00000073) {
                std::cout << "[EBREAK] PC=0x" << std::hex << ibus_rsp_pc << std::dec << "\n";
                break;
            }

            // 本实现让 rsp 在一个周期内有效，然后清除（模拟一个 1-cycle memory read）
            ibus_rsp_pending = false;
        } else {
            top->iBus_rsp_valid = 0;
        }

        // ========== 处理 dBus（load/store）简单实现 ==========
        if (top->dBus_cmd_valid && top->dBus_cmd_ready && !dbus_rsp_pending) {
            uint32_t addr = top->dBus_cmd_payload_address;
            uint32_t offset = addr - MEM_BASE;
            dbus_rsp_wr = top->dBus_cmd_payload_wr;
            dbus_rsp_addr = offset;
            if (!dbus_rsp_wr) {
                if (offset + 4 <= MEM_SIZE) {
                    dbus_rsp_data = (uint32_t)memory[offset]
                                   | ((uint32_t)memory[offset+1] << 8)
                                   | ((uint32_t)memory[offset+2] << 16)
                                   | ((uint32_t)memory[offset+3] << 24);
                } else dbus_rsp_data = 0;
            } else {
                // write: perform immediately
                if (offset + 4 <= MEM_SIZE) {
                    uint32_t w = top->dBus_cmd_payload_data;
                    memory[offset+0] = w & 0xff;
                    memory[offset+1] = (w>>8) & 0xff;
                    memory[offset+2] = (w>>16) & 0xff;
                    memory[offset+3] = (w>>24) & 0xff;
                }
            }
            dbus_rsp_pending = true;
        }

        if (dbus_rsp_pending) {
            // 对应 VVexRiscv 的接口: dBus_rsp_ready/dBus_rsp_error/dBus_rsp_data
            top->dBus_rsp_ready = 1;
            top->dBus_rsp_error = 0;
            if (!dbus_rsp_wr) top->dBus_rsp_data = dbus_rsp_data;

            // clear pending once CPU has sampled -> 简化为下个周期清除
            dbus_rsp_pending = false;
        } else {
            top->dBus_rsp_ready = 0;
        }

        // ========== 下降沿 ==========
        top->clk = 0;
        top->eval();
        main_time++;
    }

    top->final();
    delete top;
    trace_out.close();
    return 0;
}
