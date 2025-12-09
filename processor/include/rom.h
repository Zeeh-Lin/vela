#ifndef __ROM_H
#define __ROM_H

#include <cstdint>
#include "common.h"
#include "engine.h"
#include "dpi.h"

#define ROM_SIZE 4096  // 4KB ROM
#define INST_NUM (ROM_SIZE / 4)

extern uint32_t rom[INST_NUM];

void rom_init_backdoor(Vtop* top);
void Vrom_list(uint32_t depth);
void Crom_list(uint32_t depth);
uint32_t pmem_read(uint64_t pc);

#endif