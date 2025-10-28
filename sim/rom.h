#ifndef ROM_H
#define ROM_H

#include <cstdint>
#include <vector>

#define ROM_BASE 0x80000000
#define ROM_SIZE 1024  // bytes

class ROM {
public:
    ROM() {
        // 初始化ROM内容
        mem.resize(ROM_SIZE / 4, 0);

        // 0x80000000: 00002117  auipc sp,0x2
        // 0x80000004: 00010113  addi sp,sp,?
        // 0x80000008: 00c000ef  jal 0x80000014
        // 0x8000000c: 00100073  ebreak
        // 0x80000010: 0000006f  j 0x80000010  (not used)
        // 0x80000014: 00000513  li a0,0
        // 0x80000018: 00008067  ret

        mem[0] = 0x00002117;
        mem[1] = 0x00010113;
        mem[2] = 0x00c000ef;
        mem[3] = 0x00100073;
        mem[4] = 0x0000006f;
        mem[5] = 0x00000513;
        mem[6] = 0x00008067;
    }

    uint32_t read(uint32_t addr) {
        if (addr < ROM_BASE || addr >= ROM_BASE + ROM_SIZE) return 0;
        return mem[(addr - ROM_BASE) / 4];
    }

private:
    std::vector<uint32_t> mem;
};

#endif
