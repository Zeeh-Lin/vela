#include "rom.h"
#include "common.h"
#include "engine.h"
#include "dpi.h"

uint32_t rom[INST_NUM] = {
0x00500093,   // addi x1, x0, 5       => x1 = 0x0000000000000005
0xFFF08113,   // addi x2, x1, -1      => x2 = 0x0000000000000004
0x00A10193,   // addi x3, x2, 10      => x3 = 0x000000000000000E
0x00100013,   // addi x0, x0, 1       => x0 = 0x0000000000000000
0x00318213,   // addi x4, x3, 3       => x4 = 0x0000000000000011
0x00000293,   // addi x5, x0, 0       => x5 = 0x0000000000000000
0x7FF20313,   // addi x6, x4, 2047    => x6 = 0x0000000000000810
0x80030393,   // addi x7, x6, -2048   => x7 = 0x0000000000000010
0x00100073    // ebreak
};

void rom_init_backdoor(Vtop* top) {
    for (int i = 0; i < INST_NUM; i++) {
        uint32_t instruction = rom[i];
        top->top->u_InstructionRom__DOT__rom[i] = instruction; 
        // Log("Verilog rom[%02d]: 0x%08x <= C++ rom[%02d]: 0x%08x", 
        //        i, top->top->u_InstructionRom__DOT__rom[i], i, instruction);
    }
}

void Vrom_list(const uint32_t depth) {
    const svScope scope = svGetScopeFromName("TOP.top.u_InstructionRom");
    assert(scope);
    svSetScope(scope);
    rom_list(&depth);
}

void Crom_list(uint32_t depth) {
    for(int i = 0; i < depth; i++) {
        if(rom[i] == 0) break;
        Log("C++ rom[%02d]: 0x%08x", i, rom[i]);
    }
}

uint32_t pmem_read(uint64_t pc) {
    uint64_t idx = (pc - 0x80000000) >> 2;
    return rom[idx];
}