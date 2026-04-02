#include "vela_instr.h"
#include "vela_signature.h"

#include <stdint.h>

VELA_DEFINE_SIGNATURE();

enum {
  kTestIdDotProduct = 0x00010002u,
  kStepSetvl = 1u,
  kStepResult = 2u,
};

static const int32_t kInputX[16] = {1, 2, 3, 4, 5, 6, 7, 8, -1, -2, -3, -4, 2, 4, 6, 8};
static const int32_t kInputY[16] = {8, 7, 6, 5, 4, 3, 2, 1, 1, 2, 3, 4, -2, -4, -6, -8};
static const int32_t kExpectedDotProduct = -30;
static int32_t scratch[8];

int main(void) {
  int32_t observed = 0;

  vela_expect_eq_u32(kTestIdDotProduct, kStepSetvl, vela_vsetvl_uimm(31), 8);

  vela_vmv_v_x(VELA_V0, 0);
  for (uint32_t i = 0; i < 16; i += 8) {
    vela_vld(VELA_V1, &kInputX[i]);
    vela_vld(VELA_V2, &kInputY[i]);
    vela_vmacc_vv(VELA_V0, VELA_V1, VELA_V2);
  }

  vela_vst(VELA_V0, scratch);
  for (uint32_t i = 0; i < 8; ++i) {
    observed += scratch[i];
  }

  if (observed != kExpectedDotProduct) {
    vela_finish_fail(kTestIdDotProduct, (uint32_t)observed, (uint32_t)kExpectedDotProduct, kStepResult, 16);
  }

  vela_finish_pass(kTestIdDotProduct, (uint32_t)observed, 16);
}
