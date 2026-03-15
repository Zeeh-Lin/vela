#include "vector_runtime.h"

#define VEC_REG_BASE ((volatile uint32_t *)0x90000000u)

static struct vector_command demo_dot_command(void) {
    struct vector_command cmd;
    cmd.opcode = VEC_OP_DOT_I16;
    cmd.src_a = 0;
    cmd.src_b = 64;
    cmd.dst = 128;
    cmd.length = 16;
    cmd.stride = 1;
    cmd.immediate = 0;
    return cmd;
}

int main(void) {
    struct vector_command cmd = demo_dot_command();
    vec_write_command(VEC_REG_BASE, &cmd);
    return vec_wait_done(VEC_REG_BASE, 100000);
}
