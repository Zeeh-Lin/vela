#ifndef VELA_INSTR_H
#define VELA_INSTR_H

#include <stdint.h>

#define VELA_GPR_A0 10u
#define VELA_GPR_A1 11u
#define VELA_GPR_A2 12u

#define VELA_V0 0u
#define VELA_V1 1u
#define VELA_V2 2u
#define VELA_V3 3u
#define VELA_V4 4u

#define VELA_OPCODE_VL UINT32_C(0x0b)
#define VELA_OPCODE_VS UINT32_C(0x2b)
#define VELA_OPCODE_VA UINT32_C(0x5b)

#define VELA_FUNCT3_VV UINT32_C(0x0)
#define VELA_FUNCT3_VX UINT32_C(0x1)
#define VELA_FUNCT3_MOVE UINT32_C(0x2)
#define VELA_FUNCT3_CFG UINT32_C(0x3)
#define VELA_FUNCT3_MEM UINT32_C(0x2)

#define VELA_FUNCT6_VADD UINT32_C(0x00)
#define VELA_FUNCT6_VSUB UINT32_C(0x01)
#define VELA_FUNCT6_VMUL UINT32_C(0x02)
#define VELA_FUNCT6_VMACC UINT32_C(0x03)
#define VELA_FUNCT6_VMIN UINT32_C(0x04)
#define VELA_FUNCT6_VMAX UINT32_C(0x05)

#define VELA_FUNCT6_VMV_V_X UINT32_C(0x10)
#define VELA_FUNCT6_VMV_S_X UINT32_C(0x11)
#define VELA_FUNCT6_VMV_X_S UINT32_C(0x12)

#define VELA_VM_ENABLED UINT32_C(1)

#define VELA_ENC_RLIKE(funct6, vm, src2, src1, funct3, dest) \
  ((((uint32_t)(funct6) & UINT32_C(0x3f)) << 26) | (((uint32_t)(vm) & UINT32_C(0x1)) << 25) | \
   (((uint32_t)(src2) & UINT32_C(0x1f)) << 20) | (((uint32_t)(src1) & UINT32_C(0x1f)) << 15) | \
   (((uint32_t)(funct3) & UINT32_C(0x7)) << 12) | (((uint32_t)(dest) & UINT32_C(0x1f)) << 7) | \
   VELA_OPCODE_VA)

#define VELA_ENC_CFG(imm_mode, imm5, rs1, rd) \
  ((((uint32_t)(imm_mode) & UINT32_C(0x1)) << 25) | (((uint32_t)(imm5) & UINT32_C(0x1f)) << 20) | \
   (((uint32_t)(rs1) & UINT32_C(0x1f)) << 15) | (VELA_FUNCT3_CFG << 12) | \
   (((uint32_t)(rd) & UINT32_C(0x1f)) << 7) | VELA_OPCODE_VA)

#define VELA_ENC_MEM(opcode, vd_vs3, rs1) \
  ((VELA_VM_ENABLED << 25) | (((uint32_t)(rs1) & UINT32_C(0x1f)) << 15) | (VELA_FUNCT3_MEM << 12) | \
   (((uint32_t)(vd_vs3) & UINT32_C(0x1f)) << 7) | (opcode))

#define VELA_ENC_VSETVL_RS1(rd, rs1) VELA_ENC_CFG(0, 0, rs1, rd)
#define VELA_ENC_VSETVL_UIMM(rd, uimm5) VELA_ENC_CFG(1, uimm5, 0, rd)

#define VELA_ENC_VLD(vd, rs1) VELA_ENC_MEM(VELA_OPCODE_VL, vd, rs1)
#define VELA_ENC_VST(vs3, rs1) VELA_ENC_MEM(VELA_OPCODE_VS, vs3, rs1)

#define VELA_ENC_VMV_V_X(vd, rs1) VELA_ENC_RLIKE(VELA_FUNCT6_VMV_V_X, VELA_VM_ENABLED, 0, rs1, VELA_FUNCT3_MOVE, vd)
#define VELA_ENC_VMV_S_X(vd, rs1) VELA_ENC_RLIKE(VELA_FUNCT6_VMV_S_X, VELA_VM_ENABLED, 0, rs1, VELA_FUNCT3_MOVE, vd)
#define VELA_ENC_VMV_X_S(rd, vs2) VELA_ENC_RLIKE(VELA_FUNCT6_VMV_X_S, VELA_VM_ENABLED, vs2, 0, VELA_FUNCT3_MOVE, rd)

#define VELA_ENC_VADD_VV(vd, vs2, vs1) VELA_ENC_RLIKE(VELA_FUNCT6_VADD, VELA_VM_ENABLED, vs2, vs1, VELA_FUNCT3_VV, vd)
#define VELA_ENC_VADD_VX(vd, vs2, rs1) VELA_ENC_RLIKE(VELA_FUNCT6_VADD, VELA_VM_ENABLED, vs2, rs1, VELA_FUNCT3_VX, vd)
#define VELA_ENC_VSUB_VV(vd, vs2, vs1) VELA_ENC_RLIKE(VELA_FUNCT6_VSUB, VELA_VM_ENABLED, vs2, vs1, VELA_FUNCT3_VV, vd)
#define VELA_ENC_VSUB_VX(vd, vs2, rs1) VELA_ENC_RLIKE(VELA_FUNCT6_VSUB, VELA_VM_ENABLED, vs2, rs1, VELA_FUNCT3_VX, vd)
#define VELA_ENC_VMUL_VV(vd, vs2, vs1) VELA_ENC_RLIKE(VELA_FUNCT6_VMUL, VELA_VM_ENABLED, vs2, vs1, VELA_FUNCT3_VV, vd)
#define VELA_ENC_VMUL_VX(vd, vs2, rs1) VELA_ENC_RLIKE(VELA_FUNCT6_VMUL, VELA_VM_ENABLED, vs2, rs1, VELA_FUNCT3_VX, vd)
#define VELA_ENC_VMIN_VV(vd, vs2, vs1) VELA_ENC_RLIKE(VELA_FUNCT6_VMIN, VELA_VM_ENABLED, vs2, vs1, VELA_FUNCT3_VV, vd)
#define VELA_ENC_VMIN_VX(vd, vs2, rs1) VELA_ENC_RLIKE(VELA_FUNCT6_VMIN, VELA_VM_ENABLED, vs2, rs1, VELA_FUNCT3_VX, vd)
#define VELA_ENC_VMAX_VV(vd, vs2, vs1) VELA_ENC_RLIKE(VELA_FUNCT6_VMAX, VELA_VM_ENABLED, vs2, vs1, VELA_FUNCT3_VV, vd)
#define VELA_ENC_VMAX_VX(vd, vs2, rs1) VELA_ENC_RLIKE(VELA_FUNCT6_VMAX, VELA_VM_ENABLED, vs2, rs1, VELA_FUNCT3_VX, vd)
#define VELA_ENC_VMACC_VV(vd, vs1, vs2) VELA_ENC_RLIKE(VELA_FUNCT6_VMACC, VELA_VM_ENABLED, vs2, vs1, VELA_FUNCT3_VV, vd)
#define VELA_ENC_VMACC_VX(vd, rs1, vs2) VELA_ENC_RLIKE(VELA_FUNCT6_VMACC, VELA_VM_ENABLED, vs2, rs1, VELA_FUNCT3_VX, vd)

#define VELA_EMIT0(inst) __asm__ volatile(".word %0" : : "i"(inst) : "memory")

#define VELA_EMIT_A0(inst, value) \
  __asm__ volatile("mv a0, %0\n.word %1" : : "r"(value), "i"(inst) : "a0", "memory")

static inline uint32_t vela_vsetvl_rs1(uint32_t requested) {
  uint32_t result;
  __asm__ volatile("mv a0, %1\n.word %2\nmv %0, a0"
                   : "=r"(result)
                   : "r"(requested), "i"(VELA_ENC_VSETVL_RS1(VELA_GPR_A0, VELA_GPR_A0))
                   : "a0", "memory");
  return result;
}

#define vela_vsetvl_uimm(uimm5) \
  __extension__({ \
    uint32_t _result; \
    __asm__ volatile(".word %1\nmv %0, a0" \
                     : "=r"(_result) \
                     : "i"(VELA_ENC_VSETVL_UIMM(VELA_GPR_A0, (uimm5))) \
                     : "a0", "memory"); \
    _result; \
  })

#define vela_vld(vd, base) VELA_EMIT_A0(VELA_ENC_VLD(vd, VELA_GPR_A0), (uintptr_t)(base))
#define vela_vst(vs3, base) VELA_EMIT_A0(VELA_ENC_VST(vs3, VELA_GPR_A0), (uintptr_t)(base))

#define vela_vmv_v_x(vd, value) VELA_EMIT_A0(VELA_ENC_VMV_V_X(vd, VELA_GPR_A0), (uint32_t)(value))
#define vela_vmv_s_x(vd, value) VELA_EMIT_A0(VELA_ENC_VMV_S_X(vd, VELA_GPR_A0), (uint32_t)(value))

#define vela_vmv_x_s(vs2) \
  __extension__({ \
    uint32_t _result; \
    __asm__ volatile(".word %1\nmv %0, a0" \
                     : "=r"(_result) \
                     : "i"(VELA_ENC_VMV_X_S(VELA_GPR_A0, (vs2))) \
                     : "a0", "memory"); \
    _result; \
  })

#define vela_vadd_vv(vd, vs2, vs1) VELA_EMIT0(VELA_ENC_VADD_VV(vd, vs2, vs1))
#define vela_vadd_vx(vd, vs2, value) VELA_EMIT_A0(VELA_ENC_VADD_VX(vd, vs2, VELA_GPR_A0), (uint32_t)(value))
#define vela_vsub_vv(vd, vs2, vs1) VELA_EMIT0(VELA_ENC_VSUB_VV(vd, vs2, vs1))
#define vela_vsub_vx(vd, vs2, value) VELA_EMIT_A0(VELA_ENC_VSUB_VX(vd, vs2, VELA_GPR_A0), (uint32_t)(value))
#define vela_vmul_vv(vd, vs2, vs1) VELA_EMIT0(VELA_ENC_VMUL_VV(vd, vs2, vs1))
#define vela_vmul_vx(vd, vs2, value) VELA_EMIT_A0(VELA_ENC_VMUL_VX(vd, vs2, VELA_GPR_A0), (uint32_t)(value))
#define vela_vmin_vv(vd, vs2, vs1) VELA_EMIT0(VELA_ENC_VMIN_VV(vd, vs2, vs1))
#define vela_vmin_vx(vd, vs2, value) VELA_EMIT_A0(VELA_ENC_VMIN_VX(vd, vs2, VELA_GPR_A0), (uint32_t)(value))
#define vela_vmax_vv(vd, vs2, vs1) VELA_EMIT0(VELA_ENC_VMAX_VV(vd, vs2, vs1))
#define vela_vmax_vx(vd, vs2, value) VELA_EMIT_A0(VELA_ENC_VMAX_VX(vd, vs2, VELA_GPR_A0), (uint32_t)(value))
#define vela_vmacc_vv(vd, vs1, vs2) VELA_EMIT0(VELA_ENC_VMACC_VV(vd, vs1, vs2))
#define vela_vmacc_vx(vd, value, vs2) VELA_EMIT_A0(VELA_ENC_VMACC_VX(vd, VELA_GPR_A0, vs2), (uint32_t)(value))

#endif
