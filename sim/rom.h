#ifndef ROM_H
#define ROM_H

#include <vector>
#include <cstdint>
#include <iostream>
#include <iomanip>

// ================= ROM 配置 =================
#define MEM_BASE   0x80000000
#define MEM_SIZE   (64 * 1024)  // 64 KB ROM

// ================= ROM 存储 =================
extern std::vector<uint32_t> rom;

// ================= 函数声明 =================

// 初始化ROM内容
inline void init_rom() {
    rom.assign(MEM_SIZE / 4, 0);

    // addr 0x3C
    rom[0] = 0x00130313; // addi x6,x6,1
    rom[0] = 0x00130313; // addi x6,x6,1
}

// 从ROM读取指令
inline uint32_t read_rom(uint32_t addr) {
    if (addr < MEM_BASE || addr >= MEM_BASE + MEM_SIZE) {
        std::cerr << "[ROM] Warning: PC 0x" << std::hex << addr
                  << " out of range, returning NOP.\n";
        return 0x00000013; // 默认返回NOP
    }
    return rom[(addr - MEM_BASE) / 4];
}

#endif // ROM_H
