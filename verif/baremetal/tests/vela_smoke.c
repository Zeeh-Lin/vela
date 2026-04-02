#include "vela_instr.h"
#include "vela_signature.h"

#include <stdint.h>

VELA_DEFINE_SIGNATURE();

enum {
  kTestIdSmoke = 0x00010001u,
  kStepSetvlRs1 = 1u,
  kStepSetvlUimm = 2u,
  kStepLoadStore = 3u,
  kStepMoveBroadcast = 4u,
  kStepMoveScalar = 5u,
  kStepMoveExtract = 6u,
  kStepAdd = 7u,
  kStepSub = 8u,
  kStepMul = 9u,
  kStepMin = 10u,
  kStepMax = 11u,
  kStepMacc = 12u,
};

static const int32_t kSrcA[8] = {3, -2, 7, 0, 11, -13, 5, 9};
static const int32_t kSrcB[8] = {-1, 6, 4, -8, 2, 10, -5, 3};

static const int32_t kExpectedAdd[8] = {2, 4, 11, -8, 13, -3, 0, 12};
static const int32_t kExpectedSub[8] = {-2, -7, 2, -5, 6, -18, 0, 4};
static const int32_t kExpectedMul[8] = {-3, -12, 28, 0, 22, -130, -25, 27};
static const int32_t kExpectedMin[8] = {3, -2, 4, 0, 4, -13, 4, 4};
static const int32_t kExpectedMax[8] = {3, 6, 7, 0, 11, 10, 5, 9};
static const int32_t kExpectedMacc[8] = {-2, -11, 29, 1, 23, -129, -24, 28};

static int32_t scratch[8];
static int32_t scratch2[8];

static void expect_array_eq(uint32_t step, const int32_t *observed, const int32_t *expected, uint32_t count) {
  for (uint32_t i = 0; i < count; ++i) {
    if (observed[i] != expected[i]) {
      vela_finish_fail(kTestIdSmoke, (uint32_t)observed[i], (uint32_t)expected[i], step, i);
    }
  }
}

int main(void) {
  uint32_t observed_vl = vela_vsetvl_rs1(3);
  vela_expect_eq_u32(kTestIdSmoke, kStepSetvlRs1, observed_vl, 3);

  observed_vl = vela_vsetvl_uimm(31);
  vela_expect_eq_u32(kTestIdSmoke, kStepSetvlUimm, observed_vl, 8);

  vela_vld(VELA_V1, kSrcA);
  vela_vst(VELA_V1, scratch);
  expect_array_eq(kStepLoadStore, scratch, kSrcA, 8);

  vela_vmv_v_x(VELA_V4, 7);
  vela_vst(VELA_V4, scratch);
  for (uint32_t i = 0; i < 8; ++i) {
    if (scratch[i] != 7) {
      vela_finish_fail(kTestIdSmoke, (uint32_t)scratch[i], 7u, kStepMoveBroadcast, i);
    }
  }

  vela_vld(VELA_V4, kSrcA);
  vela_vmv_s_x(VELA_V4, -11);
  vela_vst(VELA_V4, scratch);
  vela_expect_eq_i32(kTestIdSmoke, kStepMoveScalar, scratch[0], -11);
  expect_array_eq(kStepMoveScalar, &scratch[1], &kSrcA[1], 7);

  vela_expect_eq_i32(kTestIdSmoke, kStepMoveExtract, (int32_t)vela_vmv_x_s(VELA_V4), -11);

  vela_vld(VELA_V1, kSrcA);
  vela_vld(VELA_V2, kSrcB);

  vela_vadd_vv(VELA_V3, VELA_V1, VELA_V2);
  vela_vst(VELA_V3, scratch);
  expect_array_eq(kStepAdd, scratch, kExpectedAdd, 8);

  vela_vsub_vx(VELA_V3, VELA_V1, 5);
  vela_vst(VELA_V3, scratch);
  expect_array_eq(kStepSub, scratch, kExpectedSub, 8);

  vela_vmul_vv(VELA_V3, VELA_V1, VELA_V2);
  vela_vst(VELA_V3, scratch);
  expect_array_eq(kStepMul, scratch, kExpectedMul, 8);

  vela_vmin_vx(VELA_V3, VELA_V1, 4);
  vela_vst(VELA_V3, scratch);
  expect_array_eq(kStepMin, scratch, kExpectedMin, 8);

  vela_vmax_vv(VELA_V3, VELA_V1, VELA_V2);
  vela_vst(VELA_V3, scratch);
  expect_array_eq(kStepMax, scratch, kExpectedMax, 8);

  vela_vmv_v_x(VELA_V0, 1);
  vela_vmacc_vv(VELA_V0, VELA_V1, VELA_V2);
  vela_vst(VELA_V0, scratch2);
  expect_array_eq(kStepMacc, scratch2, kExpectedMacc, 8);

  vela_finish_pass(kTestIdSmoke, kStepMacc, 8);
}
