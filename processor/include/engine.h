#ifndef __ENGINE_H__
#define __ENGINE_H__

#include <Vtop.h>
#include "Vtop_top.h"
#include <svdpi.h>
#include "Vtop__Dpi.h"

extern Vtop* top;
extern VerilatedContext* contextp;
// #ifdef CONFIG_WAVEFORM
#include <verilated_fst_c.h>
extern VerilatedFstC* tfp;
// #endif

void engine_init(int argc, char* argv[]);
void exec_once();
void reset(int n);
void engine_cleanup();

#endif