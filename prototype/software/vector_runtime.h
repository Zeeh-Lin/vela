#ifndef VUTRISCV_VECTOR_RUNTIME_H
#define VUTRISCV_VECTOR_RUNTIME_H

#include <stdint.h>

enum vector_opcode {
    VEC_OP_IDLE = 0,
    VEC_OP_DOT_I8 = 1,
    VEC_OP_DOT_I16 = 2,
    VEC_OP_AXPY_I16 = 3,
};

struct vector_command {
    uint32_t opcode;
    uint32_t src_a;
    uint32_t src_b;
    uint32_t dst;
    uint32_t length;
    uint32_t stride;
    int32_t immediate;
};

void vec_write_command(volatile uint32_t *base, const struct vector_command *cmd);
uint32_t vec_status(volatile uint32_t *base);
uint32_t vec_retired_ops(volatile uint32_t *base);
int vec_wait_done(volatile uint32_t *base, uint32_t max_cycles);

#endif
