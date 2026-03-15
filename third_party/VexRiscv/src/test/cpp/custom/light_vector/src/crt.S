.globl _start
_start:

#define r_type_insn(_f7, _rs2, _rs1, _f3, _rd, _opc) \
.word (((_f7) << 25) | ((_rs2) << 20) | ((_rs1) << 15) | ((_f3) << 12) | ((_rd) << 7) | ((_opc) << 0))

#define LV_WRITE0_F7 0b0101000
#define LV_WRITE1_F7 0b0101001
#define LV_WRITE2_F7 0b0101010
#define LV_READ0_F7  0b0101100
#define LV_READ1_F7  0b0101101
#define LV_READ2_F7  0b0101110
#define LV_ADD_F7    0b0110000
#define LV_MUL_F7    0b0110001
#define LV_MACC_F7   0b0110010
#define LV_DOT_F7    0b0110011

#define VWRITE0(_rs, _idx) \
  r_type_insn(LV_WRITE0_F7, _idx, _rs, 0b000, 0, 0b0001011)
#define VWRITE1(_rs, _idx) \
  r_type_insn(LV_WRITE1_F7, _idx, _rs, 0b000, 0, 0b0001011)
#define VWRITE2(_rs, _idx) \
  r_type_insn(LV_WRITE2_F7, _idx, _rs, 0b000, 0, 0b0001011)

#define VREAD0(_rd, _idx) \
  r_type_insn(LV_READ0_F7, 0, _idx, 0b000, _rd, 0b0001011)
#define VREAD1(_rd, _idx) \
  r_type_insn(LV_READ1_F7, 0, _idx, 0b000, _rd, 0b0001011)
#define VREAD2(_rd, _idx) \
  r_type_insn(LV_READ2_F7, 0, _idx, 0b000, _rd, 0b0001011)

#define VADD() \
  r_type_insn(LV_ADD_F7, 0, 0, 0b000, 0, 0b0001011)
#define VMUL() \
  r_type_insn(LV_MUL_F7, 0, 0, 0b000, 0, 0b0001011)
#define VMACC() \
  r_type_insn(LV_MACC_F7, 0, 0, 0b000, 0, 0b0001011)
#define VDOT(_rd) \
  r_type_insn(LV_DOT_F7, 0, 0, 0b000, _rd, 0b0001011)

#define CHECK_EQ(_left, _right) \
  bne _left, _right, fail

    li x28, 1
    li x10, 0
    li x11, 1
    li x12, 2
    li x13, 3
    li x14, 4
    li x15, 10
    li x16, 20
    li x17, 30
    li x18, 40

    VWRITE0(11, 10)
    VWRITE0(12, 11)
    VWRITE0(13, 12)
    VWRITE0(14, 13)
    VWRITE1(15, 10)
    VWRITE1(16, 11)
    VWRITE1(17, 12)
    VWRITE1(18, 13)

    li x21, 1
    VREAD0(22, 10)
    CHECK_EQ(x22, x21)
    li x21, 10
    VREAD1(22, 10)
    CHECK_EQ(x22, x21)

    VADD()

    li x28, 2
    li x21, 11
    VREAD2(22, 10)
    CHECK_EQ(x22, x21)
    li x21, 22
    VREAD2(22, 11)
    CHECK_EQ(x22, x21)
    li x21, 33
    VREAD2(22, 12)
    CHECK_EQ(x22, x21)
    li x21, 44
    VREAD2(22, 13)
    CHECK_EQ(x22, x21)

    li x28, 3
    VMUL()
    li x21, 10
    VREAD2(22, 10)
    CHECK_EQ(x22, x21)
    li x21, 40
    VREAD2(22, 11)
    CHECK_EQ(x22, x21)
    li x21, 90
    VREAD2(22, 12)
    CHECK_EQ(x22, x21)
    li x21, 160
    VREAD2(22, 13)
    CHECK_EQ(x22, x21)

    li x28, 4
    li x23, 100
    li x24, 200
    li x25, 300
    li x26, 400
    VWRITE2(23, 10)
    VWRITE2(24, 11)
    VWRITE2(25, 12)
    VWRITE2(26, 13)
    VMACC()
    li x21, 110
    VREAD2(22, 10)
    CHECK_EQ(x22, x21)
    li x21, 240
    VREAD2(22, 11)
    CHECK_EQ(x22, x21)
    li x21, 390
    VREAD2(22, 12)
    CHECK_EQ(x22, x21)
    li x21, 560
    VREAD2(22, 13)
    CHECK_EQ(x22, x21)

    li x28, 5
    VDOT(21)
    li x22, 300
    CHECK_EQ(x21, x22)

    li x28, 6
    li x23, 0x1234
    VWRITE2(23, 14)
    li x21, 0
    VREAD2(22, 14)
    CHECK_EQ(x22, x21)

    j pass

fail:
    li x2, 0xF00FFF24
    sw x28, 0(x2)
1:
    j 1b

pass:
    li x2, 0xF00FFF20
    sw x0, 0(x2)
2:
    j 2b

    nop
    nop
    nop
    nop
    nop
    nop
