// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVexRiscv.h for the primary calling header

#include "VVexRiscv__pch.h"
#include "VVexRiscv__Syms.h"
#include "VVexRiscv___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void VVexRiscv___024root___dump_triggers__ico(VVexRiscv___024root* vlSelf);
#endif  // VL_DEBUG

void VVexRiscv___024root___eval_triggers__ico(VVexRiscv___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVexRiscv___024root___eval_triggers__ico\n"); );
    VVexRiscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered.set(0U, (IData)(vlSelfRef.__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VVexRiscv___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

void VVexRiscv___024root___ico_sequent__TOP__0(VVexRiscv___024root* vlSelf);
void VVexRiscv_VexRiscv___ico_sequent__TOP__VexRiscv__0(VVexRiscv_VexRiscv* vlSelf);
void VVexRiscv___024root___ico_sequent__TOP__1(VVexRiscv___024root* vlSelf);

void VVexRiscv___024root___eval_ico(VVexRiscv___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVexRiscv___024root___eval_ico\n"); );
    VVexRiscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        VVexRiscv___024root___ico_sequent__TOP__0(vlSelf);
        VVexRiscv_VexRiscv___ico_sequent__TOP__VexRiscv__0((&vlSymsp->TOP__VexRiscv));
        VVexRiscv___024root___ico_sequent__TOP__1(vlSelf);
    }
}

VL_INLINE_OPT void VVexRiscv___024root___ico_sequent__TOP__0(VVexRiscv___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVexRiscv___024root___ico_sequent__TOP__0\n"); );
    VVexRiscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSymsp->TOP__VexRiscv.dBus_rsp_error = vlSelfRef.dBus_rsp_error;
    vlSymsp->TOP__VexRiscv.softwareInterrupt = vlSelfRef.softwareInterrupt;
    vlSymsp->TOP__VexRiscv.externalInterrupt = vlSelfRef.externalInterrupt;
    vlSymsp->TOP__VexRiscv.timerInterrupt = vlSelfRef.timerInterrupt;
    vlSymsp->TOP__VexRiscv.dBus_rsp_data = vlSelfRef.dBus_rsp_data;
    vlSymsp->TOP__VexRiscv.reset = vlSelfRef.reset;
    vlSymsp->TOP__VexRiscv.clk = vlSelfRef.clk;
    vlSymsp->TOP__VexRiscv.iBus_rsp_payload_error = vlSelfRef.iBus_rsp_payload_error;
    vlSymsp->TOP__VexRiscv.iBus_rsp_payload_inst = vlSelfRef.iBus_rsp_payload_inst;
    vlSymsp->TOP__VexRiscv.iBus_cmd_ready = vlSelfRef.iBus_cmd_ready;
    vlSymsp->TOP__VexRiscv.iBus_rsp_valid = vlSelfRef.iBus_rsp_valid;
    vlSymsp->TOP__VexRiscv.dBus_cmd_ready = vlSelfRef.dBus_cmd_ready;
    vlSymsp->TOP__VexRiscv.dBus_rsp_ready = vlSelfRef.dBus_rsp_ready;
}

VL_INLINE_OPT void VVexRiscv___024root___ico_sequent__TOP__1(VVexRiscv___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVexRiscv___024root___ico_sequent__TOP__1\n"); );
    VVexRiscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.dBus_cmd_payload_wr = vlSymsp->TOP__VexRiscv.dBus_cmd_payload_wr;
    vlSelfRef.dBus_cmd_payload_size = vlSymsp->TOP__VexRiscv.dBus_cmd_payload_size;
    vlSelfRef.dBus_cmd_payload_data = vlSymsp->TOP__VexRiscv.dBus_cmd_payload_data;
    vlSelfRef.dBus_cmd_payload_address = vlSymsp->TOP__VexRiscv.dBus_cmd_payload_address;
    vlSelfRef.dBus_cmd_payload_mask = vlSymsp->TOP__VexRiscv.dBus_cmd_payload_mask;
    vlSelfRef.dBus_cmd_valid = vlSymsp->TOP__VexRiscv.dBus_cmd_valid;
    vlSelfRef.iBus_cmd_payload_pc = vlSymsp->TOP__VexRiscv.iBus_cmd_payload_pc;
    vlSelfRef.iBus_cmd_valid = vlSymsp->TOP__VexRiscv.iBus_cmd_valid;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VVexRiscv___024root___dump_triggers__act(VVexRiscv___024root* vlSelf);
#endif  // VL_DEBUG

void VVexRiscv___024root___eval_triggers__act(VVexRiscv___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVexRiscv___024root___eval_triggers__act\n"); );
    VVexRiscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSymsp->TOP__VexRiscv.clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__VexRiscv__clk__0))));
    vlSelfRef.__VactTriggered.set(1U, ((IData)(vlSymsp->TOP__VexRiscv.reset) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__VexRiscv__reset__0))));
    vlSelfRef.__Vtrigprevexpr___TOP__VexRiscv__clk__0 
        = vlSymsp->TOP__VexRiscv.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__VexRiscv__reset__0 
        = vlSymsp->TOP__VexRiscv.reset;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VVexRiscv___024root___dump_triggers__act(vlSelf);
    }
#endif
}

void VVexRiscv_VexRiscv___nba_sequent__TOP__VexRiscv__0(VVexRiscv_VexRiscv* vlSelf);
void VVexRiscv___024root___nba_sequent__TOP__0(VVexRiscv___024root* vlSelf);
void VVexRiscv_VexRiscv___nba_sequent__TOP__VexRiscv__1(VVexRiscv_VexRiscv* vlSelf);
void VVexRiscv_VexRiscv___nba_sequent__TOP__VexRiscv__2(VVexRiscv_VexRiscv* vlSelf);
void VVexRiscv_VexRiscv___nba_comb__TOP__VexRiscv__0(VVexRiscv_VexRiscv* vlSelf);
void VVexRiscv___024root___nba_comb__TOP__0(VVexRiscv___024root* vlSelf);

void VVexRiscv___024root___eval_nba(VVexRiscv___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVexRiscv___024root___eval_nba\n"); );
    VVexRiscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VVexRiscv_VexRiscv___nba_sequent__TOP__VexRiscv__0((&vlSymsp->TOP__VexRiscv));
        VVexRiscv___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VVexRiscv_VexRiscv___nba_sequent__TOP__VexRiscv__1((&vlSymsp->TOP__VexRiscv));
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VVexRiscv_VexRiscv___nba_sequent__TOP__VexRiscv__2((&vlSymsp->TOP__VexRiscv));
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VVexRiscv_VexRiscv___nba_comb__TOP__VexRiscv__0((&vlSymsp->TOP__VexRiscv));
        VVexRiscv___024root___nba_comb__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void VVexRiscv___024root___nba_sequent__TOP__0(VVexRiscv___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVexRiscv___024root___nba_sequent__TOP__0\n"); );
    VVexRiscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.dBus_cmd_payload_wr = vlSymsp->TOP__VexRiscv.dBus_cmd_payload_wr;
    vlSelfRef.dBus_cmd_payload_size = vlSymsp->TOP__VexRiscv.dBus_cmd_payload_size;
    vlSelfRef.dBus_cmd_payload_data = vlSymsp->TOP__VexRiscv.dBus_cmd_payload_data;
    vlSelfRef.dBus_cmd_payload_address = vlSymsp->TOP__VexRiscv.dBus_cmd_payload_address;
    vlSelfRef.dBus_cmd_payload_mask = vlSymsp->TOP__VexRiscv.dBus_cmd_payload_mask;
}

VL_INLINE_OPT void VVexRiscv___024root___nba_comb__TOP__0(VVexRiscv___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVexRiscv___024root___nba_comb__TOP__0\n"); );
    VVexRiscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.dBus_cmd_valid = vlSymsp->TOP__VexRiscv.dBus_cmd_valid;
    vlSelfRef.iBus_cmd_payload_pc = vlSymsp->TOP__VexRiscv.iBus_cmd_payload_pc;
    vlSelfRef.iBus_cmd_valid = vlSymsp->TOP__VexRiscv.iBus_cmd_valid;
}
