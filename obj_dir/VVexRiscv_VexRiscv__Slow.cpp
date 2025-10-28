// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVexRiscv.h for the primary calling header

#include "VVexRiscv__pch.h"
#include "VVexRiscv_VexRiscv.h"
#include "VVexRiscv__Syms.h"

// Parameter definitions for VVexRiscv_VexRiscv
constexpr CData/*1:0*/ VVexRiscv_VexRiscv::BranchCtrlEnum_INC;
constexpr CData/*1:0*/ VVexRiscv_VexRiscv::BranchCtrlEnum_B;
constexpr CData/*1:0*/ VVexRiscv_VexRiscv::BranchCtrlEnum_JAL;
constexpr CData/*1:0*/ VVexRiscv_VexRiscv::BranchCtrlEnum_JALR;
constexpr CData/*1:0*/ VVexRiscv_VexRiscv::ShiftCtrlEnum_DISABLE_1;
constexpr CData/*1:0*/ VVexRiscv_VexRiscv::ShiftCtrlEnum_SLL_1;
constexpr CData/*1:0*/ VVexRiscv_VexRiscv::ShiftCtrlEnum_SRL_1;
constexpr CData/*1:0*/ VVexRiscv_VexRiscv::ShiftCtrlEnum_SRA_1;
constexpr CData/*1:0*/ VVexRiscv_VexRiscv::AluBitwiseCtrlEnum_XOR_1;
constexpr CData/*1:0*/ VVexRiscv_VexRiscv::AluBitwiseCtrlEnum_OR_1;
constexpr CData/*1:0*/ VVexRiscv_VexRiscv::AluBitwiseCtrlEnum_AND_1;
constexpr CData/*1:0*/ VVexRiscv_VexRiscv::AluCtrlEnum_ADD_SUB;
constexpr CData/*1:0*/ VVexRiscv_VexRiscv::AluCtrlEnum_SLT_SLTU;
constexpr CData/*1:0*/ VVexRiscv_VexRiscv::AluCtrlEnum_BITWISE;
constexpr CData/*0:0*/ VVexRiscv_VexRiscv::EnvCtrlEnum_NONE;
constexpr CData/*0:0*/ VVexRiscv_VexRiscv::EnvCtrlEnum_XRET;
constexpr CData/*1:0*/ VVexRiscv_VexRiscv::Src2CtrlEnum_RS;
constexpr CData/*1:0*/ VVexRiscv_VexRiscv::Src2CtrlEnum_IMI;
constexpr CData/*1:0*/ VVexRiscv_VexRiscv::Src2CtrlEnum_IMS;
constexpr CData/*1:0*/ VVexRiscv_VexRiscv::Src2CtrlEnum_PC;
constexpr CData/*1:0*/ VVexRiscv_VexRiscv::Src1CtrlEnum_RS;
constexpr CData/*1:0*/ VVexRiscv_VexRiscv::Src1CtrlEnum_IMU;
constexpr CData/*1:0*/ VVexRiscv_VexRiscv::Src1CtrlEnum_PC_INCREMENT;
constexpr CData/*1:0*/ VVexRiscv_VexRiscv::Src1CtrlEnum_URS1;


void VVexRiscv_VexRiscv___ctor_var_reset(VVexRiscv_VexRiscv* vlSelf);

VVexRiscv_VexRiscv::VVexRiscv_VexRiscv(VVexRiscv__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VVexRiscv_VexRiscv___ctor_var_reset(this);
}

void VVexRiscv_VexRiscv::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

VVexRiscv_VexRiscv::~VVexRiscv_VexRiscv() {
}
