#include "engine.h"

VerilatedFstC* tfp = NULL;

void wf_init() {    
    Verilated::traceEverOn(true);
    tfp = new VerilatedFstC();
    top->trace(tfp, 99);
    tfp->open("build/waveform.fst");
}

void wf_cleanup() {
    tfp->close();
    delete tfp;
}

void wf_trace() {
    tfp->dump(contextp->time());
}