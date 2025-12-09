#include "engine.h"
#include "common.h"
#include "rom.h"

void monitor_init(int argc, char* argv[]);
int is_exit_status_bad();
void Cebreak();
void ClogLastStageInstruction();

int main(int argc, char* argv[]) {
    monitor_init(argc, argv);

    Crom_list(INST_NUM);
    Vrom_list(INST_NUM);

    // int i=0; while(i++ < 50) {
    while (!Verilated::gotFinish()) {
        exec_once();
        Cebreak();
    }

    return is_exit_status_bad();
}
