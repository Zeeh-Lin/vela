#include "vector_runtime.h"

enum {
    REG_STATUS = 0,
    REG_RETIRED = 1,
    REG_OPCODE = 0,
    REG_SRC_A = 1,
    REG_SRC_B = 2,
    REG_DST = 3,
    REG_LENGTH = 4,
    REG_STRIDE = 5,
    REG_IMMEDIATE = 6,
    REG_LAUNCH = 7,
};

static inline void reg_write(volatile uint32_t *base, uint32_t index, uint32_t value) {
    base[index] = value;
}

static inline uint32_t reg_read(volatile uint32_t *base, uint32_t index) {
    return base[index];
}

void vec_write_command(volatile uint32_t *base, const struct vector_command *cmd) {
    reg_write(base, REG_OPCODE, cmd->opcode);
    reg_write(base, REG_SRC_A, cmd->src_a);
    reg_write(base, REG_SRC_B, cmd->src_b);
    reg_write(base, REG_DST, cmd->dst);
    reg_write(base, REG_LENGTH, cmd->length);
    reg_write(base, REG_STRIDE, cmd->stride);
    reg_write(base, REG_IMMEDIATE, (uint32_t)cmd->immediate);
    reg_write(base, REG_LAUNCH, 1);
}

uint32_t vec_status(volatile uint32_t *base) {
    return reg_read(base, REG_STATUS);
}

uint32_t vec_retired_ops(volatile uint32_t *base) {
    return reg_read(base, REG_RETIRED);
}

int vec_wait_done(volatile uint32_t *base, uint32_t max_cycles) {
    for (uint32_t cycle = 0; cycle < max_cycles; ++cycle) {
        uint32_t status = vec_status(base);
        if (status & (1u << 1)) {
            return 0;
        }
        if (status & (1u << 29)) {
            return -1;
        }
    }
    return -2;
}
