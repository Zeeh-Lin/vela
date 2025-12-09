#include "engine.h"
#include "common.h"
#include "rom.h"

void monitor_init(int argc, char* argv[]);
int is_exit_status_bad();

int main(int argc, char* argv[]) {
    monitor_init(argc, argv);

    Crom_list(INST_NUM);
    Vrom_list(INST_NUM);
    // while (!Verilated::gotFinish()) {
    // int i=0;
    // while (i++ < 1000) {
    //     exec_once();
    // }
    return is_exit_status_bad();
}
