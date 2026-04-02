#ifndef VELA_SIGNATURE_H
#define VELA_SIGNATURE_H

#include <stdint.h>

#define VELA_SIGNATURE_MAGIC UINT32_C(0x56454c41)
#define VELA_SIGNATURE_STATUS_INCOMPLETE UINT32_C(0)
#define VELA_SIGNATURE_STATUS_PASS UINT32_C(1)
#define VELA_SIGNATURE_STATUS_FAIL UINT32_C(2)

typedef struct {
  uint32_t magic;
  uint32_t status;
  uint32_t test_id;
  uint32_t observed;
  uint32_t expected;
  uint32_t detail0;
  uint32_t detail1;
} vela_signature_t;

extern volatile vela_signature_t vela_signature;

#define VELA_DEFINE_SIGNATURE()                                                                           \
  volatile vela_signature_t vela_signature __attribute__((section(".signature"), used))

static inline __attribute__((noreturn)) void vela_halt(void) {
  __asm__ volatile("ebreak\n1:\n  j 1b" : : : "memory");
  __builtin_unreachable();
}

static inline void vela_signature_store(uint32_t status,
                                        uint32_t test_id,
                                        uint32_t observed,
                                        uint32_t expected,
                                        uint32_t detail0,
                                        uint32_t detail1) {
  vela_signature.magic = VELA_SIGNATURE_MAGIC;
  vela_signature.status = status;
  vela_signature.test_id = test_id;
  vela_signature.observed = observed;
  vela_signature.expected = expected;
  vela_signature.detail0 = detail0;
  vela_signature.detail1 = detail1;
  __asm__ volatile("" : : : "memory");
}

static inline __attribute__((noreturn)) void vela_finish_pass(uint32_t test_id, uint32_t detail0, uint32_t detail1) {
  vela_signature_store(VELA_SIGNATURE_STATUS_PASS, test_id, 0, 0, detail0, detail1);
  vela_halt();
}

static inline __attribute__((noreturn)) void vela_finish_fail(uint32_t test_id,
                                                              uint32_t observed,
                                                              uint32_t expected,
                                                              uint32_t detail0,
                                                              uint32_t detail1) {
  vela_signature_store(VELA_SIGNATURE_STATUS_FAIL, test_id, observed, expected, detail0, detail1);
  vela_halt();
}

static inline void vela_expect_eq_u32(uint32_t test_id, uint32_t detail0, uint32_t observed, uint32_t expected) {
  if (observed != expected) {
    vela_finish_fail(test_id, observed, expected, detail0, 0);
  }
}

static inline void vela_expect_eq_i32(uint32_t test_id, uint32_t detail0, int32_t observed, int32_t expected) {
  vela_expect_eq_u32(test_id, detail0, (uint32_t)observed, (uint32_t)expected);
}

#endif
