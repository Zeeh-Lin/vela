#include <verilated.h>
#include "VVexRiscv.h"
#include "VVexRiscv___024root.h"
#include "VVexRiscv_VexRiscv.h"
#include "rom.h"
#include <iostream>
#include <iomanip>
#include <vector>

#define MAX_CYCLES 1000

vluint64_t main_time = 0;
double sc_time_stamp() { return main_time; }

std::vector<uint32_t> rom;

// ============ 初始化阶段 ============
void init_cpu(VVexRiscv* cpu) {
    init_rom();

    cpu->clk = 0;
    cpu->reset = 1;
    cpu->timerInterrupt = 0;
    cpu->externalInterrupt = 0;
    cpu->softwareInterrupt = 0;
}

// ============ 复位阶段 ============
void reset_cpu(VVexRiscv* cpu, int cycles = 10) {
    for (int i = 0; i < cycles; i++) {
        cpu->clk = !cpu->clk;
        cpu->eval();
        main_time++;
    }
    cpu->reset = 0;
    std::cout << "[INFO] CPU Reset complete.\n";
}

// ============ 调试打印函数 ============
// 打印当前 PC、指令和寄存器状态
void print_debug(VVexRiscv* cpu) {
    // 打印 PC
    uint32_t pc = cpu->iBus_cmd_payload_pc;
    std::cout << std::hex << "[DEBUG] PC = 0x" << std::setw(8) << std::setfill('0') << pc;

    // 打印当前指令
    if (cpu->iBus_rsp_valid) {
        uint32_t inst = cpu->iBus_rsp_payload_inst;
        std::cout << " | INST = 0x" << std::setw(8) << std::setfill('0') << inst;
    }
    std::cout << std::endl;

    // 打印寄存器，分行显示，每行 8 个寄存器
    std::cout << "Regs:" << std::endl;
    for (int r = 0; r < 32; r++) {
        uint32_t val = cpu->VexRiscv->RegFilePlugin_regFile[r];
        std::cout << "x" << std::setw(2) << std::setfill('0') << r 
                  << "=0x" << std::setw(8) << std::setfill('0') << val << "  ";
        if ((r + 1) % 8 == 0) std::cout << std::endl;
    }
    std::cout << std::endl;
}

// ============ 单周期仿真 ============
bool simulate_cycle(VVexRiscv* cpu, int cycle) {
    // ===== 上升沿 =====
    cpu->clk = 1;
    cpu->eval();

    // 默认输入清零
    cpu->iBus_cmd_ready = 1;
    cpu->iBus_rsp_valid = 0;
    cpu->iBus_rsp_payload_error = 0;
    cpu->dBus_cmd_ready = 1;
    cpu->dBus_rsp_error = 0;
    cpu->dBus_rsp_data = 0;

    // --- IBus交互 ---
    if (cpu->iBus_cmd_valid) {
        uint32_t pc = cpu->iBus_cmd_payload_pc;
        uint32_t inst = read_rom(pc);

        cpu->iBus_rsp_valid = 1;
        cpu->iBus_rsp_payload_inst = inst;

        if (inst == 0x00100073) { // EBREAK
            std::cout << "\nEBREAK at PC=0x" << std::hex << pc
                      << " after " << std::dec << cycle << " cycles.\n";
            print_debug(cpu); // 打印最后的状态
            return false;
        }
    }

    // --- DBus交互 ---
    if (cpu->dBus_cmd_valid) {
        uint32_t addr = cpu->dBus_cmd_payload_address;
        bool wr = cpu->dBus_cmd_payload_wr;
        uint32_t data = cpu->dBus_cmd_payload_data;

        if (wr) {
            std::cout << "[DBUS] WRITE addr=0x" << std::hex << addr
                      << " data=0x" << data
                      << " mask=0x" << (int)cpu->dBus_cmd_payload_mask
                      << std::endl;
        } else {
            uint32_t rdata = 0xA5A5A5A5;
            cpu->dBus_rsp_data = rdata;
            std::cout << "[DBUS] READ  addr=0x" << std::hex << addr
                      << " -> data=0x" << rdata << std::endl;
        }
    }

    // ===== 调用调试打印函数 =====
    print_debug(cpu);

    // ===== 下降沿 =====
    cpu->clk = 0;
    cpu->eval();
    main_time++;

    return true;
}

// ============ 主函数 ============
int main(int argc, char **argv) {
    Verilated::commandArgs(argc, argv);
    VVexRiscv *cpu = new VVexRiscv;

    init_cpu(cpu);
    reset_cpu(cpu);

    for (int cycle = 0; cycle < 5; cycle++) {
        if (!simulate_cycle(cpu, cycle))
            break; // 检测到EBREAK则退出
    }

    cpu->final();
    delete cpu;

    std::cout << "Simulation finished at " << main_time << " ticks.\n";
    return 0;
}
