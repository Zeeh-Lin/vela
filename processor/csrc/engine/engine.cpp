
#include <engine.h>

Vtop* top;
VerilatedContext* contextp = NULL;

extern VerilatedFstC* tfp;
void wf_init();
void wf_cleanup();
void wf_trace();

void engine_init(int argc, char* argv[]) {
    contextp = new VerilatedContext();
    contextp->commandArgs(argc, argv);
    top = new Vtop{contextp};
    wf_init();
}

void exec_once() {
    top->clk = 0; top->eval(); void wf_trace();
    contextp->timeInc(1);
    top->clk = 1; top->eval(); void wf_trace();
    contextp->timeInc(1);
}

void reset(int n) {
    top->reset = 0;
    while (n -- > 0) exec_once();
    top->reset = 1;
}

void engine_cleanup() {
    wf_cleanup();
    delete contextp;
}