// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVexRiscv.h for the primary calling header

#include "VVexRiscv__pch.h"
#include "VVexRiscv_VexRiscv.h"

extern const VlUnpacked<CData/*0:0*/, 128> VVexRiscv__ConstPool__TABLE_h959b1508_0;

VL_INLINE_OPT void VVexRiscv_VexRiscv___nba_sequent__TOP__VexRiscv__2(VVexRiscv_VexRiscv* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      VVexRiscv_VexRiscv___nba_sequent__TOP__VexRiscv__2\n"); );
    VVexRiscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*6:0*/ __Vtableidx30;
    __Vtableidx30 = 0;
    // Body
    vlSelfRef.__PVT__CsrPlugin_interrupt_targetPrivilege 
        = vlSelfRef.__Vdly__CsrPlugin_interrupt_targetPrivilege;
    vlSelfRef.__PVT__CsrPlugin_xtvec_base = 0U;
    if ((3U == (IData)(vlSelfRef.__PVT__CsrPlugin_interrupt_targetPrivilege))) {
        vlSelfRef.__PVT__CsrPlugin_xtvec_base = 8U;
    }
    vlSelfRef.__PVT__memory_to_writeBack_INSTRUCTION 
        = vlSelfRef.__PVT__execute_to_memory_INSTRUCTION;
    vlSelfRef.lastStageInstruction = vlSelfRef.__PVT__memory_to_writeBack_INSTRUCTION;
    if ((1U & (~ (IData)(vlSelfRef.__PVT__memory_arbitration_haltItself)))) {
        vlSelfRef.__PVT__execute_to_memory_INSTRUCTION 
            = vlSelfRef.__PVT__decode_to_execute_INSTRUCTION;
    }
    if ((1U & (~ (IData)(vlSelfRef.__PVT__execute_arbitration_isStuck)))) {
        vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
            = vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst;
        vlSelfRef.__PVT__execute_CsrPlugin_csr_768 
            = (0x300U == (vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                          >> 0x14U));
        vlSelfRef.__PVT__execute_CsrPlugin_csr_836 
            = (0x344U == (vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                          >> 0x14U));
        vlSelfRef.__PVT__execute_CsrPlugin_csr_772 
            = (0x304U == (vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                          >> 0x14U));
        vlSelfRef.__PVT__execute_CsrPlugin_csr_834 
            = (0x342U == (vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                          >> 0x14U));
    }
    vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_3 = 0U;
    if (vlSelfRef.__PVT__execute_CsrPlugin_csr_834) {
        vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_3 
            = ((0x7fffffffU & vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_3) 
               | ((IData)(vlSelfRef.__PVT__CsrPlugin_mcause_interrupt) 
                  << 0x1fU));
        vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_3 
            = ((0xfffffff0U & vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_3) 
               | (IData)(vlSelfRef.__PVT__CsrPlugin_mcause_exceptionCode));
    }
    vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_1 = 0U;
    if (vlSelfRef.__PVT__execute_CsrPlugin_csr_836) {
        vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_1 
            = ((0xfffff7ffU & vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_1) 
               | ((IData)(vlSelfRef.__PVT__CsrPlugin_mip_MEIP) 
                  << 0xbU));
        vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_1 
            = ((0xffffff7fU & vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_1) 
               | ((IData)(vlSelfRef.__PVT__CsrPlugin_mip_MTIP) 
                  << 7U));
        vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_1 
            = ((0xfffffff7U & vlSelfRef.__PVT___zz_CsrPlugin_csrMapping_readDataInit_1) 
               | ((IData)(vlSelfRef.__PVT__CsrPlugin_mip_MSIP) 
                  << 3U));
    }
    __Vtableidx30 = ((((IData)(vlSelfRef.__PVT__execute_BranchPlugin_eq) 
                       << 6U) | (0x20U & ((~ (IData)(vlSelfRef.__PVT__execute_BranchPlugin_eq)) 
                                          << 5U))) 
                     | (((IData)(vlSelfRef.__PVT__execute_SRC_LESS) 
                         << 4U) | ((8U & ((~ (IData)(vlSelfRef.__PVT__execute_SRC_LESS)) 
                                          << 3U)) | 
                                   (7U & (vlSelfRef.__PVT__decode_to_execute_INSTRUCTION 
                                          >> 0xcU)))));
    vlSelfRef.__PVT___zz_execute_BRANCH_DO = VVexRiscv__ConstPool__TABLE_h959b1508_0
        [__Vtableidx30];
    if ((1U & (~ (IData)(vlSelfRef.__PVT__decode_arbitration_isStuck)))) {
        vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
            = vlSelfRef.__PVT__IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo_io_pop_payload_inst;
    }
    vlSelfRef.__PVT__decode_REGFILE_WRITE_VALID = (
                                                   (0x48U 
                                                    == 
                                                    (0x48U 
                                                     & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst)) 
                                                   | ((0x1010U 
                                                       == 
                                                       (0x1010U 
                                                        & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst)) 
                                                      | ((0x2010U 
                                                          == 
                                                          (0x2010U 
                                                           & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst)) 
                                                         | ((0x10U 
                                                             == 
                                                             (0x50U 
                                                              & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst)) 
                                                            | ((4U 
                                                                == 
                                                                (0xcU 
                                                                 & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst)) 
                                                               | (0U 
                                                                  == 
                                                                  (0x28U 
                                                                   & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst)))))));
    if ((0U == (0x1fU & (vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                         >> 7U)))) {
        vlSelfRef.__PVT__decode_REGFILE_WRITE_VALID = 0U;
    }
    vlSelfRef.__PVT__decode_BRANCH_CTRL = ((((0x48U 
                                              == (0x48U 
                                                  & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst)) 
                                             | (4U 
                                                == 
                                                (0x1cU 
                                                 & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst))) 
                                            << 1U) 
                                           | (0x40U 
                                              == (0x58U 
                                                  & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst)));
    vlSelfRef.__PVT__decode_SHIFT_CTRL = (((0x5010U 
                                            == (0x7054U 
                                                & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst)) 
                                           << 1U) | 
                                          ((0x40001010U 
                                            == (0x40003054U 
                                                & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst)) 
                                           | (0x1010U 
                                              == (0x7054U 
                                                  & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst))));
    vlSelfRef.__PVT__decode_ALU_BITWISE_CTRL = (((0x1000U 
                                                  == 
                                                  (0x1000U 
                                                   & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst)) 
                                                 << 1U) 
                                                | (0x2000U 
                                                   == 
                                                   (0x3000U 
                                                    & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst)));
    vlSelfRef.__PVT__decode_ALU_CTRL = ((((0x6000U 
                                           == (0x6004U 
                                               & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst)) 
                                          | (0x4000U 
                                             == (0x5004U 
                                                 & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst))) 
                                         << 1U) | (0x2000U 
                                                   == 
                                                   (0x6004U 
                                                    & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst)));
    vlSelfRef.__PVT__decode_SRC2_CTRL = ((((4U == (4U 
                                                   & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst)) 
                                           | (0x20U 
                                              == (0x70U 
                                                  & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst))) 
                                          << 1U) | 
                                         ((4U == (4U 
                                                  & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst)) 
                                          | (0U == 
                                             (0x20U 
                                              & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst))));
    vlSelfRef.__PVT__decode_SRC1_CTRL = ((((4U == (0x14U 
                                                   & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst)) 
                                           | (0x4050U 
                                              == (0x4050U 
                                                  & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst))) 
                                          << 1U) | 
                                         ((4U == (0x44U 
                                                  & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst)) 
                                          | (0x4050U 
                                             == (0x4050U 
                                                 & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst))));
    vlSelfRef.__PVT__decode_SRC_USE_SUB_LESS = ((0x40U 
                                                 == 
                                                 (0x44U 
                                                  & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst)) 
                                                | ((0x2010U 
                                                    == 
                                                    (0x2014U 
                                                     & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst)) 
                                                   | (0x40000030U 
                                                      == 
                                                      (0x40004034U 
                                                       & vlSelfRef.__PVT___zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst))));
}
