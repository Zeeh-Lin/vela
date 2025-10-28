// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVexRiscv.h for the primary calling header

#include "VVexRiscv__pch.h"
#include "VVexRiscv__Syms.h"
#include "VVexRiscv___024root.h"

VL_ATTR_COLD void VVexRiscv_VexRiscv___eval_initial__TOP__VexRiscv(VVexRiscv_VexRiscv* vlSelf);

VL_ATTR_COLD void VVexRiscv___024root___eval_initial(VVexRiscv___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVexRiscv___024root___eval_initial\n"); );
    VVexRiscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VVexRiscv_VexRiscv___eval_initial__TOP__VexRiscv((&vlSymsp->TOP__VexRiscv));
    vlSelfRef.__Vtrigprevexpr___TOP__VexRiscv__clk__0 
        = vlSymsp->TOP__VexRiscv.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__VexRiscv__reset__0 
        = vlSymsp->TOP__VexRiscv.reset;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VVexRiscv___024root___dump_triggers__stl(VVexRiscv___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void VVexRiscv___024root___eval_triggers__stl(VVexRiscv___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVexRiscv___024root___eval_triggers__stl\n"); );
    VVexRiscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered.set(0U, (IData)(vlSelfRef.__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VVexRiscv___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

void VVexRiscv___024root___ico_sequent__TOP__0(VVexRiscv___024root* vlSelf);
void VVexRiscv_VexRiscv___ico_sequent__TOP__VexRiscv__0(VVexRiscv_VexRiscv* vlSelf);
void VVexRiscv___024root___ico_sequent__TOP__1(VVexRiscv___024root* vlSelf);

VL_ATTR_COLD void VVexRiscv___024root___eval_stl(VVexRiscv___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVexRiscv___024root___eval_stl\n"); );
    VVexRiscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VVexRiscv___024root___ico_sequent__TOP__0(vlSelf);
        VVexRiscv_VexRiscv___ico_sequent__TOP__VexRiscv__0((&vlSymsp->TOP__VexRiscv));
        VVexRiscv___024root___ico_sequent__TOP__1(vlSelf);
    }
}
