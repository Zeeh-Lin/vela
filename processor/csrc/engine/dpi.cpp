#include "dpi.h"
#include "engine.h"
#include "common.h"

void Vebreak() {
    if (!Verilated::gotFinish()) {
        Log("[INFO] EBREAK");
        npc_state.state = NPC_END;
        Verilated::gotFinish(true);
    }
}

void Cebreak() {
    if (!Verilated::gotFinish()) {
        if(top->top->u_VexRiscv->lastStageInstruction == 0x00100073) {
            Log("[INFO] EBREAK");
            npc_state.state = NPC_END;
            Verilated::gotFinish(true);
        }
    }
}

void ClogLastStageInstruction() {
    Log("[INFO] lastStageInstruction: 0x%08x",
        top->top->u_VexRiscv->lastStageInstruction);
}