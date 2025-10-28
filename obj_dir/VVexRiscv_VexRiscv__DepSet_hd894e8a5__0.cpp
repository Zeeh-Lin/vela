// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVexRiscv.h for the primary calling header

#include "VVexRiscv__pch.h"
#include "VVexRiscv_VexRiscv.h"

extern const VlUnpacked<VlWide<3>/*71:0*/, 4> VVexRiscv__ConstPool__TABLE_h667a2ed9_0;
extern const VlUnpacked<IData/*31:0*/, 4> VVexRiscv__ConstPool__TABLE_h22e9b8d7_0;
extern const VlUnpacked<IData/*23:0*/, 4> VVexRiscv__ConstPool__TABLE_h2c4dac23_0;
extern const VlUnpacked<VlWide<3>/*95:0*/, 4> VVexRiscv__ConstPool__TABLE_haaa23a29_0;
extern const VlUnpacked<CData/*0:0*/, 128> VVexRiscv__ConstPool__TABLE_h959b1508_0;
extern const VlUnpacked<CData/*0:0*/, 256> VVexRiscv__ConstPool__TABLE_hdbfef73b_0;

VL_INLINE_OPT void VVexRiscv_VexRiscv___ico_sequent__TOP__VexRiscv__0(VVexRiscv_VexRiscv* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      VVexRiscv_VexRiscv___ico_sequent__TOP__VexRiscv__0\n"); );
    VVexRiscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VdfgRegularize_h16d7421c_0_10;
    __VdfgRegularize_h16d7421c_0_10 = 0;
    CData/*0:0*/ __VdfgRegularize_h16d7421c_0_11;
    __VdfgRegularize_h16d7421c_0_11 = 0;
    CData/*0:0*/ __VdfgRegularize_h16d7421c_0_19;
    __VdfgRegularize_h16d7421c_0_19 = 0;
    CData/*0:0*/ __VdfgRegularize_h16d7421c_0_21;
    __VdfgRegularize_h16d7421c_0_21 = 0;
    CData/*1:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*1:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    CData/*1:0*/ __Vtableidx3;
    __Vtableidx3 = 0;
    CData/*1:0*/ __Vtableidx4;
    __Vtableidx4 = 0;
    CData/*1:0*/ __Vtableidx5;
    __Vtableidx5 = 0;
    CData/*1:0*/ __Vtableidx6;
    __Vtableidx6 = 0;
    CData/*1:0*/ __Vtableidx7;
    __Vtableidx7 = 0;
    CData/*1:0*/ __Vtableidx8;
    __Vtableidx8 = 0;
    CData/*1:0*/ __Vtableidx9;
    __Vtableidx9 = 0;
    CData/*1:0*/ __Vtableidx10;
    __Vtableidx10 = 0;
    CData/*1:0*/ __Vtableidx11;
    __Vtableidx11 = 0;
    CData/*1:0*/ __Vtableidx12;
    __Vtableidx12 = 0;
    CData/*1:0*/ __Vtableidx13;
    __Vtableidx13 = 0;
    CData/*1:0*/ __Vtableidx14;
    __Vtableidx14 = 0;
    CData/*1:0*/ __Vtableidx15;
    __Vtableidx15 = 0;
    CData/*1:0*/ __Vtableidx16;
    __Vtableidx16 = 0;
    CData/*1:0*/ __Vtableidx17;
    __Vtableidx17 = 0;
    CData/*1:0*/ __Vtableidx18;
    __Vtableidx18 = 0;
    CData/*1:0*/ __Vtableidx19;
    __Vtableidx19 = 0;
    CData/*1:0*/ __Vtableidx20;
    __Vtableidx20 = 0;
    CData/*1:0*/ __Vtableidx21;
    __Vtableidx21 = 0;
    CData/*1:0*/ __Vtableidx22;
    __Vtableidx22 = 0;
    CData/*1:0*/ __Vtableidx23;
    __Vtableidx23 = 0;
    CData/*1:0*/ __Vtableidx24;
    __Vtableidx24 = 0;
    CData/*1:0*/ __Vtableidx25;
    __Vtableidx25 = 0;
    CData/*1:0*/ __Vtableidx26;
    __Vtableidx26 = 0;
    CData/*7:0*/ __Vtableidx27;
    __Vtableidx27 = 0;
    CData/*6:0*/ __Vtableidx28;
    __Vtableidx28 = 0;
    // Body
    vlSelfRef.decode_to_execute_ENV_CTRL_string = ((IData)(vlSelfRef.decode_to_execute_ENV_CTRL)
                                                    ? 
                                                   ((IData)(vlSelfRef.decode_to_execute_ENV_CTRL)
                                                     ? 0x58524554U
                                                     : 0x3f3f3f3fU)
                                                    : 0x4e4f4e45U);
    vlSelfRef.execute_to_memory_ENV_CTRL_string = ((IData)(vlSelfRef.execute_to_memory_ENV_CTRL)
                                                    ? 
                                                   ((IData)(vlSelfRef.execute_to_memory_ENV_CTRL)
                                                     ? 0x58524554U
                                                     : 0x3f3f3f3fU)
                                                    : 0x4e4f4e45U);
    vlSelfRef.memory_to_writeBack_ENV_CTRL_string = 
        ((IData)(vlSelfRef.memory_to_writeBack_ENV_CTRL)
          ? ((IData)(vlSelfRef.memory_to_writeBack_ENV_CTRL)
              ? 0x58524554U : 0x3f3f3f3fU) : 0x4e4f4e45U);
    vlSelfRef.decode_to_execute_ALU_CTRL_string = (
                                                   (0U 
                                                    == (IData)(vlSelfRef.decode_to_execute_ALU_CTRL))
                                                    ? 0x4144445f53554220ULL
                                                    : 
                                                   ((1U 
                                                     == (IData)(vlSelfRef.decode_to_execute_ALU_CTRL))
                                                     ? 0x534c545f534c5455ULL
                                                     : 
                                                    ((2U 
                                                      == (IData)(vlSelfRef.decode_to_execute_ALU_CTRL))
                                                      ? 0x4249545749534520ULL
                                                      : 0x3f3f3f3f3f3f3f3fULL)));
    vlSelfRef.decode_to_execute_ALU_BITWISE_CTRL_string 
        = ((0U == (IData)(vlSelfRef.decode_to_execute_ALU_BITWISE_CTRL))
            ? 0x584f525f31ULL : ((1U == (IData)(vlSelfRef.decode_to_execute_ALU_BITWISE_CTRL))
                                  ? 0x4f525f3120ULL
                                  : ((2U == (IData)(vlSelfRef.decode_to_execute_ALU_BITWISE_CTRL))
                                      ? 0x414e445f31ULL
                                      : 0x3f3f3f3f3fULL)));
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_flush 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_flush;
    vlSelfRef.memory_INSTRUCTION = vlSelfRef.execute_to_memory_INSTRUCTION;
    vlSelfRef.decode_CSR_READ_OPCODE = (0x20U != (0x7fU 
                                                  & (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                                     >> 7U)));
    vlSelfRef.execute_MEMORY_ENABLE = vlSelfRef.decode_to_execute_MEMORY_ENABLE;
    vlSelfRef.memory_MEMORY_ENABLE = vlSelfRef.execute_to_memory_MEMORY_ENABLE;
    vlSelfRef.execute_REGFILE_WRITE_VALID = vlSelfRef.decode_to_execute_REGFILE_WRITE_VALID;
    vlSelfRef.memory_REGFILE_WRITE_VALID = vlSelfRef.execute_to_memory_REGFILE_WRITE_VALID;
    vlSelfRef.memory_REGFILE_WRITE_DATA = vlSelfRef.execute_to_memory_REGFILE_WRITE_DATA;
    vlSelfRef._zz___05Fzz_decode_SRC2_2 = ((0xfe0U 
                                            & (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                               >> 0x14U)) 
                                           | (0x1fU 
                                              & (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                                 >> 7U)));
    vlSelfRef._zz_execute_SrcPlugin_addSub_2 = vlSelfRef.decode_to_execute_SRC1;
    vlSelfRef.execute_SRC_USE_SUB_LESS = vlSelfRef.decode_to_execute_SRC_USE_SUB_LESS;
    vlSelfRef.execute_SRC2 = vlSelfRef.decode_to_execute_SRC2;
    vlSelfRef.memory_BRANCH_CALC = vlSelfRef.execute_to_memory_BRANCH_CALC;
    vlSelfRef.memory_BRANCH_DO = vlSelfRef.execute_to_memory_BRANCH_DO;
    vlSelfRef.writeBack_REGFILE_WRITE_VALID = vlSelfRef.memory_to_writeBack_REGFILE_WRITE_VALID;
    vlSelfRef.execute_SRC_LESS_UNSIGNED = vlSelfRef.decode_to_execute_SRC_LESS_UNSIGNED;
    vlSelfRef.writeBack_INSTRUCTION = vlSelfRef.memory_to_writeBack_INSTRUCTION;
    vlSelfRef._zz_lastStageRegFileWrite_payload_address 
        = vlSelfRef.memory_to_writeBack_INSTRUCTION;
    vlSelfRef._zz_lastStageRegFileWrite_valid = vlSelfRef.memory_to_writeBack_REGFILE_WRITE_VALID;
    vlSelfRef.writeBack_MEMORY_ENABLE = vlSelfRef.memory_to_writeBack_MEMORY_ENABLE;
    vlSelfRef.memory_MEMORY_STORE = vlSelfRef.execute_to_memory_MEMORY_STORE;
    vlSelfRef.IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
        = vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst;
    vlSelfRef.lastStageInstruction = vlSelfRef.memory_to_writeBack_INSTRUCTION;
    vlSelfRef.lastStageIsValid = vlSelfRef.writeBack_arbitration_isValid;
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_m2sPipe_valid 
        = vlSelfRef._zz_IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_m2sPipe_valid;
    vlSelfRef.writeBack_arbitration_isStuckByOthers 
        = vlSelfRef.writeBack_arbitration_haltByOther;
    vlSelfRef.execute_MEMORY_STORE = vlSelfRef.decode_to_execute_MEMORY_STORE;
    vlSelfRef.decode_RegFilePlugin_rs1Data = vlSelfRef.RegFilePlugin_regFile_spinal_port0;
    vlSelfRef.decode_RS1 = vlSelfRef.RegFilePlugin_regFile_spinal_port0;
    vlSelfRef.decode_RegFilePlugin_rs2Data = vlSelfRef.RegFilePlugin_regFile_spinal_port1;
    vlSelfRef.decode_RS2 = vlSelfRef.RegFilePlugin_regFile_spinal_port1;
    vlSelfRef.execute_PC = vlSelfRef.decode_to_execute_PC;
    vlSelfRef.execute_RS1 = vlSelfRef.decode_to_execute_RS1;
    vlSelfRef.IBusSimplePlugin_iBusRsp_output_payload_pc 
        = vlSelfRef.IBusSimplePlugin_fetchPc_pcReg;
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_input_payload 
        = vlSelfRef.IBusSimplePlugin_fetchPc_pcReg;
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_input_haltWhen_payload 
        = vlSelfRef.IBusSimplePlugin_fetchPc_pcReg;
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_output_payload 
        = vlSelfRef.IBusSimplePlugin_fetchPc_pcReg;
    vlSelfRef.IBusSimplePlugin_rspJoin_fetchRsp_pc 
        = vlSelfRef.IBusSimplePlugin_fetchPc_pcReg;
    vlSelfRef.IBusSimplePlugin_rspJoin_join_payload_pc 
        = vlSelfRef.IBusSimplePlugin_fetchPc_pcReg;
    vlSelfRef.IBusSimplePlugin_rspJoin_join_haltWhen_payload_pc 
        = vlSelfRef.IBusSimplePlugin_fetchPc_pcReg;
    vlSelfRef.IBusSimplePlugin_pcValids_0 = vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_1;
    vlSelfRef.decode_PC = vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_pc;
    vlSelfRef.decode_FORMAL_PC_NEXT = ((IData)(4U) 
                                       + vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_pc);
    vlSelfRef.IBusSimplePlugin_injector_decodeInput_payload_pc 
        = vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_pc;
    vlSelfRef.IBusSimplePlugin_pcValids_1 = vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_2;
    vlSelfRef.IBusSimplePlugin_pcValids_2 = vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_3;
    vlSelfRef.IBusSimplePlugin_pcValids_3 = vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_4;
    vlSelfRef.when_CsrPlugin_l1398 = (1U & (~ (IData)(vlSelfRef.CsrPlugin_trapEnterDebug)));
    vlSelfRef.IBusSimplePlugin_injector_decodeInput_payload_rsp_error 
        = vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_error;
    vlSelfRef.IBusSimplePlugin_iBusRsp_output_payload_isRvc 
        = vlSelfRef.IBusSimplePlugin_rspJoin_fetchRsp_isRvc;
    vlSelfRef.IBusSimplePlugin_rspJoin_join_payload_isRvc 
        = vlSelfRef.IBusSimplePlugin_rspJoin_fetchRsp_isRvc;
    vlSelfRef.IBusSimplePlugin_rspJoin_join_haltWhen_payload_isRvc 
        = vlSelfRef.IBusSimplePlugin_rspJoin_fetchRsp_isRvc;
    vlSelfRef.IBusSimplePlugin_injector_decodeInput_payload_isRvc 
        = vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_isRvc;
    vlSelfRef.CsrPlugin_trapCause = vlSelfRef.CsrPlugin_interrupt_code;
    vlSelfRef.memory_PC = vlSelfRef.execute_to_memory_PC;
    vlSelfRef.writeBack_PC = vlSelfRef.memory_to_writeBack_PC;
    vlSelfRef.lastStagePc = vlSelfRef.memory_to_writeBack_PC;
    vlSelfRef.execute_FORMAL_PC_NEXT = vlSelfRef.decode_to_execute_FORMAL_PC_NEXT;
    vlSelfRef.writeBack_FORMAL_PC_NEXT = vlSelfRef.memory_to_writeBack_FORMAL_PC_NEXT;
    vlSelfRef.execute_BYPASSABLE_EXECUTE_STAGE = vlSelfRef.decode_to_execute_BYPASSABLE_EXECUTE_STAGE;
    vlSelfRef.execute_BYPASSABLE_MEMORY_STAGE = vlSelfRef.decode_to_execute_BYPASSABLE_MEMORY_STAGE;
    vlSelfRef.memory_BYPASSABLE_MEMORY_STAGE = vlSelfRef.execute_to_memory_BYPASSABLE_MEMORY_STAGE;
    vlSelfRef.memory_MEMORY_ADDRESS_LOW = vlSelfRef.execute_to_memory_MEMORY_ADDRESS_LOW;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_occupancy 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_rValid;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_occupancy 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_rValid;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo_io_occupancy 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_rValid;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_occupancy 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_rValid;
    __Vtableidx25 = vlSelfRef.decode_to_execute_SHIFT_CTRL;
    vlSelfRef.decode_to_execute_SHIFT_CTRL_string[0U] 
        = VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx25][0U];
    vlSelfRef.decode_to_execute_SHIFT_CTRL_string[1U] 
        = VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx25][1U];
    vlSelfRef.decode_to_execute_SHIFT_CTRL_string[2U] 
        = VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx25][2U];
    __Vtableidx26 = vlSelfRef.decode_to_execute_BRANCH_CTRL;
    vlSelfRef.decode_to_execute_BRANCH_CTRL_string 
        = VVexRiscv__ConstPool__TABLE_h22e9b8d7_0[__Vtableidx26];
    vlSelfRef._zz_memory_to_writeBack_ENV_CTRL = vlSelfRef.execute_to_memory_ENV_CTRL;
    vlSelfRef._zz_memory_to_writeBack_ENV_CTRL_1 = vlSelfRef.execute_to_memory_ENV_CTRL;
    vlSelfRef._zz_execute_to_memory_ENV_CTRL = vlSelfRef.decode_to_execute_ENV_CTRL;
    vlSelfRef._zz_execute_to_memory_ENV_CTRL_1 = vlSelfRef.decode_to_execute_ENV_CTRL;
    vlSelfRef.memory_ENV_CTRL = vlSelfRef.execute_to_memory_ENV_CTRL;
    vlSelfRef._zz_memory_ENV_CTRL = vlSelfRef.execute_to_memory_ENV_CTRL;
    vlSelfRef.execute_ENV_CTRL = vlSelfRef.decode_to_execute_ENV_CTRL;
    vlSelfRef._zz_execute_ENV_CTRL = vlSelfRef.decode_to_execute_ENV_CTRL;
    vlSelfRef.writeBack_ENV_CTRL = vlSelfRef.memory_to_writeBack_ENV_CTRL;
    vlSelfRef._zz_writeBack_ENV_CTRL = vlSelfRef.memory_to_writeBack_ENV_CTRL;
    vlSelfRef.dBus_cmd_payload_wr = vlSelfRef.decode_to_execute_MEMORY_STORE;
    vlSelfRef._zz_execute_ALU_CTRL = vlSelfRef.decode_to_execute_ALU_CTRL;
    vlSelfRef._zz_execute_ALU_BITWISE_CTRL = vlSelfRef.decode_to_execute_ALU_BITWISE_CTRL;
    vlSelfRef.when_RegFilePlugin_l63 = (0U == (0x1fU 
                                               & (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                                  >> 7U)));
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_input_valid 
        = vlSelfRef._zz_IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_m2sPipe_valid;
    vlSelfRef.when_Fetcher_l322 = (1U & (~ (IData)(vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_1)));
    vlSelfRef._zz_when_CsrPlugin_l1302_2 = ((IData)(vlSelfRef.CsrPlugin_mie_MEIE) 
                                            & (IData)(vlSelfRef.CsrPlugin_mip_MEIP));
    vlSelfRef._zz_when_CsrPlugin_l1302 = ((IData)(vlSelfRef.CsrPlugin_mie_MTIE) 
                                          & (IData)(vlSelfRef.CsrPlugin_mip_MTIP));
    vlSelfRef._zz_when_CsrPlugin_l1302_1 = ((IData)(vlSelfRef.CsrPlugin_mie_MSIE) 
                                            & (IData)(vlSelfRef.CsrPlugin_mip_MSIP));
    vlSelfRef.BranchPlugin_jumpInterface_payload = vlSelfRef.execute_to_memory_BRANCH_CALC;
    vlSelfRef.memory_FORMAL_PC_NEXT = vlSelfRef.execute_to_memory_FORMAL_PC_NEXT;
    vlSelfRef._zz_execute_SHIFT_CTRL = vlSelfRef.decode_to_execute_SHIFT_CTRL;
    vlSelfRef._zz_execute_BRANCH_CTRL = vlSelfRef.decode_to_execute_BRANCH_CTRL;
    vlSelfRef.execute_BranchPlugin_branch_src1 = ((3U 
                                                   == (IData)(vlSelfRef.decode_to_execute_BRANCH_CTRL))
                                                   ? vlSelfRef.decode_to_execute_RS1
                                                   : vlSelfRef.decode_to_execute_PC);
    vlSelfRef._zz_decode_to_execute_RS1 = vlSelfRef.RegFilePlugin_regFile_spinal_port0;
    vlSelfRef.decode_INSTRUCTION = vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst;
    vlSelfRef._zz_decode_to_execute_RS2 = vlSelfRef.RegFilePlugin_regFile_spinal_port1;
    vlSelfRef.execute_RS2 = vlSelfRef.decode_to_execute_RS2;
    vlSelfRef._zz_decode_to_execute_PC = vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_pc;
    vlSelfRef.writeBack_REGFILE_WRITE_DATA = vlSelfRef.memory_to_writeBack_REGFILE_WRITE_DATA;
    vlSelfRef.when_DBusSimplePlugin_l566 = ((IData)(vlSelfRef.memory_to_writeBack_MEMORY_ENABLE) 
                                            & (IData)(vlSelfRef.writeBack_arbitration_isValid));
    vlSelfRef.switch_Misc_l245_1 = (1U & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                          >> 0xdU));
    vlSelfRef.switch_Misc_l245_2 = (7U & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                          >> 0xcU));
    vlSelfRef.execute_BranchPlugin_eq = (vlSelfRef.decode_to_execute_SRC1 
                                         == vlSelfRef.decode_to_execute_SRC2);
    vlSelfRef.execute_INSTRUCTION = vlSelfRef.decode_to_execute_INSTRUCTION;
    vlSelfRef.execute_SHIFT_CTRL = vlSelfRef.decode_to_execute_SHIFT_CTRL;
    vlSelfRef.switch_Misc_l245 = (3U & (vlSelfRef.memory_to_writeBack_INSTRUCTION 
                                        >> 0xcU));
    vlSelfRef.execute_ALU_CTRL = vlSelfRef.decode_to_execute_ALU_CTRL;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_12 
        = (0x1010U == (0x3054U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_19 
        = (0x2000U == (0x2010U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_20 
        = (0x1000U == (0x5000U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef.execute_CSR_READ_OPCODE = vlSelfRef.decode_to_execute_CSR_READ_OPCODE;
    vlSelfRef.execute_ALU_BITWISE_CTRL = vlSelfRef.decode_to_execute_ALU_BITWISE_CTRL;
    vlSelfRef.dBus_cmd_payload_size = (3U & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                             >> 0xcU));
    vlSelfRef.writeBack_arbitration_isFlushed = vlSelfRef.writeBack_arbitration_flushIt;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_32 
        = (0x1050U == (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                       & vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_33));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_34 
        = (0x2050U == (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                       & vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_35));
    vlSelfRef.execute_BRANCH_CTRL = vlSelfRef.decode_to_execute_BRANCH_CTRL;
    vlSelfRef._zz_IBusSimplePlugin_fetchPc_pc_1 = ((IData)(vlSelfRef.IBusSimplePlugin_fetchPc_inc) 
                                                   << 2U);
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__oneStage_buffer_payload_error 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_rData_error;
    vlSelfRef._zz_decode_SRC2 = (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                 >> 0x1fU);
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_43 
        = (0x40U == (0x50U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef.decode_MEMORY_STORE = (0x20U == (0x20U 
                                               & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    if (vlSelfRef.execute_LightShifterPlugin_isActive) {
        vlSelfRef.execute_LightShifterPlugin_shiftInput 
            = vlSelfRef.execute_to_memory_REGFILE_WRITE_DATA;
        vlSelfRef.execute_LightShifterPlugin_amplitude 
            = (0x1fU & (IData)(vlSelfRef.execute_LightShifterPlugin_amplitudeReg));
    } else {
        vlSelfRef.execute_LightShifterPlugin_shiftInput 
            = vlSelfRef.decode_to_execute_SRC1;
        vlSelfRef.execute_LightShifterPlugin_amplitude 
            = (0x1fU & vlSelfRef.decode_to_execute_SRC2);
    }
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_45 
        = (0x40U == (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                     & vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_46));
    vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_3 = 0U;
    if (vlSelfRef.execute_CsrPlugin_csr_834) {
        vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_3 
            = ((0x7fffffffU & vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_3) 
               | ((IData)(vlSelfRef.CsrPlugin_mcause_interrupt) 
                  << 0x1fU));
        vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_3 
            = ((0xfffffff0U & vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_3) 
               | (IData)(vlSelfRef.CsrPlugin_mcause_exceptionCode));
    }
    vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit = 0U;
    if (vlSelfRef.execute_CsrPlugin_csr_768) {
        vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit 
            = ((0xffffff7fU & vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit) 
               | ((IData)(vlSelfRef.CsrPlugin_mstatus_MPIE) 
                  << 7U));
        vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit 
            = ((0xfffffff7U & vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit) 
               | ((IData)(vlSelfRef.CsrPlugin_mstatus_MIE) 
                  << 3U));
        vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit 
            = ((0xffffe7ffU & vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit) 
               | ((IData)(vlSelfRef.CsrPlugin_mstatus_MPP) 
                  << 0xbU));
    }
    vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_1 = 0U;
    if (vlSelfRef.execute_CsrPlugin_csr_836) {
        vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_1 
            = ((0xfffff7ffU & vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_1) 
               | ((IData)(vlSelfRef.CsrPlugin_mip_MEIP) 
                  << 0xbU));
        vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_1 
            = ((0xffffff7fU & vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_1) 
               | ((IData)(vlSelfRef.CsrPlugin_mip_MTIP) 
                  << 7U));
        vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_1 
            = ((0xfffffff7U & vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_1) 
               | ((IData)(vlSelfRef.CsrPlugin_mip_MSIP) 
                  << 3U));
    }
    vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_2 = 0U;
    if (vlSelfRef.execute_CsrPlugin_csr_772) {
        vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_2 
            = ((0xfffff7ffU & vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_2) 
               | ((IData)(vlSelfRef.CsrPlugin_mie_MEIE) 
                  << 0xbU));
        vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_2 
            = ((0xffffff7fU & vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_2) 
               | ((IData)(vlSelfRef.CsrPlugin_mie_MTIE) 
                  << 7U));
        vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_2 
            = ((0xfffffff7U & vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_2) 
               | ((IData)(vlSelfRef.CsrPlugin_mie_MSIE) 
                  << 3U));
    }
    vlSelfRef.execute_CSR_WRITE_OPCODE = vlSelfRef.decode_to_execute_CSR_WRITE_OPCODE;
    vlSelfRef.decode_BYPASSABLE_MEMORY_STAGE = (0x10U 
                                                == 
                                                (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                                 & vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_51));
    vlSelfRef.switch_CsrPlugin_l1460 = (3U & (vlSelfRef.memory_to_writeBack_INSTRUCTION 
                                              >> 0x1cU));
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__oneStage_buffer_payload_inst 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_rData_inst;
    vlSelfRef.execute_IS_CSR = vlSelfRef.decode_to_execute_IS_CSR;
    vlSelfRef.CsrPlugin_targetPrivilege = vlSelfRef.CsrPlugin_interrupt_targetPrivilege;
    vlSelfRef.decode_MEMORY_ENABLE = (0U == (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                             & vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_78));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_56 
        = (0x1010U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst);
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_58 
        = (0x2010U == (0x2010U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_13 
        = (0x1000U == (0x1000U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_16 
        = (0x2000U == (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                       & vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_17));
    vlSelfRef.execute_CsrPlugin_csrAddress = (vlSelfRef.decode_to_execute_INSTRUCTION 
                                              >> 0x14U);
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_61 
        = (0xcU & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst);
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_63 
        = (0x28U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst);
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_80 
        = (0x40U == (0x44U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_81 
        = (0x2010U == (0x2014U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_82 
        = (0x40000030U == (0x40004034U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_22 
        = (0x6000U == (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                       & vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_23));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_24 
        = (0x4000U == (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                       & vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_25));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_29 
        = (0x3050U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst);
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_2 
        = (0x58U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst);
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED 
        = (0x1cU & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst);
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_6 
        = (0x40003054U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst);
    vlSelfRef._zz_execute_BranchPlugin_branch_src2 
        = (vlSelfRef.decode_to_execute_INSTRUCTION 
           >> 0x1fU);
    vlSelfRef.execute_SRC2_FORCE_ZERO = vlSelfRef.decode_to_execute_SRC2_FORCE_ZERO;
    vlSelfRef.decode_BYPASSABLE_EXECUTE_STAGE = (0x10U 
                                                 == 
                                                 (0x50U 
                                                  & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_70 
        = (0U == (0x20U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_67 
        = (0x70U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst);
    if (vlSelfRef.decode_to_execute_SRC_USE_SUB_LESS) {
        vlSelfRef._zz_execute_SrcPlugin_addSub_4 = 1U;
        vlSelfRef._zz_execute_SrcPlugin_addSub_3 = 
            (~ vlSelfRef.decode_to_execute_SRC2);
    } else {
        vlSelfRef._zz_execute_SrcPlugin_addSub_4 = 0U;
        vlSelfRef._zz_execute_SrcPlugin_addSub_3 = vlSelfRef.decode_to_execute_SRC2;
    }
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_84 
        = (4U == (0x14U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_87 
        = (4U == (0x44U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef.CsrPlugin_privilege = 3U;
    if (vlSelfRef.CsrPlugin_forceMachineWire) {
        vlSelfRef.CsrPlugin_privilege = 3U;
    }
    vlSelfRef.execute_SRC1 = vlSelfRef.decode_to_execute_SRC1;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_54 
        = (0x48U == (0x48U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef.writeBack_MEMORY_READ_DATA = vlSelfRef.memory_to_writeBack_MEMORY_READ_DATA;
    vlSelfRef.writeBack_MEMORY_ADDRESS_LOW = vlSelfRef.memory_to_writeBack_MEMORY_ADDRESS_LOW;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_8 
        = (0x7054U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst);
    vlSelfRef._zz_decode_SRC_LESS_UNSIGNED_4 = (4U 
                                                == 
                                                (4U 
                                                 & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_85 
        = (0x4050U == (0x4050U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef.BranchPlugin_jumpInterface_valid = ((IData)(vlSelfRef.execute_to_memory_BRANCH_DO) 
                                                  & (IData)(vlSelfRef.memory_arbitration_isValid));
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__oneStage_buffer_valid 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_rValid;
    vlSelfRef._zz_IBusSimplePlugin_rspJoin_join_ready 
        = (1U & (~ (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_exceptionDetected)));
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__when_Stream_l399 
        = (1U & (~ (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_rValid)));
    vlSelfRef.when_CsrPlugin_l1547 = ((IData)(vlSelfRef.decode_to_execute_ENV_CTRL) 
                                      & (IData)(vlSelfRef.execute_arbitration_isValid));
    vlSelfRef.HazardSimplePlugin_addr1Match = ((IData)(vlSelfRef.HazardSimplePlugin_writeBackBuffer_payload_address) 
                                               == (0x1fU 
                                                   & (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                                      >> 0x14U)));
    vlSelfRef.when_HazardSimplePlugin_l62_1 = ((0x1fU 
                                                & (vlSelfRef.execute_to_memory_INSTRUCTION 
                                                   >> 7U)) 
                                               == (0x1fU 
                                                   & (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                                      >> 0x14U)));
    vlSelfRef.when_HazardSimplePlugin_l62_2 = ((0x1fU 
                                                & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                                   >> 7U)) 
                                               == (0x1fU 
                                                   & (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                                      >> 0x14U)));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_38 
        = (0x34U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst);
    vlSelfRef.CsrPlugin_pipelineLiberator_done = vlSelfRef.CsrPlugin_pipelineLiberator_pcValids_2;
    if (vlSelfRef.CsrPlugin_hadException) {
        vlSelfRef.CsrPlugin_pipelineLiberator_done = 0U;
    }
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_72 
        = (0U == (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                  & vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_73));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_75 
        = (0x1000U == (0x5004U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_40 
        = (0x64U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst);
    vlSelfRef._zz_IBusSimplePlugin_iBusRsp_stages_1_input_ready 
        = (1U & (~ (IData)(vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_halt)));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_44 
        = (0U == (0x18U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef.execute_CsrPlugin_blockedBySideEffects 
        = ((IData)(vlSelfRef.memory_arbitration_isValid) 
           | (IData)(vlSelfRef.writeBack_arbitration_isValid));
    vlSelfRef.execute_LightShifterPlugin_isShift = 
        (0U != (IData)(vlSelfRef.decode_to_execute_SHIFT_CTRL));
    __VdfgRegularize_h16d7421c_0_21 = ((IData)(vlSelfRef.decode_to_execute_MEMORY_ENABLE) 
                                       & (IData)(vlSelfRef.execute_arbitration_isValid));
    vlSelfRef.execute_DBusSimplePlugin_skipCmd = 0U;
    if (vlSelfRef.execute_ALIGNEMENT_FAULT) {
        vlSelfRef.execute_DBusSimplePlugin_skipCmd = 1U;
    }
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_27 
        = (0x2000U == (0x6004U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef.when_CsrPlugin_l1587 = ((IData)(vlSelfRef.decode_to_execute_IS_CSR) 
                                      & (IData)(vlSelfRef.execute_arbitration_isValid));
    vlSelfRef.IBusSimplePlugin_injector_decodeInput_valid 
        = vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_valid;
    vlSelfRef.when_HazardSimplePlugin_l57 = ((IData)(vlSelfRef.memory_to_writeBack_REGFILE_WRITE_VALID) 
                                             & (IData)(vlSelfRef.writeBack_arbitration_isValid));
    vlSelfRef.when_HazardSimplePlugin_l57_1 = ((IData)(vlSelfRef.execute_to_memory_REGFILE_WRITE_VALID) 
                                               & (IData)(vlSelfRef.memory_arbitration_isValid));
    vlSelfRef.when_HazardSimplePlugin_l57_2 = ((IData)(vlSelfRef.decode_to_execute_REGFILE_WRITE_VALID) 
                                               & (IData)(vlSelfRef.execute_arbitration_isValid));
    vlSelfRef.HazardSimplePlugin_writeBackWrites_payload_address 
        = (0x1fU & (vlSelfRef.memory_to_writeBack_INSTRUCTION 
                    >> 7U));
    vlSelfRef.when_CsrPlugin_l1456 = ((IData)(vlSelfRef.memory_to_writeBack_ENV_CTRL) 
                                      & (IData)(vlSelfRef.writeBack_arbitration_isValid));
    vlSelfRef._zz___05Fzz_decode_SRC1_1 = (0x1fU & 
                                           (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                            >> 0xfU));
    vlSelfRef.writeBack_arbitration_isStuck = ((IData)(vlSelfRef.writeBack_arbitration_haltByOther) 
                                               | (IData)(vlSelfRef.writeBack_arbitration_haltItself));
    vlSelfRef.memory_MEMORY_READ_DATA = vlSelfRef.dBus_rsp_data;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__reset 
        = vlSelfRef.reset;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__clk 
        = vlSelfRef.clk;
    vlSelfRef.iBus_rsp_toStream_payload_error = vlSelfRef.iBus_rsp_payload_error;
    vlSelfRef.iBus_rsp_toStream_payload_inst = vlSelfRef.iBus_rsp_payload_inst;
    vlSelfRef.IBusSimplePlugin_cmd_ready = vlSelfRef.iBus_cmd_ready;
    vlSelfRef.iBus_rsp_toStream_valid = vlSelfRef.iBus_rsp_valid;
    vlSelfRef.when_DBusSimplePlugin_l490 = ((IData)(vlSelfRef.execute_to_memory_MEMORY_ENABLE) 
                                            & ((~ ((IData)(vlSelfRef.dBus_rsp_ready) 
                                                   | (IData)(vlSelfRef.execute_to_memory_MEMORY_STORE))) 
                                               & (IData)(vlSelfRef.memory_arbitration_isValid)));
    vlSelfRef._zz_memory_to_writeBack_ENV_CTRL_string 
        = ((IData)(vlSelfRef._zz_memory_to_writeBack_ENV_CTRL)
            ? ((IData)(vlSelfRef._zz_memory_to_writeBack_ENV_CTRL)
                ? 0x58524554U : 0x3f3f3f3fU) : 0x4e4f4e45U);
    vlSelfRef._zz_memory_to_writeBack_ENV_CTRL_1_string 
        = ((IData)(vlSelfRef._zz_memory_to_writeBack_ENV_CTRL_1)
            ? ((IData)(vlSelfRef._zz_memory_to_writeBack_ENV_CTRL_1)
                ? 0x58524554U : 0x3f3f3f3fU) : 0x4e4f4e45U);
    vlSelfRef._zz_execute_to_memory_ENV_CTRL_string 
        = ((IData)(vlSelfRef._zz_execute_to_memory_ENV_CTRL)
            ? ((IData)(vlSelfRef._zz_execute_to_memory_ENV_CTRL)
                ? 0x58524554U : 0x3f3f3f3fU) : 0x4e4f4e45U);
    vlSelfRef._zz_execute_to_memory_ENV_CTRL_1_string 
        = ((IData)(vlSelfRef._zz_execute_to_memory_ENV_CTRL_1)
            ? ((IData)(vlSelfRef._zz_execute_to_memory_ENV_CTRL_1)
                ? 0x58524554U : 0x3f3f3f3fU) : 0x4e4f4e45U);
    vlSelfRef.memory_ENV_CTRL_string = ((IData)(vlSelfRef.memory_ENV_CTRL)
                                         ? ((IData)(vlSelfRef.memory_ENV_CTRL)
                                             ? 0x58524554U
                                             : 0x3f3f3f3fU)
                                         : 0x4e4f4e45U);
    vlSelfRef._zz_memory_ENV_CTRL_string = ((IData)(vlSelfRef._zz_memory_ENV_CTRL)
                                             ? ((IData)(vlSelfRef._zz_memory_ENV_CTRL)
                                                 ? 0x58524554U
                                                 : 0x3f3f3f3fU)
                                             : 0x4e4f4e45U);
    vlSelfRef.execute_ENV_CTRL_string = ((IData)(vlSelfRef.execute_ENV_CTRL)
                                          ? ((IData)(vlSelfRef.execute_ENV_CTRL)
                                              ? 0x58524554U
                                              : 0x3f3f3f3fU)
                                          : 0x4e4f4e45U);
    vlSelfRef._zz_execute_ENV_CTRL_string = ((IData)(vlSelfRef._zz_execute_ENV_CTRL)
                                              ? ((IData)(vlSelfRef._zz_execute_ENV_CTRL)
                                                  ? 0x58524554U
                                                  : 0x3f3f3f3fU)
                                              : 0x4e4f4e45U);
    vlSelfRef.writeBack_ENV_CTRL_string = ((IData)(vlSelfRef.writeBack_ENV_CTRL)
                                            ? ((IData)(vlSelfRef.writeBack_ENV_CTRL)
                                                ? 0x58524554U
                                                : 0x3f3f3f3fU)
                                            : 0x4e4f4e45U);
    vlSelfRef._zz_writeBack_ENV_CTRL_string = ((IData)(vlSelfRef._zz_writeBack_ENV_CTRL)
                                                ? ((IData)(vlSelfRef._zz_writeBack_ENV_CTRL)
                                                    ? 0x58524554U
                                                    : 0x3f3f3f3fU)
                                                : 0x4e4f4e45U);
    vlSelfRef._zz_execute_ALU_CTRL_string = ((0U == (IData)(vlSelfRef._zz_execute_ALU_CTRL))
                                              ? 0x4144445f53554220ULL
                                              : ((1U 
                                                  == (IData)(vlSelfRef._zz_execute_ALU_CTRL))
                                                  ? 0x534c545f534c5455ULL
                                                  : 
                                                 ((2U 
                                                   == (IData)(vlSelfRef._zz_execute_ALU_CTRL))
                                                   ? 0x4249545749534520ULL
                                                   : 0x3f3f3f3f3f3f3f3fULL)));
    vlSelfRef._zz_execute_ALU_BITWISE_CTRL_string = 
        ((0U == (IData)(vlSelfRef._zz_execute_ALU_BITWISE_CTRL))
          ? 0x584f525f31ULL : ((1U == (IData)(vlSelfRef._zz_execute_ALU_BITWISE_CTRL))
                                ? 0x4f525f3120ULL : 
                               ((2U == (IData)(vlSelfRef._zz_execute_ALU_BITWISE_CTRL))
                                 ? 0x414e445f31ULL : 0x3f3f3f3f3fULL)));
    vlSelfRef.when_CsrPlugin_l1302_2 = vlSelfRef._zz_when_CsrPlugin_l1302_2;
    vlSelfRef.when_CsrPlugin_l1302 = vlSelfRef._zz_when_CsrPlugin_l1302;
    vlSelfRef.when_CsrPlugin_l1302_1 = vlSelfRef._zz_when_CsrPlugin_l1302_1;
    __Vtableidx12 = vlSelfRef._zz_execute_SHIFT_CTRL;
    vlSelfRef._zz_execute_SHIFT_CTRL_string[0U] = VVexRiscv__ConstPool__TABLE_h667a2ed9_0
        [__Vtableidx12][0U];
    vlSelfRef._zz_execute_SHIFT_CTRL_string[1U] = VVexRiscv__ConstPool__TABLE_h667a2ed9_0
        [__Vtableidx12][1U];
    vlSelfRef._zz_execute_SHIFT_CTRL_string[2U] = VVexRiscv__ConstPool__TABLE_h667a2ed9_0
        [__Vtableidx12][2U];
    __Vtableidx10 = vlSelfRef._zz_execute_BRANCH_CTRL;
    vlSelfRef._zz_execute_BRANCH_CTRL_string = VVexRiscv__ConstPool__TABLE_h22e9b8d7_0
        [__Vtableidx10];
    __Vtableidx11 = vlSelfRef.execute_SHIFT_CTRL;
    vlSelfRef.execute_SHIFT_CTRL_string[0U] = VVexRiscv__ConstPool__TABLE_h667a2ed9_0
        [__Vtableidx11][0U];
    vlSelfRef.execute_SHIFT_CTRL_string[1U] = VVexRiscv__ConstPool__TABLE_h667a2ed9_0
        [__Vtableidx11][1U];
    vlSelfRef.execute_SHIFT_CTRL_string[2U] = VVexRiscv__ConstPool__TABLE_h667a2ed9_0
        [__Vtableidx11][2U];
    vlSelfRef.execute_ALU_CTRL_string = ((0U == (IData)(vlSelfRef.execute_ALU_CTRL))
                                          ? 0x4144445f53554220ULL
                                          : ((1U == (IData)(vlSelfRef.execute_ALU_CTRL))
                                              ? 0x534c545f534c5455ULL
                                              : ((2U 
                                                  == (IData)(vlSelfRef.execute_ALU_CTRL))
                                                  ? 0x4249545749534520ULL
                                                  : 0x3f3f3f3f3f3f3f3fULL)));
    vlSelfRef.decode_SRC_LESS_UNSIGNED = ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_19) 
                                          | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_20));
    vlSelfRef.execute_ALU_BITWISE_CTRL_string = ((0U 
                                                  == (IData)(vlSelfRef.execute_ALU_BITWISE_CTRL))
                                                  ? 0x584f525f31ULL
                                                  : 
                                                 ((1U 
                                                   == (IData)(vlSelfRef.execute_ALU_BITWISE_CTRL))
                                                   ? 0x4f525f3120ULL
                                                   : 
                                                  ((2U 
                                                    == (IData)(vlSelfRef.execute_ALU_BITWISE_CTRL))
                                                    ? 0x414e445f31ULL
                                                    : 0x3f3f3f3f3fULL)));
    vlSelfRef.execute_IntAluPlugin_bitwise = ((2U == (IData)(vlSelfRef.execute_ALU_BITWISE_CTRL))
                                               ? (vlSelfRef.decode_to_execute_SRC1 
                                                  & vlSelfRef.decode_to_execute_SRC2)
                                               : ((1U 
                                                   == (IData)(vlSelfRef.execute_ALU_BITWISE_CTRL))
                                                   ? 
                                                  (vlSelfRef.decode_to_execute_SRC1 
                                                   | vlSelfRef.decode_to_execute_SRC2)
                                                   : 
                                                  (vlSelfRef.decode_to_execute_SRC1 
                                                   ^ vlSelfRef.decode_to_execute_SRC2)));
    if ((0U == (IData)(vlSelfRef.dBus_cmd_payload_size))) {
        vlSelfRef._zz_dBus_cmd_payload_data = ((vlSelfRef.decode_to_execute_RS2 
                                                << 0x18U) 
                                               | ((0xff0000U 
                                                   & (vlSelfRef.decode_to_execute_RS2 
                                                      << 0x10U)) 
                                                  | ((0xff00U 
                                                      & (vlSelfRef.decode_to_execute_RS2 
                                                         << 8U)) 
                                                     | (0xffU 
                                                        & vlSelfRef.decode_to_execute_RS2))));
        vlSelfRef._zz_execute_DBusSimplePlugin_formalMask = 1U;
    } else if ((1U == (IData)(vlSelfRef.dBus_cmd_payload_size))) {
        vlSelfRef._zz_dBus_cmd_payload_data = ((vlSelfRef.decode_to_execute_RS2 
                                                << 0x10U) 
                                               | (0xffffU 
                                                  & vlSelfRef.decode_to_execute_RS2));
        vlSelfRef._zz_execute_DBusSimplePlugin_formalMask = 3U;
    } else {
        vlSelfRef._zz_dBus_cmd_payload_data = vlSelfRef.execute_RS2;
        vlSelfRef._zz_execute_DBusSimplePlugin_formalMask = 0xfU;
    }
    vlSelfRef.writeBack_arbitration_removeIt = 0U;
    if (vlSelfRef.writeBack_arbitration_isFlushed) {
        vlSelfRef.writeBack_arbitration_removeIt = 1U;
    }
    vlSelfRef.decode_IS_CSR = ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_32) 
                               | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_34));
    __Vtableidx9 = vlSelfRef.execute_BRANCH_CTRL;
    vlSelfRef.execute_BRANCH_CTRL_string = VVexRiscv__ConstPool__TABLE_h22e9b8d7_0
        [__Vtableidx9];
    vlSelfRef._zz_IBusSimplePlugin_fetchPc_pc = vlSelfRef._zz_IBusSimplePlugin_fetchPc_pc_1;
    vlSelfRef._zz_decode_SRC2_2 = vlSelfRef._zz_decode_SRC2;
    vlSelfRef._zz_decode_SRC2_1 = (0xfffffU & (- (IData)((IData)(vlSelfRef._zz_decode_SRC2))));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_47 
        = vlSelfRef.decode_MEMORY_STORE;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_48 
        = vlSelfRef.decode_MEMORY_STORE;
    vlSelfRef._zz___05Fzz_execute_to_memory_REGFILE_WRITE_DATA_1_1 
        = (((QData)((IData)(((3U == (IData)(vlSelfRef.decode_to_execute_SHIFT_CTRL)) 
                             & (vlSelfRef.execute_LightShifterPlugin_shiftInput 
                                >> 0x1fU)))) << 0x20U) 
           | (QData)((IData)(vlSelfRef.execute_LightShifterPlugin_shiftInput)));
    vlSelfRef.CsrPlugin_csrMapping_readDataSignal = 
        (vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit 
         | (vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_1 
            | (vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_2 
               | vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_3)));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_50 
        = vlSelfRef.decode_BYPASSABLE_MEMORY_STAGE;
    vlSelfRef.CsrPlugin_xtvec_mode = 0U;
    vlSelfRef.CsrPlugin_xtvec_base = 0U;
    if ((3U == (IData)(vlSelfRef.CsrPlugin_targetPrivilege))) {
        vlSelfRef.CsrPlugin_xtvec_mode = vlSelfRef.CsrPlugin_mtvec_mode;
        vlSelfRef.CsrPlugin_xtvec_base = vlSelfRef.CsrPlugin_mtvec_base;
    }
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_77 
        = vlSelfRef.decode_MEMORY_ENABLE;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_14 
        = vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_13;
    vlSelfRef.decode_ALU_BITWISE_CTRL = (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_13) 
                                          << 1U) | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_16));
    vlSelfRef._zz_when_CsrPlugin_l1709 = (0xf60U & (IData)(vlSelfRef.execute_CsrPlugin_csrAddress));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_60 
        = (((vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_61 
             == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_62) 
            << 1U) | (vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_63 
                      == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_64));
    vlSelfRef.decode_SRC_USE_SUB_LESS = ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_80) 
                                         | ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_81) 
                                            | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_82)));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_21 
        = ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_22) 
           | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_24));
    vlSelfRef.decode_ENV_CTRL = (vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_29 
                                 == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_30);
    __VdfgRegularize_h16d7421c_0_11 = (vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_2 
                                       == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_3);
    vlSelfRef._zz_execute_BranchPlugin_branch_src2_2 
        = vlSelfRef._zz_execute_BranchPlugin_branch_src2;
    vlSelfRef._zz_execute_BranchPlugin_branch_src2_4 
        = vlSelfRef._zz_execute_BranchPlugin_branch_src2;
    vlSelfRef._zz___05Fzz_execute_BranchPlugin_branch_src2 
        = (((IData)(vlSelfRef._zz_execute_BranchPlugin_branch_src2) 
            << 0x13U) | ((0x7f800U & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                      >> 1U)) | ((0x400U 
                                                  & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                                     >> 0xaU)) 
                                                 | (0x3ffU 
                                                    & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                                       >> 0x15U)))));
    vlSelfRef._zz___05Fzz_execute_BranchPlugin_branch_src2_4 
        = ((((IData)(vlSelfRef._zz_execute_BranchPlugin_branch_src2) 
             << 0xbU) | (0x400U & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                   << 3U))) | ((0x3f0U 
                                                & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                                   >> 0x15U)) 
                                               | (0xfU 
                                                  & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                                     >> 8U))));
    vlSelfRef._zz_execute_BranchPlugin_branch_src2_1 
        = (0x7ffU & (- (IData)((IData)(vlSelfRef._zz_execute_BranchPlugin_branch_src2))));
    vlSelfRef._zz_execute_BranchPlugin_branch_src2_3 
        = (0xfffffU & (- (IData)((IData)(vlSelfRef._zz_execute_BranchPlugin_branch_src2))));
    vlSelfRef._zz_execute_BranchPlugin_branch_src2_5 
        = (0x7ffffU & (- (IData)((IData)(vlSelfRef._zz_execute_BranchPlugin_branch_src2))));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_52 
        = vlSelfRef.decode_BYPASSABLE_EXECUTE_STAGE;
    vlSelfRef._zz_decode_SRC_LESS_UNSIGNED_5 = vlSelfRef.decode_BYPASSABLE_EXECUTE_STAGE;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_59 
        = vlSelfRef.decode_BYPASSABLE_EXECUTE_STAGE;
    vlSelfRef._zz_execute_SrcPlugin_addSub_1 = (vlSelfRef.decode_to_execute_SRC1 
                                                + vlSelfRef._zz_execute_SrcPlugin_addSub_3);
    vlSelfRef.when_CsrPlugin_l1296 = ((IData)(vlSelfRef.CsrPlugin_mstatus_MIE) 
                                      | (3U > (IData)(vlSelfRef.CsrPlugin_privilege)));
    vlSelfRef.when_CsrPlugin_l1548 = ((IData)(vlSelfRef.CsrPlugin_privilege) 
                                      < (3U & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                               >> 0x1cU)));
    vlSelfRef._zz_decode_SRC_LESS_UNSIGNED_6 = vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_54;
    __VdfgRegularize_h16d7421c_0_10 = ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_54) 
                                       | (vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED 
                                          == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_1));
    vlSelfRef.writeBack_DBusSimplePlugin_rspShifted 
        = vlSelfRef.writeBack_MEMORY_READ_DATA;
    if ((1U == (IData)(vlSelfRef.writeBack_MEMORY_ADDRESS_LOW))) {
        vlSelfRef.writeBack_DBusSimplePlugin_rspShifted 
            = ((0xffffff00U & vlSelfRef.writeBack_DBusSimplePlugin_rspShifted) 
               | (0xffU & (vlSelfRef.memory_to_writeBack_MEMORY_READ_DATA 
                           >> 8U)));
    } else if ((2U == (IData)(vlSelfRef.writeBack_MEMORY_ADDRESS_LOW))) {
        vlSelfRef.writeBack_DBusSimplePlugin_rspShifted 
            = ((0xffff0000U & vlSelfRef.writeBack_DBusSimplePlugin_rspShifted) 
               | (vlSelfRef.memory_to_writeBack_MEMORY_READ_DATA 
                  >> 0x10U));
    } else if ((3U == (IData)(vlSelfRef.writeBack_MEMORY_ADDRESS_LOW))) {
        vlSelfRef.writeBack_DBusSimplePlugin_rspShifted 
            = ((0xffffff00U & vlSelfRef.writeBack_DBusSimplePlugin_rspShifted) 
               | (vlSelfRef.memory_to_writeBack_MEMORY_READ_DATA 
                  >> 0x18U));
    }
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_4 
        = (0x5010U == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_8);
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_5 
        = (((vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_6 
             == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_7) 
            << 1U) | (vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_8 
                      == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_9));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_69 
        = ((IData)(vlSelfRef._zz_decode_SRC_LESS_UNSIGNED_4) 
           | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_70));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_66 
        = (((IData)(vlSelfRef._zz_decode_SRC_LESS_UNSIGNED_4) 
            << 1U) | (vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_67 
                      == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_68));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_88 
        = vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_85;
    vlSelfRef._zz_decode_SRC_LESS_UNSIGNED_1 = vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_85;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_83 
        = ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_84) 
           | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_85));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_86 
        = ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_87) 
           | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_85));
    vlSelfRef._zz_memory_to_writeBack_FORMAL_PC_NEXT 
        = vlSelfRef.memory_FORMAL_PC_NEXT;
    vlSelfRef.memory_arbitration_flushNext = 0U;
    if (vlSelfRef.BranchPlugin_jumpInterface_valid) {
        vlSelfRef._zz_memory_to_writeBack_FORMAL_PC_NEXT 
            = vlSelfRef.BranchPlugin_jumpInterface_payload;
        vlSelfRef.memory_arbitration_flushNext = 1U;
    }
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_availability 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__when_Stream_l399;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_availability 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__when_Stream_l399;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo_io_availability 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__when_Stream_l399;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_availability 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__when_Stream_l399;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__when_Stream_l1286 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__when_Stream_l399;
    vlSelfRef.CsrPlugin_interruptJump = ((IData)(vlSelfRef.CsrPlugin_interrupt_valid) 
                                         & ((IData)(vlSelfRef.CsrPlugin_allowInterrupts) 
                                            & (IData)(vlSelfRef.CsrPlugin_pipelineLiberator_done)));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_11 
        = (0x24U == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_40);
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_37 
        = (((vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_38 
             == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_39) 
            << 1U) | (vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_40 
                      == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_41));
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_output_valid 
        = ((IData)(vlSelfRef._zz_IBusSimplePlugin_iBusRsp_stages_1_input_ready) 
           & (IData)(vlSelfRef._zz_IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_m2sPipe_valid));
    vlSelfRef._zz_decode_SRC_LESS_UNSIGNED_3 = vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_44;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_42 
        = ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_43) 
           | ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_44) 
              | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_45)));
    vlSelfRef.CsrPlugin_csrMapping_hazardFree = (1U 
                                                 & (~ (IData)(vlSelfRef.execute_CsrPlugin_blockedBySideEffects)));
    vlSelfRef.execute_LightShifterPlugin_done = (0U 
                                                 == 
                                                 (0xfU 
                                                  & ((IData)(vlSelfRef.execute_LightShifterPlugin_amplitude) 
                                                     >> 1U)));
    vlSelfRef.when_ShiftPlugins_l169 = ((IData)(vlSelfRef.execute_arbitration_isValid) 
                                        & ((IData)(vlSelfRef.execute_LightShifterPlugin_isShift) 
                                           & (0U != 
                                              (0x1fU 
                                               & vlSelfRef.decode_to_execute_SRC2))));
    vlSelfRef.__VdfgRegularize_h16d7421c_0_20 = (1U 
                                                 & ((~ (IData)(vlSelfRef.execute_DBusSimplePlugin_skipCmd)) 
                                                    & (~ (IData)(vlSelfRef._zz_dBus_cmd_valid))));
    vlSelfRef._zz_decode_SRC_LESS_UNSIGNED_2 = vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_27;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_74 
        = (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_44) 
            << 2U) | (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_27) 
                       << 1U) | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_75)));
    vlSelfRef.when_CsrPlugin_l1725 = (1U & (~ (IData)(vlSelfRef.when_CsrPlugin_l1587)));
    vlSelfRef.when_CsrPlugin_l1702 = ((IData)(vlSelfRef.when_CsrPlugin_l1587) 
                                      & ((0xe8U == 
                                          (vlSelfRef.decode_to_execute_INSTRUCTION 
                                           >> 0x16U)) 
                                         | (0x3bU == 
                                            (vlSelfRef.decode_to_execute_INSTRUCTION 
                                             >> 0x18U))));
    vlSelfRef.when_CsrPlugin_l1591 = vlSelfRef.when_CsrPlugin_l1587;
    vlSelfRef.IBusSimplePlugin_incomingInstruction = 0U;
    if (vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_input_valid) {
        vlSelfRef.IBusSimplePlugin_incomingInstruction = 1U;
    }
    vlSelfRef.IBusSimplePlugin_iBusRsp_readyForError = 1U;
    if (vlSelfRef.IBusSimplePlugin_injector_decodeInput_valid) {
        vlSelfRef.IBusSimplePlugin_incomingInstruction = 1U;
        vlSelfRef.IBusSimplePlugin_iBusRsp_readyForError = 0U;
    }
    if (vlSelfRef.when_Fetcher_l322) {
        vlSelfRef.IBusSimplePlugin_iBusRsp_readyForError = 0U;
    }
    vlSelfRef.decode_arbitration_isValid = vlSelfRef.IBusSimplePlugin_injector_decodeInput_valid;
    if (vlSelfRef.IBusSimplePlugin_forceNoDecodeCond) {
        vlSelfRef.decode_arbitration_isValid = 0U;
    }
    vlSelfRef.lastStageRegFileWrite_payload_address 
        = vlSelfRef.HazardSimplePlugin_writeBackWrites_payload_address;
    vlSelfRef.when_HazardSimplePlugin_l62 = ((IData)(vlSelfRef.HazardSimplePlugin_writeBackWrites_payload_address) 
                                             == (0x1fU 
                                                 & (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                                    >> 0x14U)));
    vlSelfRef.when_CsrPlugin_l1527 = ((IData)(vlSelfRef.when_CsrPlugin_l1456) 
                                      | (((IData)(vlSelfRef.execute_to_memory_ENV_CTRL) 
                                          & (IData)(vlSelfRef.memory_arbitration_isValid)) 
                                         | (IData)(vlSelfRef.when_CsrPlugin_l1547)));
    vlSelfRef.decode_CSR_WRITE_OPCODE = (1U & (~ ((
                                                   (1U 
                                                    == 
                                                    (3U 
                                                     & (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                                        >> 0xdU))) 
                                                   | (3U 
                                                      == 
                                                      (3U 
                                                       & (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                                          >> 0xdU)))) 
                                                  & (0U 
                                                     == (IData)(vlSelfRef._zz___05Fzz_decode_SRC1_1)))));
    vlSelfRef.HazardSimplePlugin_addr0Match = ((IData)(vlSelfRef.HazardSimplePlugin_writeBackBuffer_payload_address) 
                                               == (IData)(vlSelfRef._zz___05Fzz_decode_SRC1_1));
    vlSelfRef.when_HazardSimplePlugin_l59 = ((IData)(vlSelfRef.HazardSimplePlugin_writeBackWrites_payload_address) 
                                             == (IData)(vlSelfRef._zz___05Fzz_decode_SRC1_1));
    vlSelfRef.when_HazardSimplePlugin_l59_1 = ((0x1fU 
                                                & (vlSelfRef.execute_to_memory_INSTRUCTION 
                                                   >> 7U)) 
                                               == (IData)(vlSelfRef._zz___05Fzz_decode_SRC1_1));
    vlSelfRef.when_HazardSimplePlugin_l59_2 = ((0x1fU 
                                                & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                                   >> 7U)) 
                                               == (IData)(vlSelfRef._zz___05Fzz_decode_SRC1_1));
    vlSelfRef.when_Fetcher_l331_4 = (1U & (~ (IData)(vlSelfRef.writeBack_arbitration_isStuck)));
    vlSelfRef.memory_arbitration_isStuckByOthers = 
        ((IData)(vlSelfRef.memory_arbitration_haltByOther) 
         | (IData)(vlSelfRef.writeBack_arbitration_isStuck));
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__reset 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__reset;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__clk 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__clk;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_push_payload_error 
        = vlSelfRef.iBus_rsp_toStream_payload_error;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_push_payload_inst 
        = vlSelfRef.iBus_rsp_toStream_payload_inst;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_push_valid 
        = vlSelfRef.iBus_rsp_toStream_valid;
    vlSelfRef.memory_arbitration_haltItself = 0U;
    if (vlSelfRef.when_DBusSimplePlugin_l490) {
        vlSelfRef.memory_arbitration_haltItself = 1U;
    }
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_18 
        = vlSelfRef.decode_SRC_LESS_UNSIGNED;
    vlSelfRef.dBus_cmd_payload_data = vlSelfRef._zz_dBus_cmd_payload_data;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_31 
        = vlSelfRef.decode_IS_CSR;
    vlSelfRef._zz_decode_SRC2_3 = vlSelfRef._zz_decode_SRC2_1;
    vlSelfRef._zz___05Fzz_execute_to_memory_REGFILE_WRITE_DATA_1 
        = (IData)((0x1ffffffffULL & (vlSelfRef._zz___05Fzz_execute_to_memory_REGFILE_WRITE_DATA_1_1 
                                     >> 1U)));
    vlSelfRef.CsrPlugin_csrMapping_readDataInit = vlSelfRef.CsrPlugin_csrMapping_readDataSignal;
    vlSelfRef.execute_CsrPlugin_readToWriteData = vlSelfRef.CsrPlugin_csrMapping_readDataSignal;
    vlSelfRef._zz_CsrPlugin_csrMapping_writeDataSignal 
        = ((IData)(vlSelfRef.switch_Misc_l245_1) ? 
           ((0x1000U & vlSelfRef.decode_to_execute_INSTRUCTION)
             ? ((~ vlSelfRef.decode_to_execute_SRC1) 
                & vlSelfRef.CsrPlugin_csrMapping_readDataSignal)
             : (vlSelfRef.CsrPlugin_csrMapping_readDataSignal 
                | vlSelfRef.decode_to_execute_SRC1))
            : vlSelfRef.execute_SRC1);
    vlSelfRef.decode_ALU_BITWISE_CTRL_string = ((0U 
                                                 == (IData)(vlSelfRef.decode_ALU_BITWISE_CTRL))
                                                 ? 0x584f525f31ULL
                                                 : 
                                                ((1U 
                                                  == (IData)(vlSelfRef.decode_ALU_BITWISE_CTRL))
                                                  ? 0x4f525f3120ULL
                                                  : 
                                                 ((2U 
                                                   == (IData)(vlSelfRef.decode_ALU_BITWISE_CTRL))
                                                   ? 0x414e445f31ULL
                                                   : 0x3f3f3f3f3fULL)));
    vlSelfRef._zz_decode_ALU_BITWISE_CTRL = vlSelfRef.decode_ALU_BITWISE_CTRL;
    vlSelfRef._zz_decode_to_execute_ALU_BITWISE_CTRL 
        = vlSelfRef.decode_ALU_BITWISE_CTRL;
    vlSelfRef._zz_decode_to_execute_ALU_BITWISE_CTRL_1 
        = vlSelfRef.decode_ALU_BITWISE_CTRL;
    vlSelfRef._zz_decode_ALU_BITWISE_CTRL_1 = vlSelfRef.decode_ALU_BITWISE_CTRL;
    vlSelfRef._zz_decode_ALU_BITWISE_CTRL_2 = vlSelfRef.decode_ALU_BITWISE_CTRL;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_55 
        = (((vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_56 
             == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_57) 
            << 4U) | (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_58) 
                       << 3U) | (((IData)(vlSelfRef.decode_BYPASSABLE_EXECUTE_STAGE) 
                                  << 2U) | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_60))));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_79 
        = vlSelfRef.decode_SRC_USE_SUB_LESS;
    vlSelfRef.decode_ALU_CTRL = (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_21) 
                                  << 1U) | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_27));
    if (vlSelfRef.decode_ENV_CTRL) {
        vlSelfRef.decode_ENV_CTRL_string = ((IData)(vlSelfRef.decode_ENV_CTRL)
                                             ? 0x58524554U
                                             : 0x3f3f3f3fU);
        vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_28 = 1U;
        vlSelfRef._zz_decode_ENV_CTRL = 1U;
        vlSelfRef._zz_decode_to_execute_ENV_CTRL = 1U;
        vlSelfRef._zz_decode_to_execute_ENV_CTRL_1 = 1U;
        vlSelfRef._zz_decode_ENV_CTRL_1 = 1U;
        vlSelfRef._zz_decode_ENV_CTRL_2 = 1U;
    } else {
        vlSelfRef.decode_ENV_CTRL_string = 0x4e4f4e45U;
        vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_28 = 0U;
        vlSelfRef._zz_decode_ENV_CTRL = 0U;
        vlSelfRef._zz_decode_to_execute_ENV_CTRL = 0U;
        vlSelfRef._zz_decode_to_execute_ENV_CTRL_1 = 0U;
        vlSelfRef._zz_decode_ENV_CTRL_1 = 0U;
        vlSelfRef._zz_decode_ENV_CTRL_2 = 0U;
    }
    vlSelfRef._zz_execute_BranchPlugin_branch_src2_6 
        = ((2U == (IData)(vlSelfRef.execute_BRANCH_CTRL))
            ? ((((IData)(vlSelfRef._zz_execute_BranchPlugin_branch_src2_1) 
                 << 0x15U) | (0x100000U & (vlSelfRef.execute_INSTRUCTION 
                                           >> 0xbU))) 
               | (((0xff000U & vlSelfRef.execute_INSTRUCTION) 
                   | (0x800U & (vlSelfRef.execute_INSTRUCTION 
                                >> 9U))) | (0x7feU 
                                            & (vlSelfRef.execute_INSTRUCTION 
                                               >> 0x14U))))
            : ((3U == (IData)(vlSelfRef.execute_BRANCH_CTRL))
                ? ((vlSelfRef._zz_execute_BranchPlugin_branch_src2_3 
                    << 0xcU) | (vlSelfRef.execute_INSTRUCTION 
                                >> 0x14U)) : ((vlSelfRef._zz_execute_BranchPlugin_branch_src2_5 
                                               << 0xdU) 
                                              | (((0x1000U 
                                                   & (vlSelfRef.execute_INSTRUCTION 
                                                      >> 0x13U)) 
                                                  | (0x800U 
                                                     & (vlSelfRef.execute_INSTRUCTION 
                                                        << 4U))) 
                                                 | ((0x7e0U 
                                                     & (vlSelfRef.execute_INSTRUCTION 
                                                        >> 0x14U)) 
                                                    | (0x1eU 
                                                       & (vlSelfRef.execute_INSTRUCTION 
                                                          >> 7U)))))));
    vlSelfRef._zz_execute_SrcPlugin_addSub = (vlSelfRef._zz_execute_SrcPlugin_addSub_1 
                                              + vlSelfRef._zz_execute_SrcPlugin_addSub_4);
    vlSelfRef.execute_CsrPlugin_illegalInstruction = 0U;
    if (vlSelfRef.when_CsrPlugin_l1547) {
        if (vlSelfRef.when_CsrPlugin_l1548) {
            vlSelfRef.execute_CsrPlugin_illegalInstruction = 1U;
        }
    }
    vlSelfRef.when_CsrPlugin_l1717 = vlSelfRef.when_CsrPlugin_l1548;
    vlSelfRef.decode_BRANCH_CTRL = (((IData)(__VdfgRegularize_h16d7421c_0_10) 
                                     << 1U) | (IData)(__VdfgRegularize_h16d7421c_0_11));
    vlSelfRef._zz_writeBack_DBusSimplePlugin_rspFormated 
        = (1U & ((~ (vlSelfRef.memory_to_writeBack_INSTRUCTION 
                     >> 0xeU)) & (vlSelfRef.writeBack_DBusSimplePlugin_rspShifted 
                                  >> 7U)));
    vlSelfRef._zz_writeBack_DBusSimplePlugin_rspFormated_2 
        = (1U & ((~ (vlSelfRef.memory_to_writeBack_INSTRUCTION 
                     >> 0xeU)) & (vlSelfRef.writeBack_DBusSimplePlugin_rspShifted 
                                  >> 0xfU)));
    vlSelfRef.decode_SHIFT_CTRL = (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_4) 
                                    << 1U) | (0U != (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_5)));
    vlSelfRef.decode_SRC2_CTRL = (((IData)((0U != (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_66))) 
                                   << 1U) | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_69));
    vlSelfRef.decode_SRC1_CTRL = (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_83) 
                                   << 1U) | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_86));
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_error 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__oneStage_buffer_payload_error;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__oneStage_buffer_payload_inst;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_valid 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__oneStage_buffer_valid;
    vlSelfRef.when_CsrPlugin_l1390 = ((IData)(vlSelfRef.CsrPlugin_hadException) 
                                      | (IData)(vlSelfRef.CsrPlugin_interruptJump));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_10 
        = ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_11) 
           | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_12));
    vlSelfRef.decode_RS2_USE = (0U != (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_37));
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_input_haltWhen_valid 
        = vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_output_valid;
    vlSelfRef.when_ShiftPlugins_l184 = (1U & (~ (IData)(vlSelfRef.execute_LightShifterPlugin_done)));
    vlSelfRef.when_DBusSimplePlugin_l435 = ((~ (IData)(vlSelfRef.dBus_cmd_ready)) 
                                            & ((IData)(__VdfgRegularize_h16d7421c_0_21) 
                                               & (IData)(vlSelfRef.__VdfgRegularize_h16d7421c_0_20)));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_71 
        = ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_72) 
           | (0U != (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_74)));
    vlSelfRef.CsrPlugin_pipelineLiberator_active = 
        ((IData)(vlSelfRef.CsrPlugin_interrupt_valid) 
         & ((IData)(vlSelfRef.CsrPlugin_allowInterrupts) 
            & (IData)(vlSelfRef.decode_arbitration_isValid)));
    vlSelfRef.when_CsrPlugin_l1335_2 = vlSelfRef.when_Fetcher_l331_4;
    vlSelfRef.when_Pipeline_l124_2 = vlSelfRef.when_Fetcher_l331_4;
    vlSelfRef.when_Pipeline_l124_5 = vlSelfRef.when_Fetcher_l331_4;
    vlSelfRef.when_Pipeline_l124_8 = vlSelfRef.when_Fetcher_l331_4;
    vlSelfRef.when_Pipeline_l124_14 = vlSelfRef.when_Fetcher_l331_4;
    vlSelfRef.when_Pipeline_l124_17 = vlSelfRef.when_Fetcher_l331_4;
    vlSelfRef.when_Pipeline_l124_26 = vlSelfRef.when_Fetcher_l331_4;
    vlSelfRef.when_Pipeline_l124_38 = vlSelfRef.when_Fetcher_l331_4;
    vlSelfRef.when_Pipeline_l124_40 = vlSelfRef.when_Fetcher_l331_4;
    vlSelfRef.when_Pipeline_l124_43 = vlSelfRef.when_Fetcher_l331_4;
    vlSelfRef.when_Pipeline_l151_2 = ((IData)(vlSelfRef.when_Fetcher_l331_4) 
                                      | (IData)(vlSelfRef.writeBack_arbitration_removeIt));
    vlSelfRef.writeBack_arbitration_isMoving = ((IData)(vlSelfRef.when_Fetcher_l331_4) 
                                                & (~ (IData)(vlSelfRef.writeBack_arbitration_removeIt)));
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_payload_error 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_push_payload_error;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_payload_inst 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_push_payload_inst;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_valid 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_push_valid;
    vlSelfRef.memory_arbitration_isStuck = ((IData)(vlSelfRef.memory_arbitration_haltItself) 
                                            | (IData)(vlSelfRef.memory_arbitration_isStuckByOthers));
    vlSelfRef._zz_execute_to_memory_REGFILE_WRITE_DATA_1 
        = ((1U == (IData)(vlSelfRef.execute_SHIFT_CTRL))
            ? VL_SHIFTL_III(32,32,32, vlSelfRef.execute_LightShifterPlugin_shiftInput, 1U)
            : vlSelfRef._zz___05Fzz_execute_to_memory_REGFILE_WRITE_DATA_1);
    vlSelfRef.CsrPlugin_csrMapping_writeDataSignal 
        = vlSelfRef._zz_CsrPlugin_csrMapping_writeDataSignal;
    vlSelfRef.switch_CsrPlugin_l1031 = (3U & (vlSelfRef._zz_CsrPlugin_csrMapping_writeDataSignal 
                                              >> 0xbU));
    vlSelfRef._zz_decode_ALU_BITWISE_CTRL_string = 
        ((0U == (IData)(vlSelfRef._zz_decode_ALU_BITWISE_CTRL))
          ? 0x584f525f31ULL : ((1U == (IData)(vlSelfRef._zz_decode_ALU_BITWISE_CTRL))
                                ? 0x4f525f3120ULL : 
                               ((2U == (IData)(vlSelfRef._zz_decode_ALU_BITWISE_CTRL))
                                 ? 0x414e445f31ULL : 0x3f3f3f3f3fULL)));
    vlSelfRef._zz_decode_to_execute_ALU_BITWISE_CTRL_string 
        = ((0U == (IData)(vlSelfRef._zz_decode_to_execute_ALU_BITWISE_CTRL))
            ? 0x584f525f31ULL : ((1U == (IData)(vlSelfRef._zz_decode_to_execute_ALU_BITWISE_CTRL))
                                  ? 0x4f525f3120ULL
                                  : ((2U == (IData)(vlSelfRef._zz_decode_to_execute_ALU_BITWISE_CTRL))
                                      ? 0x414e445f31ULL
                                      : 0x3f3f3f3f3fULL)));
    vlSelfRef._zz_decode_to_execute_ALU_BITWISE_CTRL_1_string 
        = ((0U == (IData)(vlSelfRef._zz_decode_to_execute_ALU_BITWISE_CTRL_1))
            ? 0x584f525f31ULL : ((1U == (IData)(vlSelfRef._zz_decode_to_execute_ALU_BITWISE_CTRL_1))
                                  ? 0x4f525f3120ULL
                                  : ((2U == (IData)(vlSelfRef._zz_decode_to_execute_ALU_BITWISE_CTRL_1))
                                      ? 0x414e445f31ULL
                                      : 0x3f3f3f3f3fULL)));
    vlSelfRef._zz_decode_ALU_BITWISE_CTRL_1_string 
        = ((0U == (IData)(vlSelfRef._zz_decode_ALU_BITWISE_CTRL_1))
            ? 0x584f525f31ULL : ((1U == (IData)(vlSelfRef._zz_decode_ALU_BITWISE_CTRL_1))
                                  ? 0x4f525f3120ULL
                                  : ((2U == (IData)(vlSelfRef._zz_decode_ALU_BITWISE_CTRL_1))
                                      ? 0x414e445f31ULL
                                      : 0x3f3f3f3f3fULL)));
    vlSelfRef._zz_decode_ALU_BITWISE_CTRL_2_string 
        = ((0U == (IData)(vlSelfRef._zz_decode_ALU_BITWISE_CTRL_2))
            ? 0x584f525f31ULL : ((1U == (IData)(vlSelfRef._zz_decode_ALU_BITWISE_CTRL_2))
                                  ? 0x4f525f3120ULL
                                  : ((2U == (IData)(vlSelfRef._zz_decode_ALU_BITWISE_CTRL_2))
                                      ? 0x414e445f31ULL
                                      : 0x3f3f3f3f3fULL)));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_53 
        = ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_54) 
           | (0U != (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_55)));
    vlSelfRef.decode_ALU_CTRL_string = ((0U == (IData)(vlSelfRef.decode_ALU_CTRL))
                                         ? 0x4144445f53554220ULL
                                         : ((1U == (IData)(vlSelfRef.decode_ALU_CTRL))
                                             ? 0x534c545f534c5455ULL
                                             : ((2U 
                                                 == (IData)(vlSelfRef.decode_ALU_CTRL))
                                                 ? 0x4249545749534520ULL
                                                 : 0x3f3f3f3f3f3f3f3fULL)));
    vlSelfRef._zz_decode_ALU_CTRL = vlSelfRef.decode_ALU_CTRL;
    vlSelfRef._zz_decode_to_execute_ALU_CTRL = vlSelfRef.decode_ALU_CTRL;
    vlSelfRef._zz_decode_to_execute_ALU_CTRL_1 = vlSelfRef.decode_ALU_CTRL;
    vlSelfRef._zz_decode_ALU_CTRL_1 = vlSelfRef.decode_ALU_CTRL;
    vlSelfRef._zz_decode_ALU_CTRL_2 = vlSelfRef.decode_ALU_CTRL;
    vlSelfRef._zz_decode_ENV_CTRL_string = ((IData)(vlSelfRef._zz_decode_ENV_CTRL)
                                             ? ((IData)(vlSelfRef._zz_decode_ENV_CTRL)
                                                 ? 0x58524554U
                                                 : 0x3f3f3f3fU)
                                             : 0x4e4f4e45U);
    vlSelfRef._zz_decode_to_execute_ENV_CTRL_string 
        = ((IData)(vlSelfRef._zz_decode_to_execute_ENV_CTRL)
            ? ((IData)(vlSelfRef._zz_decode_to_execute_ENV_CTRL)
                ? 0x58524554U : 0x3f3f3f3fU) : 0x4e4f4e45U);
    vlSelfRef._zz_decode_to_execute_ENV_CTRL_1_string 
        = ((IData)(vlSelfRef._zz_decode_to_execute_ENV_CTRL_1)
            ? ((IData)(vlSelfRef._zz_decode_to_execute_ENV_CTRL_1)
                ? 0x58524554U : 0x3f3f3f3fU) : 0x4e4f4e45U);
    vlSelfRef._zz_decode_ENV_CTRL_1_string = ((IData)(vlSelfRef._zz_decode_ENV_CTRL_1)
                                               ? ((IData)(vlSelfRef._zz_decode_ENV_CTRL_1)
                                                   ? 0x58524554U
                                                   : 0x3f3f3f3fU)
                                               : 0x4e4f4e45U);
    vlSelfRef._zz_decode_ENV_CTRL_2_string = ((IData)(vlSelfRef._zz_decode_ENV_CTRL_2)
                                               ? ((IData)(vlSelfRef._zz_decode_ENV_CTRL_2)
                                                   ? 0x58524554U
                                                   : 0x3f3f3f3fU)
                                               : 0x4e4f4e45U);
    vlSelfRef.execute_BranchPlugin_branch_src2 = vlSelfRef._zz_execute_BranchPlugin_branch_src2_6;
    vlSelfRef.execute_BranchPlugin_branchAdder = (vlSelfRef.execute_BranchPlugin_branch_src1 
                                                  + vlSelfRef._zz_execute_BranchPlugin_branch_src2_6);
    vlSelfRef.execute_SrcPlugin_addSub = vlSelfRef._zz_execute_SrcPlugin_addSub;
    if (vlSelfRef.execute_SRC2_FORCE_ZERO) {
        vlSelfRef.execute_SrcPlugin_addSub = vlSelfRef.execute_SRC1;
    }
    vlSelfRef.when_CsrPlugin_l1719 = vlSelfRef.CsrPlugin_csrMapping_doForceFailCsr;
    if (vlSelfRef.when_CsrPlugin_l1717) {
        vlSelfRef.when_CsrPlugin_l1719 = 1U;
    }
    __Vtableidx1 = vlSelfRef.decode_BRANCH_CTRL;
    vlSelfRef.decode_BRANCH_CTRL_string = VVexRiscv__ConstPool__TABLE_h22e9b8d7_0
        [__Vtableidx1];
    vlSelfRef._zz_decode_BRANCH_CTRL = vlSelfRef.decode_BRANCH_CTRL;
    vlSelfRef._zz_decode_to_execute_BRANCH_CTRL = vlSelfRef.decode_BRANCH_CTRL;
    vlSelfRef._zz_decode_to_execute_BRANCH_CTRL_1 = vlSelfRef.decode_BRANCH_CTRL;
    vlSelfRef._zz_decode_BRANCH_CTRL_1 = vlSelfRef.decode_BRANCH_CTRL;
    vlSelfRef._zz_decode_BRANCH_CTRL_2 = vlSelfRef.decode_BRANCH_CTRL;
    vlSelfRef._zz_writeBack_DBusSimplePlugin_rspFormated_1 
        = (((- (IData)((IData)(vlSelfRef._zz_writeBack_DBusSimplePlugin_rspFormated))) 
            << 8U) | (0xffU & vlSelfRef.writeBack_DBusSimplePlugin_rspShifted));
    vlSelfRef._zz_writeBack_DBusSimplePlugin_rspFormated_3 
        = (((- (IData)((IData)(vlSelfRef._zz_writeBack_DBusSimplePlugin_rspFormated_2))) 
            << 0x10U) | (0xffffU & vlSelfRef.writeBack_DBusSimplePlugin_rspShifted));
    __Vtableidx5 = vlSelfRef.decode_SHIFT_CTRL;
    vlSelfRef.decode_SHIFT_CTRL_string[0U] = VVexRiscv__ConstPool__TABLE_h667a2ed9_0
        [__Vtableidx5][0U];
    vlSelfRef.decode_SHIFT_CTRL_string[1U] = VVexRiscv__ConstPool__TABLE_h667a2ed9_0
        [__Vtableidx5][1U];
    vlSelfRef.decode_SHIFT_CTRL_string[2U] = VVexRiscv__ConstPool__TABLE_h667a2ed9_0
        [__Vtableidx5][2U];
    vlSelfRef._zz_decode_SHIFT_CTRL = vlSelfRef.decode_SHIFT_CTRL;
    vlSelfRef._zz_decode_to_execute_SHIFT_CTRL = vlSelfRef.decode_SHIFT_CTRL;
    vlSelfRef._zz_decode_to_execute_SHIFT_CTRL_1 = vlSelfRef.decode_SHIFT_CTRL;
    vlSelfRef._zz_decode_SHIFT_CTRL_1 = vlSelfRef.decode_SHIFT_CTRL;
    vlSelfRef._zz_decode_SHIFT_CTRL_2 = vlSelfRef.decode_SHIFT_CTRL;
    __Vtableidx13 = vlSelfRef.decode_SRC2_CTRL;
    vlSelfRef.decode_SRC2_CTRL_string = VVexRiscv__ConstPool__TABLE_h2c4dac23_0
        [__Vtableidx13];
    vlSelfRef._zz_decode_SRC2_CTRL = vlSelfRef.decode_SRC2_CTRL;
    vlSelfRef._zz_decode_SRC2_CTRL_1 = vlSelfRef.decode_SRC2_CTRL;
    vlSelfRef._zz_decode_SRC2_CTRL_2 = vlSelfRef.decode_SRC2_CTRL;
    vlSelfRef._zz_decode_SRC2_4 = ((0U == (IData)(vlSelfRef.decode_SRC2_CTRL))
                                    ? vlSelfRef._zz_decode_to_execute_RS2
                                    : ((1U == (IData)(vlSelfRef.decode_SRC2_CTRL))
                                        ? ((vlSelfRef._zz_decode_SRC2_1 
                                            << 0xcU) 
                                           | (vlSelfRef.decode_INSTRUCTION 
                                              >> 0x14U))
                                        : ((2U == (IData)(vlSelfRef.decode_SRC2_CTRL))
                                            ? ((vlSelfRef._zz_decode_SRC2_3 
                                                << 0xcU) 
                                               | ((0xfe0U 
                                                   & (vlSelfRef.decode_INSTRUCTION 
                                                      >> 0x14U)) 
                                                  | (0x1fU 
                                                     & (vlSelfRef.decode_INSTRUCTION 
                                                        >> 7U))))
                                            : vlSelfRef._zz_decode_to_execute_PC)));
    __Vtableidx15 = vlSelfRef.decode_SRC1_CTRL;
    vlSelfRef.decode_SRC1_CTRL_string[0U] = VVexRiscv__ConstPool__TABLE_haaa23a29_0
        [__Vtableidx15][0U];
    vlSelfRef.decode_SRC1_CTRL_string[1U] = VVexRiscv__ConstPool__TABLE_haaa23a29_0
        [__Vtableidx15][1U];
    vlSelfRef.decode_SRC1_CTRL_string[2U] = VVexRiscv__ConstPool__TABLE_haaa23a29_0
        [__Vtableidx15][2U];
    vlSelfRef._zz_decode_SRC1_CTRL = vlSelfRef.decode_SRC1_CTRL;
    vlSelfRef._zz_decode_SRC1_CTRL_1 = vlSelfRef.decode_SRC1_CTRL;
    vlSelfRef._zz_decode_SRC1_CTRL_2 = vlSelfRef.decode_SRC1_CTRL;
    vlSelfRef._zz_decode_SRC1 = ((0U == (IData)(vlSelfRef.decode_SRC1_CTRL))
                                  ? vlSelfRef._zz_decode_to_execute_RS1
                                  : ((2U == (IData)(vlSelfRef.decode_SRC1_CTRL))
                                      ? (IData)(vlSelfRef._zz___05Fzz_decode_SRC1)
                                      : ((1U == (IData)(vlSelfRef.decode_SRC1_CTRL))
                                          ? (0xfffff000U 
                                             & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst)
                                          : (IData)(vlSelfRef._zz___05Fzz_decode_SRC1_1))));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_76 
        = (((IData)(vlSelfRef.decode_MEMORY_ENABLE) 
            << 3U) | (((IData)(vlSelfRef.decode_SRC_USE_SUB_LESS) 
                       << 2U) | (IData)(vlSelfRef.decode_SRC1_CTRL)));
    if (vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__when_Stream_l1286) {
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_error 
            = vlSelfRef.iBus_rsp_toStream_payload_error;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_pop_payload_error 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_error;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_pop_payload_error 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_error;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo_io_pop_payload_error 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_error;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_output_payload_error 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_error;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst 
            = vlSelfRef.iBus_rsp_toStream_payload_inst;
        vlSelfRef.IBusSimplePlugin_iBusRsp_output_payload_rsp_inst 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_pop_payload_inst 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_output_payload_inst 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst;
        vlSelfRef.IBusSimplePlugin_rspJoin_fetchRsp_rsp_inst 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst;
        vlSelfRef.IBusSimplePlugin_rspJoin_join_payload_rsp_inst 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst;
        vlSelfRef.IBusSimplePlugin_rspJoin_join_haltWhen_payload_rsp_inst 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_pop_payload_inst 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo_io_pop_payload_inst 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_valid 
            = vlSelfRef.iBus_rsp_toStream_valid;
    } else {
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_pop_payload_error 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_error;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_pop_payload_error 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_error;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo_io_pop_payload_error 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_error;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_output_payload_error 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_error;
        vlSelfRef.IBusSimplePlugin_iBusRsp_output_payload_rsp_inst 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_pop_payload_inst 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_output_payload_inst 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst;
        vlSelfRef.IBusSimplePlugin_rspJoin_fetchRsp_rsp_inst 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst;
        vlSelfRef.IBusSimplePlugin_rspJoin_join_payload_rsp_inst 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst;
        vlSelfRef.IBusSimplePlugin_rspJoin_join_haltWhen_payload_rsp_inst 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_pop_payload_inst 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo_io_pop_payload_inst 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst;
    }
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_pop_valid 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_valid;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_pop_valid 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_valid;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo_io_pop_valid 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_valid;
    vlSelfRef._zz_IBusSimplePlugin_rspJoin_rspBuffer_discardCounter_1 
        = ((IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_valid) 
           & (0U != (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_discardCounter)));
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_output_valid 
        = ((IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_valid) 
           & (0U == (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_discardCounter)));
    vlSelfRef.CsrPlugin_jumpInterface_payload = 0U;
    vlSelfRef.IBusSimplePlugin_fetcherHalt = 0U;
    vlSelfRef.CsrPlugin_jumpInterface_valid = 0U;
    if (vlSelfRef.when_CsrPlugin_l1390) {
        vlSelfRef.CsrPlugin_jumpInterface_payload = 
            (vlSelfRef.CsrPlugin_xtvec_base << 2U);
        vlSelfRef.IBusSimplePlugin_fetcherHalt = 1U;
        vlSelfRef.CsrPlugin_jumpInterface_valid = 1U;
        vlSelfRef.writeBack_arbitration_flushNext = 0U;
        vlSelfRef.writeBack_arbitration_flushNext = 1U;
    } else {
        vlSelfRef.writeBack_arbitration_flushNext = 0U;
    }
    if (vlSelfRef.when_CsrPlugin_l1456) {
        if ((3U == (IData)(vlSelfRef.switch_CsrPlugin_l1460))) {
            vlSelfRef.CsrPlugin_jumpInterface_payload 
                = vlSelfRef.CsrPlugin_mepc;
        }
        vlSelfRef.IBusSimplePlugin_fetcherHalt = 1U;
        vlSelfRef.CsrPlugin_jumpInterface_valid = 1U;
        vlSelfRef.writeBack_arbitration_flushNext = 1U;
    }
    vlSelfRef.decode_SRC_ADD_ZERO = vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_10;
    vlSelfRef.decode_SRC2_FORCE_ZERO = ((~ (IData)(vlSelfRef.decode_SRC_USE_SUB_LESS)) 
                                        & (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_10));
    vlSelfRef.when_HazardSimplePlugin_l108 = (1U & 
                                              (~ (IData)(vlSelfRef.decode_RS2_USE)));
    vlSelfRef.execute_arbitration_haltItself = 0U;
    if (vlSelfRef.when_DBusSimplePlugin_l435) {
        vlSelfRef.execute_arbitration_haltItself = 1U;
    }
    if (vlSelfRef.when_CsrPlugin_l1591) {
        if (vlSelfRef.execute_CsrPlugin_blockedBySideEffects) {
            vlSelfRef.execute_arbitration_haltItself = 1U;
        }
    }
    vlSelfRef.decode_RS1_USE = vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_71;
    vlSelfRef.when_HazardSimplePlugin_l105 = (1U & 
                                              (~ (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_71)));
    vlSelfRef.writeBack_arbitration_isFiring = ((IData)(vlSelfRef.writeBack_arbitration_isValid) 
                                                & (IData)(vlSelfRef.writeBack_arbitration_isMoving));
    vlSelfRef.when_Fetcher_l331_3 = (1U & (~ (IData)(vlSelfRef.memory_arbitration_isStuck)));
    __VdfgRegularize_h16d7421c_0_19 = ((IData)(vlSelfRef.memory_arbitration_isStuck) 
                                       | (IData)(vlSelfRef.writeBack_arbitration_isStuck));
    vlSelfRef.decode_REGFILE_WRITE_VALID = vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_53;
    if (vlSelfRef.when_RegFilePlugin_l63) {
        vlSelfRef.decode_REGFILE_WRITE_VALID = 0U;
    }
    vlSelfRef._zz_decode_ALU_CTRL_string = ((0U == (IData)(vlSelfRef._zz_decode_ALU_CTRL))
                                             ? 0x4144445f53554220ULL
                                             : ((1U 
                                                 == (IData)(vlSelfRef._zz_decode_ALU_CTRL))
                                                 ? 0x534c545f534c5455ULL
                                                 : 
                                                ((2U 
                                                  == (IData)(vlSelfRef._zz_decode_ALU_CTRL))
                                                  ? 0x4249545749534520ULL
                                                  : 0x3f3f3f3f3f3f3f3fULL)));
    vlSelfRef._zz_decode_to_execute_ALU_CTRL_string 
        = ((0U == (IData)(vlSelfRef._zz_decode_to_execute_ALU_CTRL))
            ? 0x4144445f53554220ULL : ((1U == (IData)(vlSelfRef._zz_decode_to_execute_ALU_CTRL))
                                        ? 0x534c545f534c5455ULL
                                        : ((2U == (IData)(vlSelfRef._zz_decode_to_execute_ALU_CTRL))
                                            ? 0x4249545749534520ULL
                                            : 0x3f3f3f3f3f3f3f3fULL)));
    vlSelfRef._zz_decode_to_execute_ALU_CTRL_1_string 
        = ((0U == (IData)(vlSelfRef._zz_decode_to_execute_ALU_CTRL_1))
            ? 0x4144445f53554220ULL : ((1U == (IData)(vlSelfRef._zz_decode_to_execute_ALU_CTRL_1))
                                        ? 0x534c545f534c5455ULL
                                        : ((2U == (IData)(vlSelfRef._zz_decode_to_execute_ALU_CTRL_1))
                                            ? 0x4249545749534520ULL
                                            : 0x3f3f3f3f3f3f3f3fULL)));
    vlSelfRef._zz_decode_ALU_CTRL_1_string = ((0U == (IData)(vlSelfRef._zz_decode_ALU_CTRL_1))
                                               ? 0x4144445f53554220ULL
                                               : ((1U 
                                                   == (IData)(vlSelfRef._zz_decode_ALU_CTRL_1))
                                                   ? 0x534c545f534c5455ULL
                                                   : 
                                                  ((2U 
                                                    == (IData)(vlSelfRef._zz_decode_ALU_CTRL_1))
                                                    ? 0x4249545749534520ULL
                                                    : 0x3f3f3f3f3f3f3f3fULL)));
    vlSelfRef._zz_decode_ALU_CTRL_2_string = ((0U == (IData)(vlSelfRef._zz_decode_ALU_CTRL_2))
                                               ? 0x4144445f53554220ULL
                                               : ((1U 
                                                   == (IData)(vlSelfRef._zz_decode_ALU_CTRL_2))
                                                   ? 0x534c545f534c5455ULL
                                                   : 
                                                  ((2U 
                                                    == (IData)(vlSelfRef._zz_decode_ALU_CTRL_2))
                                                    ? 0x4249545749534520ULL
                                                    : 0x3f3f3f3f3f3f3f3fULL)));
    vlSelfRef.execute_BRANCH_CALC = (0xfffffffeU & vlSelfRef.execute_BranchPlugin_branchAdder);
    vlSelfRef.execute_SRC_ADD = vlSelfRef.execute_SrcPlugin_addSub;
    vlSelfRef.dBus_cmd_payload_address = vlSelfRef.execute_SrcPlugin_addSub;
    vlSelfRef.execute_MEMORY_ADDRESS_LOW = (3U & vlSelfRef.execute_SrcPlugin_addSub);
    vlSelfRef.execute_SRC_ADD_SUB = vlSelfRef.execute_SrcPlugin_addSub;
    vlSelfRef.execute_SRC_LESS = (1U & (((vlSelfRef.decode_to_execute_SRC1 
                                          >> 0x1fU) 
                                         == (vlSelfRef.decode_to_execute_SRC2 
                                             >> 0x1fU))
                                         ? (vlSelfRef.execute_SrcPlugin_addSub 
                                            >> 0x1fU)
                                         : ((IData)(vlSelfRef.decode_to_execute_SRC_LESS_UNSIGNED)
                                             ? (vlSelfRef.decode_to_execute_SRC2 
                                                >> 0x1fU)
                                             : (vlSelfRef.decode_to_execute_SRC1 
                                                >> 0x1fU))));
    vlSelfRef.execute_CsrPlugin_readInstruction = (
                                                   ((IData)(vlSelfRef.execute_arbitration_isValid) 
                                                    & (IData)(vlSelfRef.execute_IS_CSR)) 
                                                   & (IData)(vlSelfRef.execute_CSR_READ_OPCODE));
    vlSelfRef.execute_CsrPlugin_writeInstruction = 
        (((IData)(vlSelfRef.execute_arbitration_isValid) 
          & (IData)(vlSelfRef.execute_IS_CSR)) & (IData)(vlSelfRef.execute_CSR_WRITE_OPCODE));
    if (vlSelfRef.when_CsrPlugin_l1719) {
        vlSelfRef.execute_CsrPlugin_readInstruction = 0U;
        vlSelfRef.execute_CsrPlugin_writeInstruction = 0U;
    }
    __Vtableidx2 = vlSelfRef._zz_decode_BRANCH_CTRL;
    vlSelfRef._zz_decode_BRANCH_CTRL_string = VVexRiscv__ConstPool__TABLE_h22e9b8d7_0
        [__Vtableidx2];
    __Vtableidx3 = vlSelfRef._zz_decode_to_execute_BRANCH_CTRL;
    vlSelfRef._zz_decode_to_execute_BRANCH_CTRL_string 
        = VVexRiscv__ConstPool__TABLE_h22e9b8d7_0[__Vtableidx3];
    __Vtableidx4 = vlSelfRef._zz_decode_to_execute_BRANCH_CTRL_1;
    vlSelfRef._zz_decode_to_execute_BRANCH_CTRL_1_string 
        = VVexRiscv__ConstPool__TABLE_h22e9b8d7_0[__Vtableidx4];
    __Vtableidx17 = vlSelfRef._zz_decode_BRANCH_CTRL_1;
    vlSelfRef._zz_decode_BRANCH_CTRL_1_string = VVexRiscv__ConstPool__TABLE_h22e9b8d7_0
        [__Vtableidx17];
    __Vtableidx24 = vlSelfRef._zz_decode_BRANCH_CTRL_2;
    vlSelfRef._zz_decode_BRANCH_CTRL_2_string = VVexRiscv__ConstPool__TABLE_h22e9b8d7_0
        [__Vtableidx24];
    vlSelfRef.writeBack_DBusSimplePlugin_rspFormated 
        = ((0U == (IData)(vlSelfRef.switch_Misc_l245))
            ? vlSelfRef._zz_writeBack_DBusSimplePlugin_rspFormated_1
            : ((1U == (IData)(vlSelfRef.switch_Misc_l245))
                ? vlSelfRef._zz_writeBack_DBusSimplePlugin_rspFormated_3
                : vlSelfRef.writeBack_DBusSimplePlugin_rspShifted));
    __Vtableidx6 = vlSelfRef._zz_decode_SHIFT_CTRL;
    vlSelfRef._zz_decode_SHIFT_CTRL_string[0U] = VVexRiscv__ConstPool__TABLE_h667a2ed9_0
        [__Vtableidx6][0U];
    vlSelfRef._zz_decode_SHIFT_CTRL_string[1U] = VVexRiscv__ConstPool__TABLE_h667a2ed9_0
        [__Vtableidx6][1U];
    vlSelfRef._zz_decode_SHIFT_CTRL_string[2U] = VVexRiscv__ConstPool__TABLE_h667a2ed9_0
        [__Vtableidx6][2U];
    __Vtableidx7 = vlSelfRef._zz_decode_to_execute_SHIFT_CTRL;
    vlSelfRef._zz_decode_to_execute_SHIFT_CTRL_string[0U] 
        = VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx7][0U];
    vlSelfRef._zz_decode_to_execute_SHIFT_CTRL_string[1U] 
        = VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx7][1U];
    vlSelfRef._zz_decode_to_execute_SHIFT_CTRL_string[2U] 
        = VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx7][2U];
    __Vtableidx8 = vlSelfRef._zz_decode_to_execute_SHIFT_CTRL_1;
    vlSelfRef._zz_decode_to_execute_SHIFT_CTRL_1_string[0U] 
        = VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx8][0U];
    vlSelfRef._zz_decode_to_execute_SHIFT_CTRL_1_string[1U] 
        = VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx8][1U];
    vlSelfRef._zz_decode_to_execute_SHIFT_CTRL_1_string[2U] 
        = VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx8][2U];
    __Vtableidx18 = vlSelfRef._zz_decode_SHIFT_CTRL_1;
    vlSelfRef._zz_decode_SHIFT_CTRL_1_string[0U] = 
        VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx18][0U];
    vlSelfRef._zz_decode_SHIFT_CTRL_1_string[1U] = 
        VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx18][1U];
    vlSelfRef._zz_decode_SHIFT_CTRL_1_string[2U] = 
        VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx18][2U];
    __Vtableidx23 = vlSelfRef._zz_decode_SHIFT_CTRL_2;
    vlSelfRef._zz_decode_SHIFT_CTRL_2_string[0U] = 
        VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx23][0U];
    vlSelfRef._zz_decode_SHIFT_CTRL_2_string[1U] = 
        VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx23][1U];
    vlSelfRef._zz_decode_SHIFT_CTRL_2_string[2U] = 
        VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx23][2U];
    __Vtableidx14 = vlSelfRef._zz_decode_SRC2_CTRL;
    vlSelfRef._zz_decode_SRC2_CTRL_string = VVexRiscv__ConstPool__TABLE_h2c4dac23_0
        [__Vtableidx14];
    __Vtableidx19 = vlSelfRef._zz_decode_SRC2_CTRL_1;
    vlSelfRef._zz_decode_SRC2_CTRL_1_string = VVexRiscv__ConstPool__TABLE_h2c4dac23_0
        [__Vtableidx19];
    __Vtableidx22 = vlSelfRef._zz_decode_SRC2_CTRL_2;
    vlSelfRef._zz_decode_SRC2_CTRL_2_string = VVexRiscv__ConstPool__TABLE_h2c4dac23_0
        [__Vtableidx22];
    vlSelfRef.decode_SRC2 = vlSelfRef._zz_decode_SRC2_4;
    __Vtableidx16 = vlSelfRef._zz_decode_SRC1_CTRL;
    vlSelfRef._zz_decode_SRC1_CTRL_string[0U] = VVexRiscv__ConstPool__TABLE_haaa23a29_0
        [__Vtableidx16][0U];
    vlSelfRef._zz_decode_SRC1_CTRL_string[1U] = VVexRiscv__ConstPool__TABLE_haaa23a29_0
        [__Vtableidx16][1U];
    vlSelfRef._zz_decode_SRC1_CTRL_string[2U] = VVexRiscv__ConstPool__TABLE_haaa23a29_0
        [__Vtableidx16][2U];
    __Vtableidx20 = vlSelfRef._zz_decode_SRC1_CTRL_1;
    vlSelfRef._zz_decode_SRC1_CTRL_1_string[0U] = VVexRiscv__ConstPool__TABLE_haaa23a29_0
        [__Vtableidx20][0U];
    vlSelfRef._zz_decode_SRC1_CTRL_1_string[1U] = VVexRiscv__ConstPool__TABLE_haaa23a29_0
        [__Vtableidx20][1U];
    vlSelfRef._zz_decode_SRC1_CTRL_1_string[2U] = VVexRiscv__ConstPool__TABLE_haaa23a29_0
        [__Vtableidx20][2U];
    __Vtableidx21 = vlSelfRef._zz_decode_SRC1_CTRL_2;
    vlSelfRef._zz_decode_SRC1_CTRL_2_string[0U] = VVexRiscv__ConstPool__TABLE_haaa23a29_0
        [__Vtableidx21][0U];
    vlSelfRef._zz_decode_SRC1_CTRL_2_string[1U] = VVexRiscv__ConstPool__TABLE_haaa23a29_0
        [__Vtableidx21][1U];
    vlSelfRef._zz_decode_SRC1_CTRL_2_string[2U] = VVexRiscv__ConstPool__TABLE_haaa23a29_0
        [__Vtableidx21][2U];
    vlSelfRef.decode_SRC1 = vlSelfRef._zz_decode_SRC1;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_65 
        = (((IData)((0U != (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_66))) 
            << 6U) | (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_69) 
                       << 5U) | (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_71) 
                                  << 4U) | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_76))));
    vlSelfRef._zz_IBusSimplePlugin_rspJoin_rspBuffer_discardCounter 
        = vlSelfRef._zz_IBusSimplePlugin_rspJoin_rspBuffer_discardCounter_1;
    vlSelfRef.when_IBusSimplePlugin_l378 = (1U & (~ (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_output_valid)));
    vlSelfRef.IBusSimplePlugin_rspJoin_join_valid = 
        ((IData)(vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_output_valid) 
         & (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_output_valid));
    vlSelfRef.IBusSimplePlugin_fetchPc_output_valid 
        = ((~ (IData)(vlSelfRef.IBusSimplePlugin_fetcherHalt)) 
           & (IData)(vlSelfRef.IBusSimplePlugin_fetchPc_booted));
    vlSelfRef.contextSwitching = vlSelfRef.CsrPlugin_jumpInterface_valid;
    vlSelfRef.IBusSimplePlugin_jump_pcLoad_valid = 
        ((IData)(vlSelfRef.BranchPlugin_jumpInterface_valid) 
         | (IData)(vlSelfRef.CsrPlugin_jumpInterface_valid));
    vlSelfRef._zz_IBusSimplePlugin_jump_pcLoad_payload 
        = (((IData)(vlSelfRef.BranchPlugin_jumpInterface_valid) 
            << 1U) | (IData)(vlSelfRef.CsrPlugin_jumpInterface_valid));
    vlSelfRef.memory_arbitration_isFlushed = ((IData)(vlSelfRef.writeBack_arbitration_flushNext) 
                                              | ((IData)(vlSelfRef.memory_arbitration_flushIt) 
                                                 | (IData)(vlSelfRef.writeBack_arbitration_flushIt)));
    vlSelfRef.decode_arbitration_isFlushed = ((IData)(vlSelfRef.writeBack_arbitration_flushNext) 
                                              | ((IData)(vlSelfRef.execute_arbitration_flushNext) 
                                                 | ((IData)(vlSelfRef.memory_arbitration_flushNext) 
                                                    | ((IData)(vlSelfRef.writeBack_arbitration_flushIt) 
                                                       | ((IData)(vlSelfRef.memory_arbitration_flushIt) 
                                                          | ((IData)(vlSelfRef.decode_arbitration_flushIt) 
                                                             | (IData)(vlSelfRef.execute_arbitration_flushIt)))))));
    vlSelfRef.execute_arbitration_isFlushed = ((IData)(vlSelfRef.writeBack_arbitration_flushNext) 
                                               | ((IData)(vlSelfRef.memory_arbitration_flushNext) 
                                                  | ((IData)(vlSelfRef.writeBack_arbitration_flushIt) 
                                                     | ((IData)(vlSelfRef.execute_arbitration_flushIt) 
                                                        | (IData)(vlSelfRef.memory_arbitration_flushIt)))));
    vlSelfRef.IBusSimplePlugin_externalFlush = ((IData)(vlSelfRef.writeBack_arbitration_flushNext) 
                                                | ((IData)(vlSelfRef.memory_arbitration_flushNext) 
                                                   | ((IData)(vlSelfRef.decode_arbitration_flushNext) 
                                                      | (IData)(vlSelfRef.execute_arbitration_flushNext))));
    vlSelfRef.HazardSimplePlugin_src1Hazard = 0U;
    if (vlSelfRef.HazardSimplePlugin_writeBackBuffer_valid) {
        if (vlSelfRef.HazardSimplePlugin_addr1Match) {
            vlSelfRef.HazardSimplePlugin_src1Hazard = 1U;
        }
    }
    if (vlSelfRef.when_HazardSimplePlugin_l57) {
        if (vlSelfRef.when_HazardSimplePlugin_l58) {
            if (vlSelfRef.when_HazardSimplePlugin_l62) {
                vlSelfRef.HazardSimplePlugin_src1Hazard = 1U;
            }
        }
    }
    if (vlSelfRef.when_HazardSimplePlugin_l57_1) {
        if (vlSelfRef.when_HazardSimplePlugin_l58_1) {
            if (vlSelfRef.when_HazardSimplePlugin_l62_1) {
                vlSelfRef.HazardSimplePlugin_src1Hazard = 1U;
            }
        }
    }
    if (vlSelfRef.when_HazardSimplePlugin_l57_2) {
        if (vlSelfRef.when_HazardSimplePlugin_l58_2) {
            if (vlSelfRef.when_HazardSimplePlugin_l62_2) {
                vlSelfRef.HazardSimplePlugin_src1Hazard = 1U;
            }
        }
    }
    if (vlSelfRef.when_HazardSimplePlugin_l108) {
        vlSelfRef.HazardSimplePlugin_src1Hazard = 0U;
    }
    vlSelfRef.HazardSimplePlugin_src0Hazard = 0U;
    if (vlSelfRef.HazardSimplePlugin_writeBackBuffer_valid) {
        if (vlSelfRef.HazardSimplePlugin_addr0Match) {
            vlSelfRef.HazardSimplePlugin_src0Hazard = 1U;
        }
    }
    if (vlSelfRef.when_HazardSimplePlugin_l57) {
        if (vlSelfRef.when_HazardSimplePlugin_l58) {
            if (vlSelfRef.when_HazardSimplePlugin_l59) {
                vlSelfRef.HazardSimplePlugin_src0Hazard = 1U;
            }
        }
    }
    if (vlSelfRef.when_HazardSimplePlugin_l57_1) {
        if (vlSelfRef.when_HazardSimplePlugin_l58_1) {
            if (vlSelfRef.when_HazardSimplePlugin_l59_1) {
                vlSelfRef.HazardSimplePlugin_src0Hazard = 1U;
            }
        }
    }
    if (vlSelfRef.when_HazardSimplePlugin_l57_2) {
        if (vlSelfRef.when_HazardSimplePlugin_l58_2) {
            if (vlSelfRef.when_HazardSimplePlugin_l59_2) {
                vlSelfRef.HazardSimplePlugin_src0Hazard = 1U;
            }
        }
    }
    if (vlSelfRef.when_HazardSimplePlugin_l105) {
        vlSelfRef.HazardSimplePlugin_src0Hazard = 0U;
    }
    vlSelfRef.lastStageIsFiring = vlSelfRef.writeBack_arbitration_isFiring;
    vlSelfRef.HazardSimplePlugin_writeBackWrites_valid 
        = ((IData)(vlSelfRef.memory_to_writeBack_REGFILE_WRITE_VALID) 
           & (IData)(vlSelfRef.writeBack_arbitration_isFiring));
    vlSelfRef.when_CsrPlugin_l1335_1 = vlSelfRef.when_Fetcher_l331_3;
    vlSelfRef.when_Pipeline_l124_1 = vlSelfRef.when_Fetcher_l331_3;
    vlSelfRef.when_Pipeline_l124_4 = vlSelfRef.when_Fetcher_l331_3;
    vlSelfRef.when_Pipeline_l124_7 = vlSelfRef.when_Fetcher_l331_3;
    vlSelfRef.when_Pipeline_l124_13 = vlSelfRef.when_Fetcher_l331_3;
    vlSelfRef.when_Pipeline_l124_16 = vlSelfRef.when_Fetcher_l331_3;
    vlSelfRef.when_Pipeline_l124_20 = vlSelfRef.when_Fetcher_l331_3;
    vlSelfRef.when_Pipeline_l124_22 = vlSelfRef.when_Fetcher_l331_3;
    vlSelfRef.when_Pipeline_l124_25 = vlSelfRef.when_Fetcher_l331_3;
    vlSelfRef.when_Pipeline_l124_37 = vlSelfRef.when_Fetcher_l331_3;
    vlSelfRef.when_Pipeline_l124_41 = vlSelfRef.when_Fetcher_l331_3;
    vlSelfRef.when_Pipeline_l124_42 = vlSelfRef.when_Fetcher_l331_3;
    vlSelfRef.execute_arbitration_isStuckByOthers = 
        ((IData)(vlSelfRef.execute_arbitration_haltByOther) 
         | (IData)(__VdfgRegularize_h16d7421c_0_19));
    vlSelfRef.dBus_cmd_payload_mask = (0xfU & ((IData)(vlSelfRef._zz_execute_DBusSimplePlugin_formalMask) 
                                               << (IData)(vlSelfRef.execute_MEMORY_ADDRESS_LOW)));
    vlSelfRef._zz___05Fzz_execute_REGFILE_WRITE_DATA 
        = vlSelfRef.execute_SRC_LESS;
    vlSelfRef.execute_SrcPlugin_less = vlSelfRef.execute_SRC_LESS;
    __Vtableidx28 = ((((IData)(vlSelfRef.execute_BranchPlugin_eq) 
                       << 6U) | (0x20U & ((~ (IData)(vlSelfRef.execute_BranchPlugin_eq)) 
                                          << 5U))) 
                     | (((IData)(vlSelfRef.execute_SRC_LESS) 
                         << 4U) | ((8U & ((~ (IData)(vlSelfRef.execute_SRC_LESS)) 
                                          << 3U)) | (IData)(vlSelfRef.switch_Misc_l245_2))));
    vlSelfRef._zz_execute_BRANCH_DO = VVexRiscv__ConstPool__TABLE_h959b1508_0
        [__Vtableidx28];
    vlSelfRef._zz_execute_REGFILE_WRITE_DATA = ((2U 
                                                 == (IData)(vlSelfRef.execute_ALU_CTRL))
                                                 ? vlSelfRef.execute_IntAluPlugin_bitwise
                                                 : 
                                                ((1U 
                                                  == (IData)(vlSelfRef.execute_ALU_CTRL))
                                                  ? (IData)(vlSelfRef.execute_SRC_LESS)
                                                  : vlSelfRef.execute_SRC_ADD_SUB));
    vlSelfRef.when_CsrPlugin_l1709 = ((IData)(vlSelfRef.when_CsrPlugin_l1587) 
                                      & ((3U <= (0x1fU 
                                                 & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                                    >> 0x14U))) 
                                         & ((0xb00U 
                                             == (IData)(vlSelfRef._zz_when_CsrPlugin_l1709)) 
                                            | (((0xc00U 
                                                 == (IData)(vlSelfRef._zz_when_CsrPlugin_l1709)) 
                                                & ((~ (IData)(vlSelfRef.execute_CsrPlugin_writeInstruction)) 
                                                   & (3U 
                                                      == (IData)(vlSelfRef.CsrPlugin_privilege)))) 
                                               | (0x320U 
                                                  == 
                                                  (0xfe0U 
                                                   & (IData)(vlSelfRef.execute_CsrPlugin_csrAddress)))))));
    vlSelfRef._zz_lastStageRegFileWrite_payload_data 
        = vlSelfRef.writeBack_REGFILE_WRITE_DATA;
    if (vlSelfRef.when_DBusSimplePlugin_l566) {
        vlSelfRef._zz_lastStageRegFileWrite_payload_data 
            = vlSelfRef.writeBack_DBusSimplePlugin_rspFormated;
    }
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_49 
        = (((IData)(vlSelfRef.decode_BYPASSABLE_MEMORY_STAGE) 
            << 9U) | (((IData)(vlSelfRef.decode_BYPASSABLE_EXECUTE_STAGE) 
                       << 8U) | (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_53) 
                                  << 7U) | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_65))));
    vlSelfRef.IBusSimplePlugin_rspJoin_fetchRsp_rsp_error 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_output_payload_error;
    if (vlSelfRef.when_IBusSimplePlugin_l378) {
        vlSelfRef.IBusSimplePlugin_rspJoin_fetchRsp_rsp_error = 0U;
    }
    vlSelfRef.IBusSimplePlugin_iBusRsp_output_valid 
        = ((IData)(vlSelfRef._zz_IBusSimplePlugin_rspJoin_join_ready) 
           & (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_join_valid));
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_input_valid 
        = vlSelfRef.IBusSimplePlugin_fetchPc_output_valid;
    vlSelfRef.IBusSimplePlugin_fetchPc_flushed = 0U;
    vlSelfRef.IBusSimplePlugin_fetchPc_correction = 0U;
    vlSelfRef._zz_IBusSimplePlugin_jump_pcLoad_payload_2 
        = (3U & ((IData)(vlSelfRef._zz_IBusSimplePlugin_jump_pcLoad_payload) 
                 - (IData)(1U)));
    vlSelfRef.memory_arbitration_removeIt = 0U;
    if (vlSelfRef.memory_arbitration_isFlushed) {
        vlSelfRef.memory_arbitration_removeIt = 1U;
    }
    vlSelfRef.decode_arbitration_removeIt = 0U;
    if (vlSelfRef.decode_arbitration_isFlushed) {
        vlSelfRef.decode_arbitration_removeIt = 1U;
    }
    vlSelfRef.execute_arbitration_removeIt = 0U;
    if (vlSelfRef.execute_arbitration_isFlushed) {
        vlSelfRef.execute_arbitration_removeIt = 1U;
    }
    vlSelfRef.IBusSimplePlugin_iBusRsp_flush = ((IData)(vlSelfRef.IBusSimplePlugin_externalFlush) 
                                                | (IData)(vlSelfRef.IBusSimplePlugin_iBusRsp_redoFetch));
    vlSelfRef.when_HazardSimplePlugin_l113 = ((IData)(vlSelfRef.decode_arbitration_isValid) 
                                              & ((IData)(vlSelfRef.HazardSimplePlugin_src0Hazard) 
                                                 | (IData)(vlSelfRef.HazardSimplePlugin_src1Hazard)));
    vlSelfRef.lastStageRegFileWrite_valid = vlSelfRef.HazardSimplePlugin_writeBackWrites_valid;
    vlSelfRef.when_ShiftPlugins_l175 = (1U & (~ (IData)(vlSelfRef.execute_arbitration_isStuckByOthers)));
    if (vlSelfRef.when_ShiftPlugins_l169) {
        if (vlSelfRef.when_ShiftPlugins_l184) {
            vlSelfRef.execute_arbitration_haltItself = 1U;
        }
    }
    vlSelfRef.execute_arbitration_isStuck = ((IData)(vlSelfRef.execute_arbitration_haltItself) 
                                             | (IData)(vlSelfRef.execute_arbitration_isStuckByOthers));
    vlSelfRef.execute_DBusSimplePlugin_formalMask = vlSelfRef.dBus_cmd_payload_mask;
    vlSelfRef._zz_execute_BRANCH_DO_1 = ((0U != (IData)(vlSelfRef.execute_BRANCH_CTRL)) 
                                         && ((2U == (IData)(vlSelfRef.execute_BRANCH_CTRL)) 
                                             || ((3U 
                                                  == (IData)(vlSelfRef.execute_BRANCH_CTRL)) 
                                                 || (IData)(vlSelfRef._zz_execute_BRANCH_DO))));
    vlSelfRef.execute_REGFILE_WRITE_DATA = vlSelfRef._zz_execute_REGFILE_WRITE_DATA;
    vlSelfRef.CsrPlugin_csrMapping_allowCsrSignal = 0U;
    if (vlSelfRef.when_CsrPlugin_l1702) {
        vlSelfRef.CsrPlugin_csrMapping_allowCsrSignal = 1U;
    }
    if (vlSelfRef.when_CsrPlugin_l1709) {
        vlSelfRef.CsrPlugin_csrMapping_allowCsrSignal = 1U;
    }
    vlSelfRef.HazardSimplePlugin_writeBackWrites_payload_data 
        = vlSelfRef._zz_lastStageRegFileWrite_payload_data;
    vlSelfRef.lastStageRegFileWrite_payload_data = vlSelfRef._zz_lastStageRegFileWrite_payload_data;
    if (vlSelfRef._zz_5) {
        vlSelfRef.lastStageRegFileWrite_payload_address = 0U;
        vlSelfRef.lastStageRegFileWrite_valid = 1U;
        vlSelfRef.lastStageRegFileWrite_payload_data = 0U;
    }
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_36 
        = (((IData)(vlSelfRef.decode_RS2_USE) << 0xcU) 
           | (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_42) 
               << 0xbU) | (((IData)(vlSelfRef.decode_MEMORY_STORE) 
                            << 0xaU) | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_49))));
    vlSelfRef.IBusSimplePlugin_iBusRsp_output_payload_rsp_error 
        = vlSelfRef.IBusSimplePlugin_rspJoin_fetchRsp_rsp_error;
    vlSelfRef.IBusSimplePlugin_rspJoin_join_payload_rsp_error 
        = vlSelfRef.IBusSimplePlugin_rspJoin_fetchRsp_rsp_error;
    vlSelfRef.IBusSimplePlugin_rspJoin_join_haltWhen_payload_rsp_error 
        = vlSelfRef.IBusSimplePlugin_rspJoin_fetchRsp_rsp_error;
    vlSelfRef.IBusSimplePlugin_rspJoin_join_haltWhen_valid 
        = vlSelfRef.IBusSimplePlugin_iBusRsp_output_valid;
    if (vlSelfRef.IBusSimplePlugin_jump_pcLoad_valid) {
        vlSelfRef.IBusSimplePlugin_fetchPc_flushed = 1U;
        vlSelfRef.IBusSimplePlugin_fetchPc_correction = 1U;
    }
    vlSelfRef.IBusSimplePlugin_fetchPc_corrected = 
        ((IData)(vlSelfRef.IBusSimplePlugin_fetchPc_correction) 
         | (IData)(vlSelfRef.IBusSimplePlugin_fetchPc_correctionReg));
    vlSelfRef._zz_IBusSimplePlugin_jump_pcLoad_payload_1 
        = ((~ (IData)(vlSelfRef._zz_IBusSimplePlugin_jump_pcLoad_payload_2)) 
           & (IData)(vlSelfRef._zz_IBusSimplePlugin_jump_pcLoad_payload));
    vlSelfRef.when_Pipeline_l151_1 = ((IData)(vlSelfRef.when_Fetcher_l331_3) 
                                      | (IData)(vlSelfRef.memory_arbitration_removeIt));
    vlSelfRef.when_Pipeline_l154_2 = ((IData)(vlSelfRef.when_Fetcher_l331_3) 
                                      & (~ (IData)(vlSelfRef.memory_arbitration_removeIt)));
    vlSelfRef.when_CsrPlugin_l1340 = (1U & ((~ (IData)(vlSelfRef.CsrPlugin_pipelineLiberator_active)) 
                                            | (IData)(vlSelfRef.decode_arbitration_removeIt)));
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_flush 
        = ((0U != (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_discardCounter)) 
           | (IData)(vlSelfRef.IBusSimplePlugin_iBusRsp_flush));
    vlSelfRef.decode_arbitration_haltByOther = 0U;
    if (vlSelfRef.CsrPlugin_pipelineLiberator_active) {
        vlSelfRef.decode_arbitration_haltByOther = 1U;
    }
    if (vlSelfRef.when_CsrPlugin_l1527) {
        vlSelfRef.decode_arbitration_haltByOther = 1U;
    }
    if (vlSelfRef.when_HazardSimplePlugin_l113) {
        vlSelfRef.decode_arbitration_haltByOther = 1U;
    }
    vlSelfRef._zz_1 = 0U;
    if (vlSelfRef.lastStageRegFileWrite_valid) {
        vlSelfRef._zz_1 = 1U;
    }
    vlSelfRef.when_Pipeline_l124_39 = ((IData)(vlSelfRef.when_Fetcher_l331_3) 
                                       & (IData)(vlSelfRef.when_ShiftPlugins_l175));
    vlSelfRef.dBus_cmd_valid = ((IData)(__VdfgRegularize_h16d7421c_0_21) 
                                & ((IData)(vlSelfRef.when_ShiftPlugins_l175) 
                                   & ((~ (IData)(vlSelfRef.execute_arbitration_isFlushed)) 
                                      & (IData)(vlSelfRef.__VdfgRegularize_h16d7421c_0_20))));
    vlSelfRef.when_Fetcher_l331_2 = (1U & (~ (IData)(vlSelfRef.execute_arbitration_isStuck)));
    vlSelfRef.execute_BRANCH_DO = vlSelfRef._zz_execute_BRANCH_DO_1;
    vlSelfRef._zz_execute_to_memory_REGFILE_WRITE_DATA 
        = vlSelfRef.execute_REGFILE_WRITE_DATA;
    if (vlSelfRef.when_CsrPlugin_l1587) {
        vlSelfRef._zz_execute_to_memory_REGFILE_WRITE_DATA 
            = vlSelfRef.CsrPlugin_csrMapping_readDataSignal;
    }
    if (vlSelfRef.when_ShiftPlugins_l169) {
        vlSelfRef._zz_execute_to_memory_REGFILE_WRITE_DATA 
            = vlSelfRef._zz_execute_to_memory_REGFILE_WRITE_DATA_1;
    }
    __Vtableidx27 = (((((IData)(vlSelfRef.when_CsrPlugin_l1725) 
                        << 7U) | ((IData)(vlSelfRef.when_CsrPlugin_l1719) 
                                  << 6U)) | (((IData)(vlSelfRef.CsrPlugin_csrMapping_allowCsrSignal) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.execute_CSR_READ_OPCODE) 
                                                << 4U))) 
                     | ((((IData)(vlSelfRef.execute_CsrPlugin_csr_834) 
                          << 3U) | ((IData)(vlSelfRef.execute_CsrPlugin_csr_772) 
                                    << 2U)) | (((IData)(vlSelfRef.execute_CsrPlugin_csr_836) 
                                                << 1U) 
                                               | (IData)(vlSelfRef.execute_CsrPlugin_csr_768))));
    vlSelfRef.execute_CsrPlugin_illegalAccess = VVexRiscv__ConstPool__TABLE_hdbfef73b_0
        [__Vtableidx27];
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_26 
        = (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_27) 
            << 0xfU) | (((IData)(vlSelfRef.decode_ENV_CTRL) 
                         << 0xeU) | (((IData)(vlSelfRef.decode_IS_CSR) 
                                      << 0xdU) | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_36))));
    vlSelfRef.IBusSimplePlugin_jump_pcLoad_payload 
        = ((1U & (IData)(vlSelfRef._zz_IBusSimplePlugin_jump_pcLoad_payload_1))
            ? vlSelfRef.CsrPlugin_jumpInterface_payload
            : vlSelfRef.execute_to_memory_BRANCH_CALC);
    vlSelfRef.memory_arbitration_isMoving = vlSelfRef.when_Pipeline_l154_2;
    vlSelfRef.memory_arbitration_isFiring = ((IData)(vlSelfRef.memory_arbitration_isValid) 
                                             & (IData)(vlSelfRef.when_Pipeline_l154_2));
    vlSelfRef.decode_arbitration_isStuckByOthers = 
        ((IData)(vlSelfRef.decode_arbitration_haltByOther) 
         | ((IData)(vlSelfRef.execute_arbitration_isStuck) 
            | (IData)(__VdfgRegularize_h16d7421c_0_19)));
    vlSelfRef.when_CsrPlugin_l1335 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_3 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_6 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_9 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_10 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_11 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_12 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_15 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_18 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_19 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_21 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_23 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_24 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_27 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_28 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_29 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_30 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_31 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_32 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_33 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_34 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_35 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_36 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_CsrPlugin_l1669 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_CsrPlugin_l1669_1 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_CsrPlugin_l1669_2 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_CsrPlugin_l1669_3 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l151 = ((IData)(vlSelfRef.when_Fetcher_l331_2) 
                                    | (IData)(vlSelfRef.execute_arbitration_removeIt));
    vlSelfRef.execute_CsrPlugin_writeEnable = ((IData)(vlSelfRef.when_Fetcher_l331_2) 
                                               & (IData)(vlSelfRef.execute_CsrPlugin_writeInstruction));
    vlSelfRef.execute_CsrPlugin_readEnable = ((IData)(vlSelfRef.when_Fetcher_l331_2) 
                                              & (IData)(vlSelfRef.execute_CsrPlugin_readInstruction));
    vlSelfRef.when_Pipeline_l154_1 = ((IData)(vlSelfRef.when_Fetcher_l331_2) 
                                      & (~ (IData)(vlSelfRef.execute_arbitration_removeIt)));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_15 
        = (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_16) 
            << 0x12U) | (((IData)(vlSelfRef.decode_SRC_LESS_UNSIGNED) 
                          << 0x11U) | (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_21) 
                                        << 0x10U) | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_26))));
    vlSelfRef.IBusSimplePlugin_fetchPc_pc = (vlSelfRef.IBusSimplePlugin_fetchPc_pcReg 
                                             + vlSelfRef._zz_IBusSimplePlugin_fetchPc_pc);
    if (vlSelfRef.IBusSimplePlugin_jump_pcLoad_valid) {
        vlSelfRef.IBusSimplePlugin_fetchPc_pc = vlSelfRef.IBusSimplePlugin_jump_pcLoad_payload;
    }
    vlSelfRef.IBusSimplePlugin_fetchPc_pc = (0xfffffffcU 
                                             & vlSelfRef.IBusSimplePlugin_fetchPc_pc);
    vlSelfRef.decode_arbitration_isStuck = ((IData)(vlSelfRef.decode_arbitration_haltItself) 
                                            | (IData)(vlSelfRef.decode_arbitration_isStuckByOthers));
    vlSelfRef.execute_arbitration_isMoving = vlSelfRef.when_Pipeline_l154_1;
    vlSelfRef.execute_arbitration_isFiring = ((IData)(vlSelfRef.execute_arbitration_isValid) 
                                              & (IData)(vlSelfRef.when_Pipeline_l154_1));
    vlSelfRef._zz_decode_SRC_LESS_UNSIGNED = ((((IData)(__VdfgRegularize_h16d7421c_0_10) 
                                                << 0x18U) 
                                               | (((IData)(__VdfgRegularize_h16d7421c_0_11) 
                                                   << 0x17U) 
                                                  | ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_4) 
                                                     << 0x16U))) 
                                              | (((IData)(
                                                          (0U 
                                                           != (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_5))) 
                                                  << 0x15U) 
                                                 | (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_10) 
                                                     << 0x14U) 
                                                    | (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_13) 
                                                        << 0x13U) 
                                                       | vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_15))));
    vlSelfRef.IBusSimplePlugin_fetchPc_output_payload 
        = vlSelfRef.IBusSimplePlugin_fetchPc_pc;
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_input_payload 
        = vlSelfRef.IBusSimplePlugin_fetchPc_pc;
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_input_haltWhen_payload 
        = vlSelfRef.IBusSimplePlugin_fetchPc_pc;
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_payload 
        = vlSelfRef.IBusSimplePlugin_fetchPc_pc;
    vlSelfRef.iBus_cmd_payload_pc = (0xfffffffcU & vlSelfRef.IBusSimplePlugin_fetchPc_pc);
    vlSelfRef.decode_INSTRUCTION_ANTICIPATED = ((IData)(vlSelfRef.decode_arbitration_isStuck)
                                                 ? vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst
                                                 : vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst);
    vlSelfRef.IBusSimplePlugin_iBusRsp_output_ready 
        = (1U & (~ (IData)(vlSelfRef.decode_arbitration_isStuck)));
    vlSelfRef.IBusSimplePlugin_cmd_payload_pc = vlSelfRef.iBus_cmd_payload_pc;
    vlSelfRef.decode_RegFilePlugin_regFileReadAddress1 
        = (0x1fU & (vlSelfRef.decode_INSTRUCTION_ANTICIPATED 
                    >> 0xfU));
    vlSelfRef.decode_RegFilePlugin_regFileReadAddress2 
        = (0x1fU & (vlSelfRef.decode_INSTRUCTION_ANTICIPATED 
                    >> 0x14U));
    vlSelfRef.when_Fetcher_l331_1 = vlSelfRef.IBusSimplePlugin_iBusRsp_output_ready;
    vlSelfRef.IBusSimplePlugin_injector_decodeInput_ready 
        = vlSelfRef.IBusSimplePlugin_iBusRsp_output_ready;
    vlSelfRef.IBusSimplePlugin_rspJoin_join_haltWhen_ready 
        = vlSelfRef.IBusSimplePlugin_iBusRsp_output_ready;
    vlSelfRef.when_Pipeline_l154 = ((IData)(vlSelfRef.IBusSimplePlugin_iBusRsp_output_ready) 
                                    & (~ (IData)(vlSelfRef.decode_arbitration_removeIt)));
    vlSelfRef.IBusSimplePlugin_rspJoin_join_ready = 
        ((IData)(vlSelfRef.IBusSimplePlugin_iBusRsp_output_ready) 
         & (IData)(vlSelfRef._zz_IBusSimplePlugin_rspJoin_join_ready));
    vlSelfRef.decode_arbitration_isMoving = vlSelfRef.when_Pipeline_l154;
    vlSelfRef.decode_arbitration_isFiring = ((IData)(vlSelfRef.decode_arbitration_isValid) 
                                             & (IData)(vlSelfRef.when_Pipeline_l154));
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_output_ready 
        = ((IData)(vlSelfRef.IBusSimplePlugin_rspJoin_join_valid) 
           & (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_join_ready));
    vlSelfRef.IBusSimplePlugin_rspJoin_join_fire = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_output_ready;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_pop_ready 
        = ((IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_output_ready) 
           | (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_flush));
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_output_ready 
        = ((IData)(vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_output_valid)
            ? (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_output_ready)
            : (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_join_ready));
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__oneStage_doFlush = 0U;
    if (vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__when_Stream_l1286) {
        if (vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_pop_ready) {
            vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__oneStage_doFlush = 1U;
        }
    }
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_pop_ready 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_pop_ready;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__oneStage_buffer_ready 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_pop_ready;
    vlSelfRef._zz_IBusSimplePlugin_pending_next_4 = 
        ((IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_valid) 
         & (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_pop_ready));
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_input_haltWhen_ready 
        = vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_output_ready;
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_input_ready 
        = ((IData)(vlSelfRef._zz_IBusSimplePlugin_iBusRsp_stages_1_input_ready) 
           & (IData)(vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_output_ready));
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_ready 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_pop_ready;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_ready 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__oneStage_buffer_ready;
    if (vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__when_Stream_l399) {
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_ready = 1U;
    }
    vlSelfRef.IBusSimplePlugin_pending_dec = vlSelfRef._zz_IBusSimplePlugin_pending_next_4;
    vlSelfRef._zz_IBusSimplePlugin_rspJoin_rspBuffer_discardCounter_3 
        = vlSelfRef._zz_IBusSimplePlugin_pending_next_4;
    vlSelfRef.io_pop_fire = vlSelfRef._zz_IBusSimplePlugin_pending_next_4;
    vlSelfRef._zz_IBusSimplePlugin_rspJoin_rspBuffer_discardCounter_2 
        = vlSelfRef._zz_IBusSimplePlugin_pending_next_4;
    if (vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_input_ready) {
        vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_ready = 1U;
        vlSelfRef.when_Fetcher_l331 = 1U;
        vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_input_haltWhen_ready = 1U;
        vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_ready = 1U;
        vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_m2sPipe_ready = 1U;
        vlSelfRef.IBusSimplePlugin_fetchPc_pcRegPropagate = 0U;
        vlSelfRef.IBusSimplePlugin_fetchPc_pcRegPropagate = 1U;
        vlSelfRef.IBusSimplePlugin_cmdFork_canEmit 
            = (7U != (IData)(vlSelfRef.IBusSimplePlugin_pending_value));
    } else {
        vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_ready = 0U;
        vlSelfRef.when_Fetcher_l331 = 0U;
        vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_input_haltWhen_ready = 0U;
        vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_ready = 0U;
        vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_m2sPipe_ready = 0U;
        vlSelfRef.IBusSimplePlugin_fetchPc_pcRegPropagate = 0U;
        vlSelfRef.IBusSimplePlugin_cmdFork_canEmit = 0U;
    }
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_push_ready 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_ready;
    vlSelfRef.iBus_rsp_toStream_ready = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_ready;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_push_ready 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_ready;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo_io_push_ready 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_ready;
    vlSelfRef._zz_IBusSimplePlugin_pending_next_3 = vlSelfRef._zz_IBusSimplePlugin_rspJoin_rspBuffer_discardCounter_2;
    vlSelfRef.when_Fetcher_l133 = ((IData)(vlSelfRef.IBusSimplePlugin_fetchPc_correction) 
                                   | (IData)(vlSelfRef.IBusSimplePlugin_fetchPc_pcRegPropagate));
    vlSelfRef.iBus_cmd_valid = ((IData)(vlSelfRef.IBusSimplePlugin_fetchPc_output_valid) 
                                & (IData)(vlSelfRef.IBusSimplePlugin_cmdFork_canEmit));
    vlSelfRef.when_IBusSimplePlugin_l306 = ((~ ((IData)(vlSelfRef.IBusSimplePlugin_cmdFork_canEmit) 
                                                & (IData)(vlSelfRef.iBus_cmd_ready))) 
                                            & (IData)(vlSelfRef.IBusSimplePlugin_fetchPc_output_valid));
    vlSelfRef.IBusSimplePlugin_cmd_valid = vlSelfRef.iBus_cmd_valid;
    vlSelfRef._zz_IBusSimplePlugin_pending_next_2 = 
        ((IData)(vlSelfRef.iBus_cmd_valid) & (IData)(vlSelfRef.iBus_cmd_ready));
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_halt = 0U;
    if (vlSelfRef.when_IBusSimplePlugin_l306) {
        vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_halt = 1U;
    }
    vlSelfRef.IBusSimplePlugin_pending_inc = vlSelfRef._zz_IBusSimplePlugin_pending_next_2;
    vlSelfRef.IBusSimplePlugin_cmd_fire = vlSelfRef._zz_IBusSimplePlugin_pending_next_2;
    vlSelfRef._zz_IBusSimplePlugin_pending_next_1 = vlSelfRef._zz_IBusSimplePlugin_pending_next_2;
    vlSelfRef._zz_IBusSimplePlugin_iBusRsp_stages_0_input_ready 
        = (1U & (~ (IData)(vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_halt)));
    vlSelfRef._zz_IBusSimplePlugin_pending_next = (7U 
                                                   & ((IData)(vlSelfRef.IBusSimplePlugin_pending_value) 
                                                      + (IData)(vlSelfRef._zz_IBusSimplePlugin_pending_next_1)));
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_valid 
        = ((IData)(vlSelfRef._zz_IBusSimplePlugin_iBusRsp_stages_0_input_ready) 
           & (IData)(vlSelfRef.IBusSimplePlugin_fetchPc_output_valid));
    vlSelfRef.IBusSimplePlugin_fetchPc_output_ready 
        = ((IData)(vlSelfRef._zz_IBusSimplePlugin_iBusRsp_stages_0_input_ready) 
           & (IData)(vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_input_ready));
    vlSelfRef.IBusSimplePlugin_pending_next = (7U & 
                                               ((IData)(vlSelfRef._zz_IBusSimplePlugin_pending_next) 
                                                - (IData)(vlSelfRef._zz_IBusSimplePlugin_rspJoin_rspBuffer_discardCounter_2)));
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_input_haltWhen_valid 
        = vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_valid;
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_valid 
        = vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_valid;
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_input_ready 
        = vlSelfRef.IBusSimplePlugin_fetchPc_output_ready;
    vlSelfRef.IBusSimplePlugin_fetchPc_output_fire 
        = ((IData)(vlSelfRef.IBusSimplePlugin_fetchPc_output_valid) 
           & (IData)(vlSelfRef.IBusSimplePlugin_fetchPc_output_ready));
    vlSelfRef.when_Fetcher_l133_1 = ((~ (IData)(vlSelfRef.IBusSimplePlugin_fetchPc_output_valid)) 
                                     & (IData)(vlSelfRef.IBusSimplePlugin_fetchPc_output_ready));
    vlSelfRef.when_Fetcher_l160 = ((IData)(vlSelfRef.IBusSimplePlugin_fetchPc_booted) 
                                   & ((IData)(vlSelfRef.IBusSimplePlugin_fetchPc_output_ready) 
                                      | (IData)(vlSelfRef.when_Fetcher_l133)));
}

VL_INLINE_OPT void VVexRiscv_VexRiscv___nba_sequent__TOP__VexRiscv__0(VVexRiscv_VexRiscv* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      VVexRiscv_VexRiscv___nba_sequent__TOP__VexRiscv__0\n"); );
    VVexRiscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VdfgRegularize_h16d7421c_0_10;
    __VdfgRegularize_h16d7421c_0_10 = 0;
    CData/*0:0*/ __VdfgRegularize_h16d7421c_0_11;
    __VdfgRegularize_h16d7421c_0_11 = 0;
    CData/*1:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*1:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    CData/*1:0*/ __Vtableidx3;
    __Vtableidx3 = 0;
    CData/*1:0*/ __Vtableidx4;
    __Vtableidx4 = 0;
    CData/*1:0*/ __Vtableidx5;
    __Vtableidx5 = 0;
    CData/*1:0*/ __Vtableidx6;
    __Vtableidx6 = 0;
    CData/*1:0*/ __Vtableidx7;
    __Vtableidx7 = 0;
    CData/*1:0*/ __Vtableidx8;
    __Vtableidx8 = 0;
    CData/*1:0*/ __Vtableidx9;
    __Vtableidx9 = 0;
    CData/*1:0*/ __Vtableidx10;
    __Vtableidx10 = 0;
    CData/*1:0*/ __Vtableidx11;
    __Vtableidx11 = 0;
    CData/*1:0*/ __Vtableidx12;
    __Vtableidx12 = 0;
    CData/*1:0*/ __Vtableidx13;
    __Vtableidx13 = 0;
    CData/*1:0*/ __Vtableidx14;
    __Vtableidx14 = 0;
    CData/*1:0*/ __Vtableidx15;
    __Vtableidx15 = 0;
    CData/*1:0*/ __Vtableidx16;
    __Vtableidx16 = 0;
    CData/*1:0*/ __Vtableidx17;
    __Vtableidx17 = 0;
    CData/*1:0*/ __Vtableidx18;
    __Vtableidx18 = 0;
    CData/*1:0*/ __Vtableidx19;
    __Vtableidx19 = 0;
    CData/*1:0*/ __Vtableidx20;
    __Vtableidx20 = 0;
    CData/*1:0*/ __Vtableidx21;
    __Vtableidx21 = 0;
    CData/*1:0*/ __Vtableidx22;
    __Vtableidx22 = 0;
    CData/*1:0*/ __Vtableidx23;
    __Vtableidx23 = 0;
    CData/*1:0*/ __Vtableidx24;
    __Vtableidx24 = 0;
    CData/*1:0*/ __Vtableidx25;
    __Vtableidx25 = 0;
    CData/*1:0*/ __Vtableidx26;
    __Vtableidx26 = 0;
    CData/*6:0*/ __Vtableidx28;
    __Vtableidx28 = 0;
    IData/*31:0*/ __VdlyVal__RegFilePlugin_regFile__v0;
    __VdlyVal__RegFilePlugin_regFile__v0 = 0;
    CData/*4:0*/ __VdlyDim0__RegFilePlugin_regFile__v0;
    __VdlyDim0__RegFilePlugin_regFile__v0 = 0;
    CData/*0:0*/ __VdlySet__RegFilePlugin_regFile__v0;
    __VdlySet__RegFilePlugin_regFile__v0 = 0;
    // Body
    __VdlySet__RegFilePlugin_regFile__v0 = 0U;
    if (vlSelfRef._zz_1) {
        __VdlyVal__RegFilePlugin_regFile__v0 = vlSelfRef.lastStageRegFileWrite_payload_data;
        __VdlyDim0__RegFilePlugin_regFile__v0 = vlSelfRef.lastStageRegFileWrite_payload_address;
        __VdlySet__RegFilePlugin_regFile__v0 = 1U;
    }
    vlSelfRef.HazardSimplePlugin_writeBackBuffer_payload_data 
        = vlSelfRef.HazardSimplePlugin_writeBackWrites_payload_data;
    if (vlSelfRef.IBusSimplePlugin_injector_decodeInput_ready) {
        vlSelfRef.IBusSimplePlugin_injector_formal_rawInDecode 
            = vlSelfRef.IBusSimplePlugin_iBusRsp_output_payload_rsp_inst;
    }
    if (vlSelfRef.when_Pipeline_l124_6) {
        vlSelfRef.decode_to_execute_FORMAL_PC_NEXT 
            = vlSelfRef.decode_FORMAL_PC_NEXT;
    }
    if (vlSelfRef.when_Pipeline_l124_1) {
        vlSelfRef.execute_to_memory_PC = vlSelfRef.execute_PC;
    }
    if (vlSelfRef.when_Pipeline_l124_20) {
        vlSelfRef.execute_to_memory_BYPASSABLE_MEMORY_STAGE 
            = vlSelfRef.execute_BYPASSABLE_MEMORY_STAGE;
    }
    if (vlSelfRef.when_Pipeline_l124_8) {
        vlSelfRef.memory_to_writeBack_FORMAL_PC_NEXT 
            = vlSelfRef._zz_memory_to_writeBack_FORMAL_PC_NEXT;
    }
    if (vlSelfRef.when_Pipeline_l124_2) {
        vlSelfRef.memory_to_writeBack_PC = vlSelfRef.memory_PC;
    }
    if (vlSelfRef.when_Pipeline_l124_7) {
        vlSelfRef.execute_to_memory_FORMAL_PC_NEXT 
            = vlSelfRef.execute_FORMAL_PC_NEXT;
    }
    if (vlSelfRef.when_Pipeline_l124_37) {
        vlSelfRef.execute_to_memory_MEMORY_ADDRESS_LOW 
            = vlSelfRef.execute_MEMORY_ADDRESS_LOW;
    }
    if (vlSelfRef.when_Pipeline_l124_40) {
        vlSelfRef.memory_to_writeBack_REGFILE_WRITE_DATA 
            = vlSelfRef.memory_REGFILE_WRITE_DATA;
    }
    if (vlSelfRef.when_CsrPlugin_l1296) {
        if (vlSelfRef.when_CsrPlugin_l1302) {
            vlSelfRef.CsrPlugin_interrupt_code = 7U;
            vlSelfRef.CsrPlugin_interrupt_targetPrivilege = 3U;
        }
        if (vlSelfRef.when_CsrPlugin_l1302_1) {
            vlSelfRef.CsrPlugin_interrupt_code = 3U;
            vlSelfRef.CsrPlugin_interrupt_targetPrivilege = 3U;
        }
        if (vlSelfRef.when_CsrPlugin_l1302_2) {
            vlSelfRef.CsrPlugin_interrupt_code = 0xbU;
            vlSelfRef.CsrPlugin_interrupt_targetPrivilege = 3U;
        }
    }
    if (vlSelfRef.when_Pipeline_l124_14) {
        vlSelfRef.memory_to_writeBack_MEMORY_ENABLE 
            = vlSelfRef.memory_MEMORY_ENABLE;
    }
    if (vlSelfRef.when_Pipeline_l124_32) {
        vlSelfRef.decode_to_execute_RS1 = vlSelfRef._zz_decode_to_execute_RS1;
    }
    if (vlSelfRef.when_Pipeline_l124) {
        vlSelfRef.decode_to_execute_PC = vlSelfRef._zz_decode_to_execute_PC;
    }
    if (vlSelfRef.when_Pipeline_l124_19) {
        vlSelfRef.decode_to_execute_BYPASSABLE_MEMORY_STAGE 
            = vlSelfRef.decode_BYPASSABLE_MEMORY_STAGE;
    }
    if (vlSelfRef._zz_decode_RegFilePlugin_rs1Data) {
        vlSelfRef.RegFilePlugin_regFile_spinal_port0 
            = vlSelfRef.RegFilePlugin_regFile[vlSelfRef.decode_RegFilePlugin_regFileReadAddress1];
    }
    if (vlSelfRef._zz_decode_RegFilePlugin_rs2Data) {
        vlSelfRef.RegFilePlugin_regFile_spinal_port1 
            = vlSelfRef.RegFilePlugin_regFile[vlSelfRef.decode_RegFilePlugin_regFileReadAddress2];
    }
    if (vlSelfRef.when_Pipeline_l124_21) {
        vlSelfRef.decode_to_execute_MEMORY_STORE = vlSelfRef.decode_MEMORY_STORE;
    }
    if (vlSelfRef.when_Pipeline_l124_10) {
        vlSelfRef.decode_to_execute_CSR_READ_OPCODE 
            = vlSelfRef.decode_CSR_READ_OPCODE;
    }
    if (vlSelfRef.when_Pipeline_l124_33) {
        vlSelfRef.decode_to_execute_RS2 = vlSelfRef._zz_decode_to_execute_RS2;
    }
    if (vlSelfRef.when_Pipeline_l124_27) {
        vlSelfRef.decode_to_execute_ALU_CTRL = vlSelfRef._zz_decode_to_execute_ALU_CTRL;
    }
    if (vlSelfRef.when_Pipeline_l124_29) {
        vlSelfRef.decode_to_execute_ALU_BITWISE_CTRL 
            = vlSelfRef._zz_decode_to_execute_ALU_BITWISE_CTRL;
    }
    if (vlSelfRef.when_Pipeline_l124_9) {
        vlSelfRef.decode_to_execute_CSR_WRITE_OPCODE 
            = vlSelfRef.decode_CSR_WRITE_OPCODE;
    }
    if (vlSelfRef.when_Pipeline_l124_39) {
        vlSelfRef.execute_to_memory_REGFILE_WRITE_DATA 
            = vlSelfRef._zz_execute_to_memory_REGFILE_WRITE_DATA;
    }
    vlSelfRef.CsrPlugin_mip_MTIP = vlSelfRef.timerInterrupt;
    vlSelfRef.CsrPlugin_mip_MEIP = vlSelfRef.externalInterrupt;
    if (vlSelfRef.when_Pipeline_l124_42) {
        vlSelfRef.execute_to_memory_BRANCH_CALC = vlSelfRef.execute_BRANCH_CALC;
    }
    if (vlSelfRef.when_Pipeline_l124_18) {
        vlSelfRef.decode_to_execute_BYPASSABLE_EXECUTE_STAGE 
            = vlSelfRef.decode_BYPASSABLE_EXECUTE_STAGE;
    }
    if (vlSelfRef.when_Pipeline_l124_28) {
        vlSelfRef.decode_to_execute_SRC_LESS_UNSIGNED 
            = vlSelfRef.decode_SRC_LESS_UNSIGNED;
    }
    if (vlSelfRef.when_CsrPlugin_l1669_3) {
        vlSelfRef.execute_CsrPlugin_csr_834 = (0x342U 
                                               == (vlSelfRef.decode_INSTRUCTION 
                                                   >> 0x14U));
    }
    if (vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_ready) {
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_rData_error 
            = vlSelfRef.iBus_rsp_toStream_payload_error;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_rData_inst 
            = vlSelfRef.iBus_rsp_toStream_payload_inst;
    }
    if (vlSelfRef.when_Pipeline_l124_31) {
        vlSelfRef.decode_to_execute_BRANCH_CTRL = vlSelfRef._zz_decode_to_execute_BRANCH_CTRL;
    }
    if (vlSelfRef.when_Pipeline_l124_34) {
        vlSelfRef.decode_to_execute_SRC2_FORCE_ZERO 
            = vlSelfRef.decode_SRC2_FORCE_ZERO;
    }
    if (vlSelfRef.when_Pipeline_l124_38) {
        vlSelfRef.memory_to_writeBack_MEMORY_ADDRESS_LOW 
            = vlSelfRef.memory_MEMORY_ADDRESS_LOW;
    }
    vlSelfRef.CsrPlugin_mip_MSIP = vlSelfRef.softwareInterrupt;
    if (vlSelfRef.IBusSimplePlugin_iBusRsp_output_ready) {
        vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_error 
            = vlSelfRef.IBusSimplePlugin_iBusRsp_output_payload_rsp_error;
        vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_isRvc 
            = vlSelfRef.IBusSimplePlugin_iBusRsp_output_payload_isRvc;
        vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_pc 
            = vlSelfRef.IBusSimplePlugin_iBusRsp_output_payload_pc;
        vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
            = vlSelfRef.IBusSimplePlugin_iBusRsp_output_payload_rsp_inst;
    }
    if (vlSelfRef.when_Pipeline_l124_11) {
        vlSelfRef.decode_to_execute_SRC_USE_SUB_LESS 
            = vlSelfRef.decode_SRC_USE_SUB_LESS;
    }
    if (vlSelfRef.when_Pipeline_l124_43) {
        vlSelfRef.memory_to_writeBack_MEMORY_READ_DATA 
            = vlSelfRef.memory_MEMORY_READ_DATA;
    }
    if (vlSelfRef.when_Pipeline_l124_41) {
        vlSelfRef.execute_to_memory_BRANCH_DO = vlSelfRef.execute_BRANCH_DO;
    }
    if (vlSelfRef.when_CsrPlugin_l1390) {
        if (vlSelfRef.when_CsrPlugin_l1398) {
            if ((3U == (IData)(vlSelfRef.CsrPlugin_targetPrivilege))) {
                vlSelfRef.CsrPlugin_mcause_exceptionCode 
                    = vlSelfRef.CsrPlugin_trapCause;
                vlSelfRef.CsrPlugin_mepc = vlSelfRef.decode_PC;
                vlSelfRef.CsrPlugin_mcause_interrupt 
                    = (1U & (~ (IData)(vlSelfRef.CsrPlugin_hadException)));
            }
        }
    }
    if (vlSelfRef.when_Pipeline_l124_35) {
        vlSelfRef.decode_to_execute_SRC1 = vlSelfRef.decode_SRC1;
    }
    if (vlSelfRef.when_Pipeline_l124_25) {
        vlSelfRef.execute_to_memory_ENV_CTRL = vlSelfRef._zz_execute_to_memory_ENV_CTRL;
    }
    if (vlSelfRef.when_Pipeline_l124_24) {
        vlSelfRef.decode_to_execute_ENV_CTRL = vlSelfRef._zz_decode_to_execute_ENV_CTRL;
    }
    if (vlSelfRef.when_Pipeline_l124_12) {
        vlSelfRef.decode_to_execute_MEMORY_ENABLE = vlSelfRef.decode_MEMORY_ENABLE;
    }
    if (vlSelfRef.when_Pipeline_l124_30) {
        vlSelfRef.decode_to_execute_SHIFT_CTRL = vlSelfRef._zz_decode_to_execute_SHIFT_CTRL;
    }
    if (vlSelfRef.when_Pipeline_l124_23) {
        vlSelfRef.decode_to_execute_IS_CSR = vlSelfRef.decode_IS_CSR;
    }
    if (vlSelfRef.when_Pipeline_l124_16) {
        vlSelfRef.execute_to_memory_REGFILE_WRITE_VALID 
            = vlSelfRef.execute_REGFILE_WRITE_VALID;
    }
    if (vlSelfRef.when_Pipeline_l124_15) {
        vlSelfRef.decode_to_execute_REGFILE_WRITE_VALID 
            = vlSelfRef.decode_REGFILE_WRITE_VALID;
    }
    if (vlSelfRef.when_Pipeline_l124_4) {
        vlSelfRef.execute_to_memory_INSTRUCTION = vlSelfRef.execute_INSTRUCTION;
    }
    if (vlSelfRef.when_Pipeline_l124_17) {
        vlSelfRef.memory_to_writeBack_REGFILE_WRITE_VALID 
            = vlSelfRef.memory_REGFILE_WRITE_VALID;
    }
    if (vlSelfRef.when_Pipeline_l124_26) {
        vlSelfRef.memory_to_writeBack_ENV_CTRL = vlSelfRef._zz_memory_to_writeBack_ENV_CTRL;
    }
    if (vlSelfRef.when_Pipeline_l124_5) {
        vlSelfRef.memory_to_writeBack_INSTRUCTION = vlSelfRef.memory_INSTRUCTION;
    }
    if (vlSelfRef.when_Pipeline_l124_13) {
        vlSelfRef.execute_to_memory_MEMORY_ENABLE = vlSelfRef.execute_MEMORY_ENABLE;
    }
    if (vlSelfRef.when_Pipeline_l124_22) {
        vlSelfRef.execute_to_memory_MEMORY_STORE = vlSelfRef.execute_MEMORY_STORE;
    }
    if (vlSelfRef.when_ShiftPlugins_l169) {
        if (vlSelfRef.when_ShiftPlugins_l175) {
            vlSelfRef.execute_LightShifterPlugin_amplitudeReg 
                = (0x1fU & ((IData)(vlSelfRef.execute_LightShifterPlugin_amplitude) 
                            - (IData)(1U)));
        }
    }
    if (vlSelfRef.when_Pipeline_l124_3) {
        vlSelfRef.decode_to_execute_INSTRUCTION = vlSelfRef.decode_INSTRUCTION;
    }
    if (vlSelfRef.when_Pipeline_l124_36) {
        vlSelfRef.decode_to_execute_SRC2 = vlSelfRef.decode_SRC2;
    }
    vlSelfRef.HazardSimplePlugin_writeBackBuffer_payload_address 
        = vlSelfRef.HazardSimplePlugin_writeBackWrites_payload_address;
    if (__VdlySet__RegFilePlugin_regFile__v0) {
        vlSelfRef.RegFilePlugin_regFile[__VdlyDim0__RegFilePlugin_regFile__v0] 
            = __VdlyVal__RegFilePlugin_regFile__v0;
    }
    vlSelfRef.execute_FORMAL_PC_NEXT = vlSelfRef.decode_to_execute_FORMAL_PC_NEXT;
    vlSelfRef.memory_PC = vlSelfRef.execute_to_memory_PC;
    vlSelfRef.memory_BYPASSABLE_MEMORY_STAGE = vlSelfRef.execute_to_memory_BYPASSABLE_MEMORY_STAGE;
    vlSelfRef.writeBack_FORMAL_PC_NEXT = vlSelfRef.memory_to_writeBack_FORMAL_PC_NEXT;
    vlSelfRef.writeBack_PC = vlSelfRef.memory_to_writeBack_PC;
    vlSelfRef.lastStagePc = vlSelfRef.memory_to_writeBack_PC;
    vlSelfRef.memory_FORMAL_PC_NEXT = vlSelfRef.execute_to_memory_FORMAL_PC_NEXT;
    vlSelfRef.memory_MEMORY_ADDRESS_LOW = vlSelfRef.execute_to_memory_MEMORY_ADDRESS_LOW;
    vlSelfRef.writeBack_REGFILE_WRITE_DATA = vlSelfRef.memory_to_writeBack_REGFILE_WRITE_DATA;
    vlSelfRef.CsrPlugin_trapCause = vlSelfRef.CsrPlugin_interrupt_code;
    vlSelfRef.writeBack_MEMORY_ENABLE = vlSelfRef.memory_to_writeBack_MEMORY_ENABLE;
    vlSelfRef.execute_RS1 = vlSelfRef.decode_to_execute_RS1;
    vlSelfRef.execute_PC = vlSelfRef.decode_to_execute_PC;
    vlSelfRef.execute_BYPASSABLE_MEMORY_STAGE = vlSelfRef.decode_to_execute_BYPASSABLE_MEMORY_STAGE;
    vlSelfRef.decode_RegFilePlugin_rs1Data = vlSelfRef.RegFilePlugin_regFile_spinal_port0;
    vlSelfRef.decode_RS1 = vlSelfRef.RegFilePlugin_regFile_spinal_port0;
    vlSelfRef._zz_decode_to_execute_RS1 = vlSelfRef.RegFilePlugin_regFile_spinal_port0;
    vlSelfRef.decode_RegFilePlugin_rs2Data = vlSelfRef.RegFilePlugin_regFile_spinal_port1;
    vlSelfRef.decode_RS2 = vlSelfRef.RegFilePlugin_regFile_spinal_port1;
    vlSelfRef._zz_decode_to_execute_RS2 = vlSelfRef.RegFilePlugin_regFile_spinal_port1;
    vlSelfRef.execute_MEMORY_STORE = vlSelfRef.decode_to_execute_MEMORY_STORE;
    vlSelfRef.dBus_cmd_payload_wr = vlSelfRef.decode_to_execute_MEMORY_STORE;
    vlSelfRef.execute_CSR_READ_OPCODE = vlSelfRef.decode_to_execute_CSR_READ_OPCODE;
    vlSelfRef.execute_RS2 = vlSelfRef.decode_to_execute_RS2;
    vlSelfRef.decode_to_execute_ALU_CTRL_string = (
                                                   (0U 
                                                    == (IData)(vlSelfRef.decode_to_execute_ALU_CTRL))
                                                    ? 0x4144445f53554220ULL
                                                    : 
                                                   ((1U 
                                                     == (IData)(vlSelfRef.decode_to_execute_ALU_CTRL))
                                                     ? 0x534c545f534c5455ULL
                                                     : 
                                                    ((2U 
                                                      == (IData)(vlSelfRef.decode_to_execute_ALU_CTRL))
                                                      ? 0x4249545749534520ULL
                                                      : 0x3f3f3f3f3f3f3f3fULL)));
    vlSelfRef._zz_execute_ALU_CTRL = vlSelfRef.decode_to_execute_ALU_CTRL;
    vlSelfRef.execute_ALU_CTRL = vlSelfRef.decode_to_execute_ALU_CTRL;
    vlSelfRef.decode_to_execute_ALU_BITWISE_CTRL_string 
        = ((0U == (IData)(vlSelfRef.decode_to_execute_ALU_BITWISE_CTRL))
            ? 0x584f525f31ULL : ((1U == (IData)(vlSelfRef.decode_to_execute_ALU_BITWISE_CTRL))
                                  ? 0x4f525f3120ULL
                                  : ((2U == (IData)(vlSelfRef.decode_to_execute_ALU_BITWISE_CTRL))
                                      ? 0x414e445f31ULL
                                      : 0x3f3f3f3f3fULL)));
    vlSelfRef._zz_execute_ALU_BITWISE_CTRL = vlSelfRef.decode_to_execute_ALU_BITWISE_CTRL;
    vlSelfRef.execute_ALU_BITWISE_CTRL = vlSelfRef.decode_to_execute_ALU_BITWISE_CTRL;
    vlSelfRef.execute_CSR_WRITE_OPCODE = vlSelfRef.decode_to_execute_CSR_WRITE_OPCODE;
    vlSelfRef.memory_REGFILE_WRITE_DATA = vlSelfRef.execute_to_memory_REGFILE_WRITE_DATA;
    vlSelfRef.memory_BRANCH_CALC = vlSelfRef.execute_to_memory_BRANCH_CALC;
    vlSelfRef.BranchPlugin_jumpInterface_payload = vlSelfRef.execute_to_memory_BRANCH_CALC;
    vlSelfRef.execute_BYPASSABLE_EXECUTE_STAGE = vlSelfRef.decode_to_execute_BYPASSABLE_EXECUTE_STAGE;
    vlSelfRef.execute_SRC_LESS_UNSIGNED = vlSelfRef.decode_to_execute_SRC_LESS_UNSIGNED;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__oneStage_buffer_payload_error 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_rData_error;
    __Vtableidx26 = vlSelfRef.decode_to_execute_BRANCH_CTRL;
    vlSelfRef.decode_to_execute_BRANCH_CTRL_string 
        = VVexRiscv__ConstPool__TABLE_h22e9b8d7_0[__Vtableidx26];
    vlSelfRef._zz_execute_BRANCH_CTRL = vlSelfRef.decode_to_execute_BRANCH_CTRL;
    vlSelfRef.execute_BranchPlugin_branch_src1 = ((3U 
                                                   == (IData)(vlSelfRef.decode_to_execute_BRANCH_CTRL))
                                                   ? vlSelfRef.decode_to_execute_RS1
                                                   : vlSelfRef.decode_to_execute_PC);
    vlSelfRef.execute_BRANCH_CTRL = vlSelfRef.decode_to_execute_BRANCH_CTRL;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__oneStage_buffer_payload_inst 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_rData_inst;
    vlSelfRef.execute_SRC2_FORCE_ZERO = vlSelfRef.decode_to_execute_SRC2_FORCE_ZERO;
    vlSelfRef.writeBack_MEMORY_ADDRESS_LOW = vlSelfRef.memory_to_writeBack_MEMORY_ADDRESS_LOW;
    if (vlSelfRef.execute_CsrPlugin_csr_836) {
        if (vlSelfRef.execute_CsrPlugin_writeEnable) {
            vlSelfRef.CsrPlugin_mip_MSIP = (1U & (vlSelfRef.CsrPlugin_csrMapping_writeDataSignal 
                                                  >> 3U));
        }
    }
    if (vlSelfRef.when_CsrPlugin_l1669_1) {
        vlSelfRef.execute_CsrPlugin_csr_836 = (0x344U 
                                               == (vlSelfRef.decode_INSTRUCTION 
                                                   >> 0x14U));
    }
    vlSelfRef.IBusSimplePlugin_injector_decodeInput_payload_rsp_error 
        = vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_error;
    vlSelfRef.IBusSimplePlugin_injector_decodeInput_payload_isRvc 
        = vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_isRvc;
    vlSelfRef.decode_PC = vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_pc;
    vlSelfRef.decode_FORMAL_PC_NEXT = ((IData)(4U) 
                                       + vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_pc);
    vlSelfRef.IBusSimplePlugin_injector_decodeInput_payload_pc 
        = vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_pc;
    vlSelfRef._zz_decode_to_execute_PC = vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_pc;
    if (vlSelfRef.decode_to_execute_SRC_USE_SUB_LESS) {
        vlSelfRef.execute_SRC_USE_SUB_LESS = 1U;
        vlSelfRef._zz_execute_SrcPlugin_addSub_4 = 1U;
        vlSelfRef._zz_execute_SrcPlugin_addSub_3 = 
            (~ vlSelfRef.decode_to_execute_SRC2);
    } else {
        vlSelfRef.execute_SRC_USE_SUB_LESS = 0U;
        vlSelfRef._zz_execute_SrcPlugin_addSub_4 = 0U;
        vlSelfRef._zz_execute_SrcPlugin_addSub_3 = vlSelfRef.decode_to_execute_SRC2;
    }
    vlSelfRef.writeBack_MEMORY_READ_DATA = vlSelfRef.memory_to_writeBack_MEMORY_READ_DATA;
    vlSelfRef.memory_BRANCH_DO = vlSelfRef.execute_to_memory_BRANCH_DO;
    vlSelfRef._zz_execute_SrcPlugin_addSub_2 = vlSelfRef.decode_to_execute_SRC1;
    vlSelfRef.execute_SRC1 = vlSelfRef.decode_to_execute_SRC1;
    if (vlSelfRef.execute_to_memory_ENV_CTRL) {
        vlSelfRef.execute_to_memory_ENV_CTRL_string 
            = ((IData)(vlSelfRef.execute_to_memory_ENV_CTRL)
                ? 0x58524554U : 0x3f3f3f3fU);
        vlSelfRef._zz_memory_to_writeBack_ENV_CTRL = 1U;
        vlSelfRef._zz_memory_to_writeBack_ENV_CTRL_1 = 1U;
        vlSelfRef.memory_ENV_CTRL = 1U;
        vlSelfRef._zz_memory_ENV_CTRL = 1U;
    } else {
        vlSelfRef.execute_to_memory_ENV_CTRL_string = 0x4e4f4e45U;
        vlSelfRef._zz_memory_to_writeBack_ENV_CTRL = 0U;
        vlSelfRef._zz_memory_to_writeBack_ENV_CTRL_1 = 0U;
        vlSelfRef.memory_ENV_CTRL = 0U;
        vlSelfRef._zz_memory_ENV_CTRL = 0U;
    }
    if (vlSelfRef.decode_to_execute_ENV_CTRL) {
        vlSelfRef.decode_to_execute_ENV_CTRL_string 
            = ((IData)(vlSelfRef.decode_to_execute_ENV_CTRL)
                ? 0x58524554U : 0x3f3f3f3fU);
        vlSelfRef._zz_execute_to_memory_ENV_CTRL = 1U;
        vlSelfRef._zz_execute_to_memory_ENV_CTRL_1 = 1U;
        vlSelfRef.execute_ENV_CTRL = 1U;
        vlSelfRef._zz_execute_ENV_CTRL = 1U;
    } else {
        vlSelfRef.decode_to_execute_ENV_CTRL_string = 0x4e4f4e45U;
        vlSelfRef._zz_execute_to_memory_ENV_CTRL = 0U;
        vlSelfRef._zz_execute_to_memory_ENV_CTRL_1 = 0U;
        vlSelfRef.execute_ENV_CTRL = 0U;
        vlSelfRef._zz_execute_ENV_CTRL = 0U;
    }
    vlSelfRef.execute_MEMORY_ENABLE = vlSelfRef.decode_to_execute_MEMORY_ENABLE;
    __Vtableidx25 = vlSelfRef.decode_to_execute_SHIFT_CTRL;
    vlSelfRef.decode_to_execute_SHIFT_CTRL_string[0U] 
        = VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx25][0U];
    vlSelfRef.decode_to_execute_SHIFT_CTRL_string[1U] 
        = VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx25][1U];
    vlSelfRef.decode_to_execute_SHIFT_CTRL_string[2U] 
        = VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx25][2U];
    vlSelfRef._zz_execute_SHIFT_CTRL = vlSelfRef.decode_to_execute_SHIFT_CTRL;
    vlSelfRef.execute_SHIFT_CTRL = vlSelfRef.decode_to_execute_SHIFT_CTRL;
    vlSelfRef.execute_LightShifterPlugin_isShift = 
        (0U != (IData)(vlSelfRef.decode_to_execute_SHIFT_CTRL));
    vlSelfRef.execute_IS_CSR = vlSelfRef.decode_to_execute_IS_CSR;
    vlSelfRef.memory_REGFILE_WRITE_VALID = vlSelfRef.execute_to_memory_REGFILE_WRITE_VALID;
    vlSelfRef.execute_REGFILE_WRITE_VALID = vlSelfRef.decode_to_execute_REGFILE_WRITE_VALID;
    vlSelfRef.memory_INSTRUCTION = vlSelfRef.execute_to_memory_INSTRUCTION;
    vlSelfRef.writeBack_REGFILE_WRITE_VALID = vlSelfRef.memory_to_writeBack_REGFILE_WRITE_VALID;
    vlSelfRef._zz_lastStageRegFileWrite_valid = vlSelfRef.memory_to_writeBack_REGFILE_WRITE_VALID;
    if (vlSelfRef.memory_to_writeBack_ENV_CTRL) {
        vlSelfRef.memory_to_writeBack_ENV_CTRL_string 
            = ((IData)(vlSelfRef.memory_to_writeBack_ENV_CTRL)
                ? 0x58524554U : 0x3f3f3f3fU);
        vlSelfRef.writeBack_ENV_CTRL = 1U;
        vlSelfRef._zz_writeBack_ENV_CTRL = 1U;
    } else {
        vlSelfRef.memory_to_writeBack_ENV_CTRL_string = 0x4e4f4e45U;
        vlSelfRef.writeBack_ENV_CTRL = 0U;
        vlSelfRef._zz_writeBack_ENV_CTRL = 0U;
    }
    vlSelfRef.writeBack_INSTRUCTION = vlSelfRef.memory_to_writeBack_INSTRUCTION;
    vlSelfRef._zz_lastStageRegFileWrite_payload_address 
        = vlSelfRef.memory_to_writeBack_INSTRUCTION;
    vlSelfRef.lastStageInstruction = vlSelfRef.memory_to_writeBack_INSTRUCTION;
    vlSelfRef.switch_Misc_l245 = (3U & (vlSelfRef.memory_to_writeBack_INSTRUCTION 
                                        >> 0xcU));
    vlSelfRef.HazardSimplePlugin_writeBackWrites_payload_address 
        = (0x1fU & (vlSelfRef.memory_to_writeBack_INSTRUCTION 
                    >> 7U));
    vlSelfRef.memory_MEMORY_ENABLE = vlSelfRef.execute_to_memory_MEMORY_ENABLE;
    vlSelfRef.memory_MEMORY_STORE = vlSelfRef.execute_to_memory_MEMORY_STORE;
    vlSelfRef.switch_Misc_l245_1 = (1U & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                          >> 0xdU));
    vlSelfRef.switch_Misc_l245_2 = (7U & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                          >> 0xcU));
    vlSelfRef.execute_INSTRUCTION = vlSelfRef.decode_to_execute_INSTRUCTION;
    vlSelfRef.dBus_cmd_payload_size = (3U & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                             >> 0xcU));
    vlSelfRef.execute_CsrPlugin_csrAddress = (vlSelfRef.decode_to_execute_INSTRUCTION 
                                              >> 0x14U);
    vlSelfRef.when_CsrPlugin_l1548 = ((IData)(vlSelfRef.CsrPlugin_privilege) 
                                      < (3U & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                               >> 0x1cU)));
    vlSelfRef._zz_execute_BranchPlugin_branch_src2 
        = (vlSelfRef.decode_to_execute_INSTRUCTION 
           >> 0x1fU);
    vlSelfRef.execute_SRC2 = vlSelfRef.decode_to_execute_SRC2;
    vlSelfRef.execute_BranchPlugin_eq = (vlSelfRef.decode_to_execute_SRC1 
                                         == vlSelfRef.decode_to_execute_SRC2);
    vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_3 = 0U;
    if (vlSelfRef.execute_CsrPlugin_csr_834) {
        vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_3 
            = ((0x7fffffffU & vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_3) 
               | ((IData)(vlSelfRef.CsrPlugin_mcause_interrupt) 
                  << 0x1fU));
        vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_3 
            = ((0xfffffff0U & vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_3) 
               | (IData)(vlSelfRef.CsrPlugin_mcause_exceptionCode));
    }
    vlSelfRef.decode_CSR_READ_OPCODE = (0x20U != (0x7fU 
                                                  & (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                                     >> 7U)));
    vlSelfRef._zz___05Fzz_decode_SRC2_2 = ((0xfe0U 
                                            & (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                               >> 0x14U)) 
                                           | (0x1fU 
                                              & (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                                 >> 7U)));
    vlSelfRef.IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
        = vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst;
    vlSelfRef.when_RegFilePlugin_l63 = (0U == (0x1fU 
                                               & (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                                  >> 7U)));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_12 
        = (0x1010U == (0x3054U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_19 
        = (0x2000U == (0x2010U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_20 
        = (0x1000U == (0x5000U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_32 
        = (0x1050U == (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                       & vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_33));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_34 
        = (0x2050U == (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                       & vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_35));
    vlSelfRef._zz_decode_SRC2 = (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                 >> 0x1fU);
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_43 
        = (0x40U == (0x50U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef.decode_MEMORY_STORE = (0x20U == (0x20U 
                                               & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_45 
        = (0x40U == (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                     & vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_46));
    vlSelfRef.decode_BYPASSABLE_MEMORY_STAGE = (0x10U 
                                                == 
                                                (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                                 & vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_51));
    vlSelfRef.decode_MEMORY_ENABLE = (0U == (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                             & vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_78));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_56 
        = (0x1010U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst);
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_58 
        = (0x2010U == (0x2010U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_13 
        = (0x1000U == (0x1000U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_16 
        = (0x2000U == (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                       & vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_17));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_61 
        = (0xcU & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst);
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_63 
        = (0x28U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst);
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_80 
        = (0x40U == (0x44U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_81 
        = (0x2010U == (0x2014U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_82 
        = (0x40000030U == (0x40004034U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_22 
        = (0x6000U == (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                       & vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_23));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_24 
        = (0x4000U == (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                       & vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_25));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_29 
        = (0x3050U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst);
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_2 
        = (0x58U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst);
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED 
        = (0x1cU & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst);
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_6 
        = (0x40003054U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst);
    vlSelfRef.decode_BYPASSABLE_EXECUTE_STAGE = (0x10U 
                                                 == 
                                                 (0x50U 
                                                  & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_70 
        = (0U == (0x20U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_67 
        = (0x70U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst);
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_84 
        = (4U == (0x14U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_87 
        = (4U == (0x44U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_54 
        = (0x48U == (0x48U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_8 
        = (0x7054U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst);
    vlSelfRef._zz_decode_SRC_LESS_UNSIGNED_4 = (4U 
                                                == 
                                                (4U 
                                                 & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_85 
        = (0x4050U == (0x4050U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef.HazardSimplePlugin_addr1Match = ((IData)(vlSelfRef.HazardSimplePlugin_writeBackBuffer_payload_address) 
                                               == (0x1fU 
                                                   & (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                                      >> 0x14U)));
    vlSelfRef.when_HazardSimplePlugin_l62_1 = ((0x1fU 
                                                & (vlSelfRef.execute_to_memory_INSTRUCTION 
                                                   >> 7U)) 
                                               == (0x1fU 
                                                   & (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                                      >> 0x14U)));
    vlSelfRef.when_HazardSimplePlugin_l62_2 = ((0x1fU 
                                                & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                                   >> 7U)) 
                                               == (0x1fU 
                                                   & (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                                      >> 0x14U)));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_38 
        = (0x34U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst);
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_72 
        = (0U == (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                  & vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_73));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_75 
        = (0x1000U == (0x5004U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_40 
        = (0x64U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst);
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_44 
        = (0U == (0x18U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_27 
        = (0x2000U == (0x6004U & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst));
    vlSelfRef._zz___05Fzz_decode_SRC1_1 = (0x1fU & 
                                           (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                            >> 0xfU));
    vlSelfRef._zz_execute_ALU_CTRL_string = ((0U == (IData)(vlSelfRef._zz_execute_ALU_CTRL))
                                              ? 0x4144445f53554220ULL
                                              : ((1U 
                                                  == (IData)(vlSelfRef._zz_execute_ALU_CTRL))
                                                  ? 0x534c545f534c5455ULL
                                                  : 
                                                 ((2U 
                                                   == (IData)(vlSelfRef._zz_execute_ALU_CTRL))
                                                   ? 0x4249545749534520ULL
                                                   : 0x3f3f3f3f3f3f3f3fULL)));
    vlSelfRef.execute_ALU_CTRL_string = ((0U == (IData)(vlSelfRef.execute_ALU_CTRL))
                                          ? 0x4144445f53554220ULL
                                          : ((1U == (IData)(vlSelfRef.execute_ALU_CTRL))
                                              ? 0x534c545f534c5455ULL
                                              : ((2U 
                                                  == (IData)(vlSelfRef.execute_ALU_CTRL))
                                                  ? 0x4249545749534520ULL
                                                  : 0x3f3f3f3f3f3f3f3fULL)));
    vlSelfRef._zz_execute_ALU_BITWISE_CTRL_string = 
        ((0U == (IData)(vlSelfRef._zz_execute_ALU_BITWISE_CTRL))
          ? 0x584f525f31ULL : ((1U == (IData)(vlSelfRef._zz_execute_ALU_BITWISE_CTRL))
                                ? 0x4f525f3120ULL : 
                               ((2U == (IData)(vlSelfRef._zz_execute_ALU_BITWISE_CTRL))
                                 ? 0x414e445f31ULL : 0x3f3f3f3f3fULL)));
    vlSelfRef.execute_ALU_BITWISE_CTRL_string = ((0U 
                                                  == (IData)(vlSelfRef.execute_ALU_BITWISE_CTRL))
                                                  ? 0x584f525f31ULL
                                                  : 
                                                 ((1U 
                                                   == (IData)(vlSelfRef.execute_ALU_BITWISE_CTRL))
                                                   ? 0x4f525f3120ULL
                                                   : 
                                                  ((2U 
                                                    == (IData)(vlSelfRef.execute_ALU_BITWISE_CTRL))
                                                    ? 0x414e445f31ULL
                                                    : 0x3f3f3f3f3fULL)));
    vlSelfRef.execute_IntAluPlugin_bitwise = ((2U == (IData)(vlSelfRef.execute_ALU_BITWISE_CTRL))
                                               ? (vlSelfRef.decode_to_execute_SRC1 
                                                  & vlSelfRef.decode_to_execute_SRC2)
                                               : ((1U 
                                                   == (IData)(vlSelfRef.execute_ALU_BITWISE_CTRL))
                                                   ? 
                                                  (vlSelfRef.decode_to_execute_SRC1 
                                                   | vlSelfRef.decode_to_execute_SRC2)
                                                   : 
                                                  (vlSelfRef.decode_to_execute_SRC1 
                                                   ^ vlSelfRef.decode_to_execute_SRC2)));
    __Vtableidx10 = vlSelfRef._zz_execute_BRANCH_CTRL;
    vlSelfRef._zz_execute_BRANCH_CTRL_string = VVexRiscv__ConstPool__TABLE_h22e9b8d7_0
        [__Vtableidx10];
    __Vtableidx9 = vlSelfRef.execute_BRANCH_CTRL;
    vlSelfRef.execute_BRANCH_CTRL_string = VVexRiscv__ConstPool__TABLE_h22e9b8d7_0
        [__Vtableidx9];
    vlSelfRef.writeBack_DBusSimplePlugin_rspShifted 
        = vlSelfRef.writeBack_MEMORY_READ_DATA;
    if ((1U == (IData)(vlSelfRef.writeBack_MEMORY_ADDRESS_LOW))) {
        vlSelfRef.writeBack_DBusSimplePlugin_rspShifted 
            = ((0xffffff00U & vlSelfRef.writeBack_DBusSimplePlugin_rspShifted) 
               | (0xffU & (vlSelfRef.memory_to_writeBack_MEMORY_READ_DATA 
                           >> 8U)));
    } else if ((2U == (IData)(vlSelfRef.writeBack_MEMORY_ADDRESS_LOW))) {
        vlSelfRef.writeBack_DBusSimplePlugin_rspShifted 
            = ((0xffff0000U & vlSelfRef.writeBack_DBusSimplePlugin_rspShifted) 
               | (vlSelfRef.memory_to_writeBack_MEMORY_READ_DATA 
                  >> 0x10U));
    } else if ((3U == (IData)(vlSelfRef.writeBack_MEMORY_ADDRESS_LOW))) {
        vlSelfRef.writeBack_DBusSimplePlugin_rspShifted 
            = ((0xffffff00U & vlSelfRef.writeBack_DBusSimplePlugin_rspShifted) 
               | (vlSelfRef.memory_to_writeBack_MEMORY_READ_DATA 
                  >> 0x18U));
    }
    vlSelfRef._zz_memory_to_writeBack_ENV_CTRL_string 
        = ((IData)(vlSelfRef._zz_memory_to_writeBack_ENV_CTRL)
            ? ((IData)(vlSelfRef._zz_memory_to_writeBack_ENV_CTRL)
                ? 0x58524554U : 0x3f3f3f3fU) : 0x4e4f4e45U);
    vlSelfRef._zz_memory_to_writeBack_ENV_CTRL_1_string 
        = ((IData)(vlSelfRef._zz_memory_to_writeBack_ENV_CTRL_1)
            ? ((IData)(vlSelfRef._zz_memory_to_writeBack_ENV_CTRL_1)
                ? 0x58524554U : 0x3f3f3f3fU) : 0x4e4f4e45U);
    vlSelfRef.memory_ENV_CTRL_string = ((IData)(vlSelfRef.memory_ENV_CTRL)
                                         ? ((IData)(vlSelfRef.memory_ENV_CTRL)
                                             ? 0x58524554U
                                             : 0x3f3f3f3fU)
                                         : 0x4e4f4e45U);
    vlSelfRef._zz_memory_ENV_CTRL_string = ((IData)(vlSelfRef._zz_memory_ENV_CTRL)
                                             ? ((IData)(vlSelfRef._zz_memory_ENV_CTRL)
                                                 ? 0x58524554U
                                                 : 0x3f3f3f3fU)
                                             : 0x4e4f4e45U);
    vlSelfRef._zz_execute_to_memory_ENV_CTRL_string 
        = ((IData)(vlSelfRef._zz_execute_to_memory_ENV_CTRL)
            ? ((IData)(vlSelfRef._zz_execute_to_memory_ENV_CTRL)
                ? 0x58524554U : 0x3f3f3f3fU) : 0x4e4f4e45U);
    vlSelfRef._zz_execute_to_memory_ENV_CTRL_1_string 
        = ((IData)(vlSelfRef._zz_execute_to_memory_ENV_CTRL_1)
            ? ((IData)(vlSelfRef._zz_execute_to_memory_ENV_CTRL_1)
                ? 0x58524554U : 0x3f3f3f3fU) : 0x4e4f4e45U);
    vlSelfRef.execute_ENV_CTRL_string = ((IData)(vlSelfRef.execute_ENV_CTRL)
                                          ? ((IData)(vlSelfRef.execute_ENV_CTRL)
                                              ? 0x58524554U
                                              : 0x3f3f3f3fU)
                                          : 0x4e4f4e45U);
    vlSelfRef._zz_execute_ENV_CTRL_string = ((IData)(vlSelfRef._zz_execute_ENV_CTRL)
                                              ? ((IData)(vlSelfRef._zz_execute_ENV_CTRL)
                                                  ? 0x58524554U
                                                  : 0x3f3f3f3fU)
                                              : 0x4e4f4e45U);
    __Vtableidx12 = vlSelfRef._zz_execute_SHIFT_CTRL;
    vlSelfRef._zz_execute_SHIFT_CTRL_string[0U] = VVexRiscv__ConstPool__TABLE_h667a2ed9_0
        [__Vtableidx12][0U];
    vlSelfRef._zz_execute_SHIFT_CTRL_string[1U] = VVexRiscv__ConstPool__TABLE_h667a2ed9_0
        [__Vtableidx12][1U];
    vlSelfRef._zz_execute_SHIFT_CTRL_string[2U] = VVexRiscv__ConstPool__TABLE_h667a2ed9_0
        [__Vtableidx12][2U];
    __Vtableidx11 = vlSelfRef.execute_SHIFT_CTRL;
    vlSelfRef.execute_SHIFT_CTRL_string[0U] = VVexRiscv__ConstPool__TABLE_h667a2ed9_0
        [__Vtableidx11][0U];
    vlSelfRef.execute_SHIFT_CTRL_string[1U] = VVexRiscv__ConstPool__TABLE_h667a2ed9_0
        [__Vtableidx11][1U];
    vlSelfRef.execute_SHIFT_CTRL_string[2U] = VVexRiscv__ConstPool__TABLE_h667a2ed9_0
        [__Vtableidx11][2U];
    vlSelfRef.writeBack_ENV_CTRL_string = ((IData)(vlSelfRef.writeBack_ENV_CTRL)
                                            ? ((IData)(vlSelfRef.writeBack_ENV_CTRL)
                                                ? 0x58524554U
                                                : 0x3f3f3f3fU)
                                            : 0x4e4f4e45U);
    vlSelfRef._zz_writeBack_ENV_CTRL_string = ((IData)(vlSelfRef._zz_writeBack_ENV_CTRL)
                                                ? ((IData)(vlSelfRef._zz_writeBack_ENV_CTRL)
                                                    ? 0x58524554U
                                                    : 0x3f3f3f3fU)
                                                : 0x4e4f4e45U);
    vlSelfRef.when_HazardSimplePlugin_l62 = ((IData)(vlSelfRef.HazardSimplePlugin_writeBackWrites_payload_address) 
                                             == (0x1fU 
                                                 & (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                                    >> 0x14U)));
    if ((0U == (IData)(vlSelfRef.dBus_cmd_payload_size))) {
        vlSelfRef._zz_dBus_cmd_payload_data = ((vlSelfRef.decode_to_execute_RS2 
                                                << 0x18U) 
                                               | ((0xff0000U 
                                                   & (vlSelfRef.decode_to_execute_RS2 
                                                      << 0x10U)) 
                                                  | ((0xff00U 
                                                      & (vlSelfRef.decode_to_execute_RS2 
                                                         << 8U)) 
                                                     | (0xffU 
                                                        & vlSelfRef.decode_to_execute_RS2))));
        vlSelfRef._zz_execute_DBusSimplePlugin_formalMask = 1U;
    } else if ((1U == (IData)(vlSelfRef.dBus_cmd_payload_size))) {
        vlSelfRef._zz_dBus_cmd_payload_data = ((vlSelfRef.decode_to_execute_RS2 
                                                << 0x10U) 
                                               | (0xffffU 
                                                  & vlSelfRef.decode_to_execute_RS2));
        vlSelfRef._zz_execute_DBusSimplePlugin_formalMask = 3U;
    } else {
        vlSelfRef._zz_dBus_cmd_payload_data = vlSelfRef.execute_RS2;
        vlSelfRef._zz_execute_DBusSimplePlugin_formalMask = 0xfU;
    }
    vlSelfRef._zz_when_CsrPlugin_l1709 = (0xf60U & (IData)(vlSelfRef.execute_CsrPlugin_csrAddress));
    vlSelfRef.when_CsrPlugin_l1717 = vlSelfRef.when_CsrPlugin_l1548;
    vlSelfRef._zz_execute_BranchPlugin_branch_src2_2 
        = vlSelfRef._zz_execute_BranchPlugin_branch_src2;
    vlSelfRef._zz_execute_BranchPlugin_branch_src2_4 
        = vlSelfRef._zz_execute_BranchPlugin_branch_src2;
    vlSelfRef._zz___05Fzz_execute_BranchPlugin_branch_src2 
        = (((IData)(vlSelfRef._zz_execute_BranchPlugin_branch_src2) 
            << 0x13U) | ((0x7f800U & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                      >> 1U)) | ((0x400U 
                                                  & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                                     >> 0xaU)) 
                                                 | (0x3ffU 
                                                    & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                                       >> 0x15U)))));
    vlSelfRef._zz___05Fzz_execute_BranchPlugin_branch_src2_4 
        = ((((IData)(vlSelfRef._zz_execute_BranchPlugin_branch_src2) 
             << 0xbU) | (0x400U & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                   << 3U))) | ((0x3f0U 
                                                & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                                   >> 0x15U)) 
                                               | (0xfU 
                                                  & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                                     >> 8U))));
    vlSelfRef._zz_execute_BranchPlugin_branch_src2_1 
        = (0x7ffU & (- (IData)((IData)(vlSelfRef._zz_execute_BranchPlugin_branch_src2))));
    vlSelfRef._zz_execute_BranchPlugin_branch_src2_3 
        = (0xfffffU & (- (IData)((IData)(vlSelfRef._zz_execute_BranchPlugin_branch_src2))));
    vlSelfRef._zz_execute_BranchPlugin_branch_src2_5 
        = (0x7ffffU & (- (IData)((IData)(vlSelfRef._zz_execute_BranchPlugin_branch_src2))));
    vlSelfRef._zz_execute_SrcPlugin_addSub_1 = (vlSelfRef.decode_to_execute_SRC1 
                                                + vlSelfRef._zz_execute_SrcPlugin_addSub_3);
    vlSelfRef.decode_SRC_LESS_UNSIGNED = ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_19) 
                                          | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_20));
    vlSelfRef.decode_IS_CSR = ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_32) 
                               | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_34));
    vlSelfRef._zz_decode_SRC2_2 = vlSelfRef._zz_decode_SRC2;
    vlSelfRef._zz_decode_SRC2_1 = (0xfffffU & (- (IData)((IData)(vlSelfRef._zz_decode_SRC2))));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_47 
        = vlSelfRef.decode_MEMORY_STORE;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_48 
        = vlSelfRef.decode_MEMORY_STORE;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_50 
        = vlSelfRef.decode_BYPASSABLE_MEMORY_STAGE;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_77 
        = vlSelfRef.decode_MEMORY_ENABLE;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_14 
        = vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_13;
    vlSelfRef.decode_ALU_BITWISE_CTRL = (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_13) 
                                          << 1U) | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_16));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_60 
        = (((vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_61 
             == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_62) 
            << 1U) | (vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_63 
                      == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_64));
    vlSelfRef.decode_SRC_USE_SUB_LESS = ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_80) 
                                         | ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_81) 
                                            | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_82)));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_21 
        = ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_22) 
           | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_24));
    vlSelfRef.decode_ENV_CTRL = (vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_29 
                                 == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_30);
    __VdfgRegularize_h16d7421c_0_11 = (vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_2 
                                       == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_3);
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_52 
        = vlSelfRef.decode_BYPASSABLE_EXECUTE_STAGE;
    vlSelfRef._zz_decode_SRC_LESS_UNSIGNED_5 = vlSelfRef.decode_BYPASSABLE_EXECUTE_STAGE;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_59 
        = vlSelfRef.decode_BYPASSABLE_EXECUTE_STAGE;
    vlSelfRef._zz_decode_SRC_LESS_UNSIGNED_6 = vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_54;
    __VdfgRegularize_h16d7421c_0_10 = ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_54) 
                                       | (vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED 
                                          == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_1));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_4 
        = (0x5010U == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_8);
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_5 
        = (((vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_6 
             == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_7) 
            << 1U) | (vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_8 
                      == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_9));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_69 
        = ((IData)(vlSelfRef._zz_decode_SRC_LESS_UNSIGNED_4) 
           | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_70));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_66 
        = (((IData)(vlSelfRef._zz_decode_SRC_LESS_UNSIGNED_4) 
            << 1U) | (vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_67 
                      == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_68));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_88 
        = vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_85;
    vlSelfRef._zz_decode_SRC_LESS_UNSIGNED_1 = vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_85;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_83 
        = ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_84) 
           | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_85));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_86 
        = ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_87) 
           | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_85));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_11 
        = (0x24U == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_40);
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_37 
        = (((vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_38 
             == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_39) 
            << 1U) | (vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_40 
                      == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_41));
    vlSelfRef._zz_decode_SRC_LESS_UNSIGNED_3 = vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_44;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_42 
        = ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_43) 
           | ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_44) 
              | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_45)));
    vlSelfRef._zz_decode_SRC_LESS_UNSIGNED_2 = vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_27;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_74 
        = (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_44) 
            << 2U) | (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_27) 
                       << 1U) | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_75)));
    vlSelfRef.decode_CSR_WRITE_OPCODE = (1U & (~ ((
                                                   (1U 
                                                    == 
                                                    (3U 
                                                     & (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                                        >> 0xdU))) 
                                                   | (3U 
                                                      == 
                                                      (3U 
                                                       & (vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst 
                                                          >> 0xdU)))) 
                                                  & (0U 
                                                     == (IData)(vlSelfRef._zz___05Fzz_decode_SRC1_1)))));
    vlSelfRef.HazardSimplePlugin_addr0Match = ((IData)(vlSelfRef.HazardSimplePlugin_writeBackBuffer_payload_address) 
                                               == (IData)(vlSelfRef._zz___05Fzz_decode_SRC1_1));
    vlSelfRef.when_HazardSimplePlugin_l59 = ((IData)(vlSelfRef.HazardSimplePlugin_writeBackWrites_payload_address) 
                                             == (IData)(vlSelfRef._zz___05Fzz_decode_SRC1_1));
    vlSelfRef.when_HazardSimplePlugin_l59_1 = ((0x1fU 
                                                & (vlSelfRef.execute_to_memory_INSTRUCTION 
                                                   >> 7U)) 
                                               == (IData)(vlSelfRef._zz___05Fzz_decode_SRC1_1));
    vlSelfRef.when_HazardSimplePlugin_l59_2 = ((0x1fU 
                                                & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                                   >> 7U)) 
                                               == (IData)(vlSelfRef._zz___05Fzz_decode_SRC1_1));
    vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_1 = 0U;
    if (vlSelfRef.execute_CsrPlugin_csr_836) {
        vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_1 
            = ((0xfffff7ffU & vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_1) 
               | ((IData)(vlSelfRef.CsrPlugin_mip_MEIP) 
                  << 0xbU));
        vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_1 
            = ((0xffffff7fU & vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_1) 
               | ((IData)(vlSelfRef.CsrPlugin_mip_MTIP) 
                  << 7U));
        vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_1 
            = ((0xfffffff7U & vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_1) 
               | ((IData)(vlSelfRef.CsrPlugin_mip_MSIP) 
                  << 3U));
    }
    vlSelfRef._zz_writeBack_DBusSimplePlugin_rspFormated 
        = (1U & ((~ (vlSelfRef.memory_to_writeBack_INSTRUCTION 
                     >> 0xeU)) & (vlSelfRef.writeBack_DBusSimplePlugin_rspShifted 
                                  >> 7U)));
    vlSelfRef._zz_writeBack_DBusSimplePlugin_rspFormated_2 
        = (1U & ((~ (vlSelfRef.memory_to_writeBack_INSTRUCTION 
                     >> 0xeU)) & (vlSelfRef.writeBack_DBusSimplePlugin_rspShifted 
                                  >> 0xfU)));
    vlSelfRef.dBus_cmd_payload_data = vlSelfRef._zz_dBus_cmd_payload_data;
    vlSelfRef.when_CsrPlugin_l1719 = vlSelfRef.CsrPlugin_csrMapping_doForceFailCsr;
    if (vlSelfRef.when_CsrPlugin_l1717) {
        vlSelfRef.when_CsrPlugin_l1719 = 1U;
    }
    vlSelfRef._zz_execute_BranchPlugin_branch_src2_6 
        = ((2U == (IData)(vlSelfRef.execute_BRANCH_CTRL))
            ? ((((IData)(vlSelfRef._zz_execute_BranchPlugin_branch_src2_1) 
                 << 0x15U) | (0x100000U & (vlSelfRef.execute_INSTRUCTION 
                                           >> 0xbU))) 
               | (((0xff000U & vlSelfRef.execute_INSTRUCTION) 
                   | (0x800U & (vlSelfRef.execute_INSTRUCTION 
                                >> 9U))) | (0x7feU 
                                            & (vlSelfRef.execute_INSTRUCTION 
                                               >> 0x14U))))
            : ((3U == (IData)(vlSelfRef.execute_BRANCH_CTRL))
                ? ((vlSelfRef._zz_execute_BranchPlugin_branch_src2_3 
                    << 0xcU) | (vlSelfRef.execute_INSTRUCTION 
                                >> 0x14U)) : ((vlSelfRef._zz_execute_BranchPlugin_branch_src2_5 
                                               << 0xdU) 
                                              | (((0x1000U 
                                                   & (vlSelfRef.execute_INSTRUCTION 
                                                      >> 0x13U)) 
                                                  | (0x800U 
                                                     & (vlSelfRef.execute_INSTRUCTION 
                                                        << 4U))) 
                                                 | ((0x7e0U 
                                                     & (vlSelfRef.execute_INSTRUCTION 
                                                        >> 0x14U)) 
                                                    | (0x1eU 
                                                       & (vlSelfRef.execute_INSTRUCTION 
                                                          >> 7U)))))));
    vlSelfRef._zz_execute_SrcPlugin_addSub = (vlSelfRef._zz_execute_SrcPlugin_addSub_1 
                                              + vlSelfRef._zz_execute_SrcPlugin_addSub_4);
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_18 
        = vlSelfRef.decode_SRC_LESS_UNSIGNED;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_31 
        = vlSelfRef.decode_IS_CSR;
    vlSelfRef._zz_decode_SRC2_3 = vlSelfRef._zz_decode_SRC2_1;
    vlSelfRef.decode_ALU_BITWISE_CTRL_string = ((0U 
                                                 == (IData)(vlSelfRef.decode_ALU_BITWISE_CTRL))
                                                 ? 0x584f525f31ULL
                                                 : 
                                                ((1U 
                                                  == (IData)(vlSelfRef.decode_ALU_BITWISE_CTRL))
                                                  ? 0x4f525f3120ULL
                                                  : 
                                                 ((2U 
                                                   == (IData)(vlSelfRef.decode_ALU_BITWISE_CTRL))
                                                   ? 0x414e445f31ULL
                                                   : 0x3f3f3f3f3fULL)));
    vlSelfRef._zz_decode_ALU_BITWISE_CTRL = vlSelfRef.decode_ALU_BITWISE_CTRL;
    vlSelfRef._zz_decode_to_execute_ALU_BITWISE_CTRL 
        = vlSelfRef.decode_ALU_BITWISE_CTRL;
    vlSelfRef._zz_decode_to_execute_ALU_BITWISE_CTRL_1 
        = vlSelfRef.decode_ALU_BITWISE_CTRL;
    vlSelfRef._zz_decode_ALU_BITWISE_CTRL_1 = vlSelfRef.decode_ALU_BITWISE_CTRL;
    vlSelfRef._zz_decode_ALU_BITWISE_CTRL_2 = vlSelfRef.decode_ALU_BITWISE_CTRL;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_55 
        = (((vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_56 
             == vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_57) 
            << 4U) | (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_58) 
                       << 3U) | (((IData)(vlSelfRef.decode_BYPASSABLE_EXECUTE_STAGE) 
                                  << 2U) | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_60))));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_79 
        = vlSelfRef.decode_SRC_USE_SUB_LESS;
    vlSelfRef.decode_ALU_CTRL = (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_21) 
                                  << 1U) | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_27));
    if (vlSelfRef.decode_ENV_CTRL) {
        vlSelfRef.decode_ENV_CTRL_string = ((IData)(vlSelfRef.decode_ENV_CTRL)
                                             ? 0x58524554U
                                             : 0x3f3f3f3fU);
        vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_28 = 1U;
        vlSelfRef._zz_decode_ENV_CTRL = 1U;
        vlSelfRef._zz_decode_to_execute_ENV_CTRL = 1U;
        vlSelfRef._zz_decode_to_execute_ENV_CTRL_1 = 1U;
        vlSelfRef._zz_decode_ENV_CTRL_1 = 1U;
        vlSelfRef._zz_decode_ENV_CTRL_2 = 1U;
    } else {
        vlSelfRef.decode_ENV_CTRL_string = 0x4e4f4e45U;
        vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_28 = 0U;
        vlSelfRef._zz_decode_ENV_CTRL = 0U;
        vlSelfRef._zz_decode_to_execute_ENV_CTRL = 0U;
        vlSelfRef._zz_decode_to_execute_ENV_CTRL_1 = 0U;
        vlSelfRef._zz_decode_ENV_CTRL_1 = 0U;
        vlSelfRef._zz_decode_ENV_CTRL_2 = 0U;
    }
    vlSelfRef.decode_BRANCH_CTRL = (((IData)(__VdfgRegularize_h16d7421c_0_10) 
                                     << 1U) | (IData)(__VdfgRegularize_h16d7421c_0_11));
    vlSelfRef.decode_SHIFT_CTRL = (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_4) 
                                    << 1U) | (0U != (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_5)));
    vlSelfRef.decode_SRC2_CTRL = (((IData)((0U != (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_66))) 
                                   << 1U) | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_69));
    vlSelfRef.decode_SRC1_CTRL = (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_83) 
                                   << 1U) | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_86));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_10 
        = ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_11) 
           | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_12));
    vlSelfRef.decode_RS2_USE = (0U != (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_37));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_71 
        = ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_72) 
           | (0U != (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_74)));
    vlSelfRef._zz_writeBack_DBusSimplePlugin_rspFormated_1 
        = (((- (IData)((IData)(vlSelfRef._zz_writeBack_DBusSimplePlugin_rspFormated))) 
            << 8U) | (0xffU & vlSelfRef.writeBack_DBusSimplePlugin_rspShifted));
    vlSelfRef._zz_writeBack_DBusSimplePlugin_rspFormated_3 
        = (((- (IData)((IData)(vlSelfRef._zz_writeBack_DBusSimplePlugin_rspFormated_2))) 
            << 0x10U) | (0xffffU & vlSelfRef.writeBack_DBusSimplePlugin_rspShifted));
    vlSelfRef.execute_BranchPlugin_branch_src2 = vlSelfRef._zz_execute_BranchPlugin_branch_src2_6;
    vlSelfRef.execute_BranchPlugin_branchAdder = (vlSelfRef.execute_BranchPlugin_branch_src1 
                                                  + vlSelfRef._zz_execute_BranchPlugin_branch_src2_6);
    vlSelfRef.execute_SrcPlugin_addSub = vlSelfRef._zz_execute_SrcPlugin_addSub;
    if (vlSelfRef.execute_SRC2_FORCE_ZERO) {
        vlSelfRef.execute_SrcPlugin_addSub = vlSelfRef.execute_SRC1;
    }
    vlSelfRef._zz_decode_ALU_BITWISE_CTRL_string = 
        ((0U == (IData)(vlSelfRef._zz_decode_ALU_BITWISE_CTRL))
          ? 0x584f525f31ULL : ((1U == (IData)(vlSelfRef._zz_decode_ALU_BITWISE_CTRL))
                                ? 0x4f525f3120ULL : 
                               ((2U == (IData)(vlSelfRef._zz_decode_ALU_BITWISE_CTRL))
                                 ? 0x414e445f31ULL : 0x3f3f3f3f3fULL)));
    vlSelfRef._zz_decode_to_execute_ALU_BITWISE_CTRL_string 
        = ((0U == (IData)(vlSelfRef._zz_decode_to_execute_ALU_BITWISE_CTRL))
            ? 0x584f525f31ULL : ((1U == (IData)(vlSelfRef._zz_decode_to_execute_ALU_BITWISE_CTRL))
                                  ? 0x4f525f3120ULL
                                  : ((2U == (IData)(vlSelfRef._zz_decode_to_execute_ALU_BITWISE_CTRL))
                                      ? 0x414e445f31ULL
                                      : 0x3f3f3f3f3fULL)));
    vlSelfRef._zz_decode_to_execute_ALU_BITWISE_CTRL_1_string 
        = ((0U == (IData)(vlSelfRef._zz_decode_to_execute_ALU_BITWISE_CTRL_1))
            ? 0x584f525f31ULL : ((1U == (IData)(vlSelfRef._zz_decode_to_execute_ALU_BITWISE_CTRL_1))
                                  ? 0x4f525f3120ULL
                                  : ((2U == (IData)(vlSelfRef._zz_decode_to_execute_ALU_BITWISE_CTRL_1))
                                      ? 0x414e445f31ULL
                                      : 0x3f3f3f3f3fULL)));
    vlSelfRef._zz_decode_ALU_BITWISE_CTRL_1_string 
        = ((0U == (IData)(vlSelfRef._zz_decode_ALU_BITWISE_CTRL_1))
            ? 0x584f525f31ULL : ((1U == (IData)(vlSelfRef._zz_decode_ALU_BITWISE_CTRL_1))
                                  ? 0x4f525f3120ULL
                                  : ((2U == (IData)(vlSelfRef._zz_decode_ALU_BITWISE_CTRL_1))
                                      ? 0x414e445f31ULL
                                      : 0x3f3f3f3f3fULL)));
    vlSelfRef._zz_decode_ALU_BITWISE_CTRL_2_string 
        = ((0U == (IData)(vlSelfRef._zz_decode_ALU_BITWISE_CTRL_2))
            ? 0x584f525f31ULL : ((1U == (IData)(vlSelfRef._zz_decode_ALU_BITWISE_CTRL_2))
                                  ? 0x4f525f3120ULL
                                  : ((2U == (IData)(vlSelfRef._zz_decode_ALU_BITWISE_CTRL_2))
                                      ? 0x414e445f31ULL
                                      : 0x3f3f3f3f3fULL)));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_53 
        = ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_54) 
           | (0U != (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_55)));
    vlSelfRef.decode_ALU_CTRL_string = ((0U == (IData)(vlSelfRef.decode_ALU_CTRL))
                                         ? 0x4144445f53554220ULL
                                         : ((1U == (IData)(vlSelfRef.decode_ALU_CTRL))
                                             ? 0x534c545f534c5455ULL
                                             : ((2U 
                                                 == (IData)(vlSelfRef.decode_ALU_CTRL))
                                                 ? 0x4249545749534520ULL
                                                 : 0x3f3f3f3f3f3f3f3fULL)));
    vlSelfRef._zz_decode_ALU_CTRL = vlSelfRef.decode_ALU_CTRL;
    vlSelfRef._zz_decode_to_execute_ALU_CTRL = vlSelfRef.decode_ALU_CTRL;
    vlSelfRef._zz_decode_to_execute_ALU_CTRL_1 = vlSelfRef.decode_ALU_CTRL;
    vlSelfRef._zz_decode_ALU_CTRL_1 = vlSelfRef.decode_ALU_CTRL;
    vlSelfRef._zz_decode_ALU_CTRL_2 = vlSelfRef.decode_ALU_CTRL;
    vlSelfRef._zz_decode_ENV_CTRL_string = ((IData)(vlSelfRef._zz_decode_ENV_CTRL)
                                             ? ((IData)(vlSelfRef._zz_decode_ENV_CTRL)
                                                 ? 0x58524554U
                                                 : 0x3f3f3f3fU)
                                             : 0x4e4f4e45U);
    vlSelfRef._zz_decode_to_execute_ENV_CTRL_string 
        = ((IData)(vlSelfRef._zz_decode_to_execute_ENV_CTRL)
            ? ((IData)(vlSelfRef._zz_decode_to_execute_ENV_CTRL)
                ? 0x58524554U : 0x3f3f3f3fU) : 0x4e4f4e45U);
    vlSelfRef._zz_decode_to_execute_ENV_CTRL_1_string 
        = ((IData)(vlSelfRef._zz_decode_to_execute_ENV_CTRL_1)
            ? ((IData)(vlSelfRef._zz_decode_to_execute_ENV_CTRL_1)
                ? 0x58524554U : 0x3f3f3f3fU) : 0x4e4f4e45U);
    vlSelfRef._zz_decode_ENV_CTRL_1_string = ((IData)(vlSelfRef._zz_decode_ENV_CTRL_1)
                                               ? ((IData)(vlSelfRef._zz_decode_ENV_CTRL_1)
                                                   ? 0x58524554U
                                                   : 0x3f3f3f3fU)
                                               : 0x4e4f4e45U);
    vlSelfRef._zz_decode_ENV_CTRL_2_string = ((IData)(vlSelfRef._zz_decode_ENV_CTRL_2)
                                               ? ((IData)(vlSelfRef._zz_decode_ENV_CTRL_2)
                                                   ? 0x58524554U
                                                   : 0x3f3f3f3fU)
                                               : 0x4e4f4e45U);
    __Vtableidx1 = vlSelfRef.decode_BRANCH_CTRL;
    vlSelfRef.decode_BRANCH_CTRL_string = VVexRiscv__ConstPool__TABLE_h22e9b8d7_0
        [__Vtableidx1];
    vlSelfRef._zz_decode_BRANCH_CTRL = vlSelfRef.decode_BRANCH_CTRL;
    vlSelfRef._zz_decode_to_execute_BRANCH_CTRL = vlSelfRef.decode_BRANCH_CTRL;
    vlSelfRef._zz_decode_to_execute_BRANCH_CTRL_1 = vlSelfRef.decode_BRANCH_CTRL;
    vlSelfRef._zz_decode_BRANCH_CTRL_1 = vlSelfRef.decode_BRANCH_CTRL;
    vlSelfRef._zz_decode_BRANCH_CTRL_2 = vlSelfRef.decode_BRANCH_CTRL;
    __Vtableidx5 = vlSelfRef.decode_SHIFT_CTRL;
    vlSelfRef.decode_SHIFT_CTRL_string[0U] = VVexRiscv__ConstPool__TABLE_h667a2ed9_0
        [__Vtableidx5][0U];
    vlSelfRef.decode_SHIFT_CTRL_string[1U] = VVexRiscv__ConstPool__TABLE_h667a2ed9_0
        [__Vtableidx5][1U];
    vlSelfRef.decode_SHIFT_CTRL_string[2U] = VVexRiscv__ConstPool__TABLE_h667a2ed9_0
        [__Vtableidx5][2U];
    vlSelfRef._zz_decode_SHIFT_CTRL = vlSelfRef.decode_SHIFT_CTRL;
    vlSelfRef._zz_decode_to_execute_SHIFT_CTRL = vlSelfRef.decode_SHIFT_CTRL;
    vlSelfRef._zz_decode_to_execute_SHIFT_CTRL_1 = vlSelfRef.decode_SHIFT_CTRL;
    vlSelfRef._zz_decode_SHIFT_CTRL_1 = vlSelfRef.decode_SHIFT_CTRL;
    vlSelfRef._zz_decode_SHIFT_CTRL_2 = vlSelfRef.decode_SHIFT_CTRL;
    __Vtableidx13 = vlSelfRef.decode_SRC2_CTRL;
    vlSelfRef.decode_SRC2_CTRL_string = VVexRiscv__ConstPool__TABLE_h2c4dac23_0
        [__Vtableidx13];
    vlSelfRef._zz_decode_SRC2_CTRL = vlSelfRef.decode_SRC2_CTRL;
    vlSelfRef._zz_decode_SRC2_CTRL_1 = vlSelfRef.decode_SRC2_CTRL;
    vlSelfRef._zz_decode_SRC2_CTRL_2 = vlSelfRef.decode_SRC2_CTRL;
    __Vtableidx15 = vlSelfRef.decode_SRC1_CTRL;
    vlSelfRef.decode_SRC1_CTRL_string[0U] = VVexRiscv__ConstPool__TABLE_haaa23a29_0
        [__Vtableidx15][0U];
    vlSelfRef.decode_SRC1_CTRL_string[1U] = VVexRiscv__ConstPool__TABLE_haaa23a29_0
        [__Vtableidx15][1U];
    vlSelfRef.decode_SRC1_CTRL_string[2U] = VVexRiscv__ConstPool__TABLE_haaa23a29_0
        [__Vtableidx15][2U];
    vlSelfRef._zz_decode_SRC1_CTRL = vlSelfRef.decode_SRC1_CTRL;
    vlSelfRef._zz_decode_SRC1_CTRL_1 = vlSelfRef.decode_SRC1_CTRL;
    vlSelfRef._zz_decode_SRC1_CTRL_2 = vlSelfRef.decode_SRC1_CTRL;
    vlSelfRef._zz_decode_SRC1 = ((0U == (IData)(vlSelfRef.decode_SRC1_CTRL))
                                  ? vlSelfRef._zz_decode_to_execute_RS1
                                  : ((2U == (IData)(vlSelfRef.decode_SRC1_CTRL))
                                      ? (IData)(vlSelfRef._zz___05Fzz_decode_SRC1)
                                      : ((1U == (IData)(vlSelfRef.decode_SRC1_CTRL))
                                          ? (0xfffff000U 
                                             & vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst)
                                          : (IData)(vlSelfRef._zz___05Fzz_decode_SRC1_1))));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_76 
        = (((IData)(vlSelfRef.decode_MEMORY_ENABLE) 
            << 3U) | (((IData)(vlSelfRef.decode_SRC_USE_SUB_LESS) 
                       << 2U) | (IData)(vlSelfRef.decode_SRC1_CTRL)));
    vlSelfRef.decode_SRC_ADD_ZERO = vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_10;
    vlSelfRef.decode_SRC2_FORCE_ZERO = ((~ (IData)(vlSelfRef.decode_SRC_USE_SUB_LESS)) 
                                        & (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_10));
    vlSelfRef.when_HazardSimplePlugin_l108 = (1U & 
                                              (~ (IData)(vlSelfRef.decode_RS2_USE)));
    vlSelfRef.decode_RS1_USE = vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_71;
    vlSelfRef.when_HazardSimplePlugin_l105 = (1U & 
                                              (~ (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_71)));
    vlSelfRef.writeBack_DBusSimplePlugin_rspFormated 
        = ((0U == (IData)(vlSelfRef.switch_Misc_l245))
            ? vlSelfRef._zz_writeBack_DBusSimplePlugin_rspFormated_1
            : ((1U == (IData)(vlSelfRef.switch_Misc_l245))
                ? vlSelfRef._zz_writeBack_DBusSimplePlugin_rspFormated_3
                : vlSelfRef.writeBack_DBusSimplePlugin_rspShifted));
    vlSelfRef.execute_BRANCH_CALC = (0xfffffffeU & vlSelfRef.execute_BranchPlugin_branchAdder);
    vlSelfRef.execute_SRC_ADD = vlSelfRef.execute_SrcPlugin_addSub;
    vlSelfRef.dBus_cmd_payload_address = vlSelfRef.execute_SrcPlugin_addSub;
    vlSelfRef.execute_MEMORY_ADDRESS_LOW = (3U & vlSelfRef.execute_SrcPlugin_addSub);
    vlSelfRef.execute_SRC_ADD_SUB = vlSelfRef.execute_SrcPlugin_addSub;
    vlSelfRef.execute_SRC_LESS = (1U & (((vlSelfRef.decode_to_execute_SRC1 
                                          >> 0x1fU) 
                                         == (vlSelfRef.decode_to_execute_SRC2 
                                             >> 0x1fU))
                                         ? (vlSelfRef.execute_SrcPlugin_addSub 
                                            >> 0x1fU)
                                         : ((IData)(vlSelfRef.decode_to_execute_SRC_LESS_UNSIGNED)
                                             ? (vlSelfRef.decode_to_execute_SRC2 
                                                >> 0x1fU)
                                             : (vlSelfRef.decode_to_execute_SRC1 
                                                >> 0x1fU))));
    vlSelfRef.decode_REGFILE_WRITE_VALID = vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_53;
    if (vlSelfRef.when_RegFilePlugin_l63) {
        vlSelfRef.decode_REGFILE_WRITE_VALID = 0U;
    }
    vlSelfRef._zz_decode_ALU_CTRL_string = ((0U == (IData)(vlSelfRef._zz_decode_ALU_CTRL))
                                             ? 0x4144445f53554220ULL
                                             : ((1U 
                                                 == (IData)(vlSelfRef._zz_decode_ALU_CTRL))
                                                 ? 0x534c545f534c5455ULL
                                                 : 
                                                ((2U 
                                                  == (IData)(vlSelfRef._zz_decode_ALU_CTRL))
                                                  ? 0x4249545749534520ULL
                                                  : 0x3f3f3f3f3f3f3f3fULL)));
    vlSelfRef._zz_decode_to_execute_ALU_CTRL_string 
        = ((0U == (IData)(vlSelfRef._zz_decode_to_execute_ALU_CTRL))
            ? 0x4144445f53554220ULL : ((1U == (IData)(vlSelfRef._zz_decode_to_execute_ALU_CTRL))
                                        ? 0x534c545f534c5455ULL
                                        : ((2U == (IData)(vlSelfRef._zz_decode_to_execute_ALU_CTRL))
                                            ? 0x4249545749534520ULL
                                            : 0x3f3f3f3f3f3f3f3fULL)));
    vlSelfRef._zz_decode_to_execute_ALU_CTRL_1_string 
        = ((0U == (IData)(vlSelfRef._zz_decode_to_execute_ALU_CTRL_1))
            ? 0x4144445f53554220ULL : ((1U == (IData)(vlSelfRef._zz_decode_to_execute_ALU_CTRL_1))
                                        ? 0x534c545f534c5455ULL
                                        : ((2U == (IData)(vlSelfRef._zz_decode_to_execute_ALU_CTRL_1))
                                            ? 0x4249545749534520ULL
                                            : 0x3f3f3f3f3f3f3f3fULL)));
    vlSelfRef._zz_decode_ALU_CTRL_1_string = ((0U == (IData)(vlSelfRef._zz_decode_ALU_CTRL_1))
                                               ? 0x4144445f53554220ULL
                                               : ((1U 
                                                   == (IData)(vlSelfRef._zz_decode_ALU_CTRL_1))
                                                   ? 0x534c545f534c5455ULL
                                                   : 
                                                  ((2U 
                                                    == (IData)(vlSelfRef._zz_decode_ALU_CTRL_1))
                                                    ? 0x4249545749534520ULL
                                                    : 0x3f3f3f3f3f3f3f3fULL)));
    vlSelfRef._zz_decode_ALU_CTRL_2_string = ((0U == (IData)(vlSelfRef._zz_decode_ALU_CTRL_2))
                                               ? 0x4144445f53554220ULL
                                               : ((1U 
                                                   == (IData)(vlSelfRef._zz_decode_ALU_CTRL_2))
                                                   ? 0x534c545f534c5455ULL
                                                   : 
                                                  ((2U 
                                                    == (IData)(vlSelfRef._zz_decode_ALU_CTRL_2))
                                                    ? 0x4249545749534520ULL
                                                    : 0x3f3f3f3f3f3f3f3fULL)));
    __Vtableidx2 = vlSelfRef._zz_decode_BRANCH_CTRL;
    vlSelfRef._zz_decode_BRANCH_CTRL_string = VVexRiscv__ConstPool__TABLE_h22e9b8d7_0
        [__Vtableidx2];
    __Vtableidx3 = vlSelfRef._zz_decode_to_execute_BRANCH_CTRL;
    vlSelfRef._zz_decode_to_execute_BRANCH_CTRL_string 
        = VVexRiscv__ConstPool__TABLE_h22e9b8d7_0[__Vtableidx3];
    __Vtableidx4 = vlSelfRef._zz_decode_to_execute_BRANCH_CTRL_1;
    vlSelfRef._zz_decode_to_execute_BRANCH_CTRL_1_string 
        = VVexRiscv__ConstPool__TABLE_h22e9b8d7_0[__Vtableidx4];
    __Vtableidx17 = vlSelfRef._zz_decode_BRANCH_CTRL_1;
    vlSelfRef._zz_decode_BRANCH_CTRL_1_string = VVexRiscv__ConstPool__TABLE_h22e9b8d7_0
        [__Vtableidx17];
    __Vtableidx24 = vlSelfRef._zz_decode_BRANCH_CTRL_2;
    vlSelfRef._zz_decode_BRANCH_CTRL_2_string = VVexRiscv__ConstPool__TABLE_h22e9b8d7_0
        [__Vtableidx24];
    __Vtableidx6 = vlSelfRef._zz_decode_SHIFT_CTRL;
    vlSelfRef._zz_decode_SHIFT_CTRL_string[0U] = VVexRiscv__ConstPool__TABLE_h667a2ed9_0
        [__Vtableidx6][0U];
    vlSelfRef._zz_decode_SHIFT_CTRL_string[1U] = VVexRiscv__ConstPool__TABLE_h667a2ed9_0
        [__Vtableidx6][1U];
    vlSelfRef._zz_decode_SHIFT_CTRL_string[2U] = VVexRiscv__ConstPool__TABLE_h667a2ed9_0
        [__Vtableidx6][2U];
    __Vtableidx7 = vlSelfRef._zz_decode_to_execute_SHIFT_CTRL;
    vlSelfRef._zz_decode_to_execute_SHIFT_CTRL_string[0U] 
        = VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx7][0U];
    vlSelfRef._zz_decode_to_execute_SHIFT_CTRL_string[1U] 
        = VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx7][1U];
    vlSelfRef._zz_decode_to_execute_SHIFT_CTRL_string[2U] 
        = VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx7][2U];
    __Vtableidx8 = vlSelfRef._zz_decode_to_execute_SHIFT_CTRL_1;
    vlSelfRef._zz_decode_to_execute_SHIFT_CTRL_1_string[0U] 
        = VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx8][0U];
    vlSelfRef._zz_decode_to_execute_SHIFT_CTRL_1_string[1U] 
        = VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx8][1U];
    vlSelfRef._zz_decode_to_execute_SHIFT_CTRL_1_string[2U] 
        = VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx8][2U];
    __Vtableidx18 = vlSelfRef._zz_decode_SHIFT_CTRL_1;
    vlSelfRef._zz_decode_SHIFT_CTRL_1_string[0U] = 
        VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx18][0U];
    vlSelfRef._zz_decode_SHIFT_CTRL_1_string[1U] = 
        VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx18][1U];
    vlSelfRef._zz_decode_SHIFT_CTRL_1_string[2U] = 
        VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx18][2U];
    __Vtableidx23 = vlSelfRef._zz_decode_SHIFT_CTRL_2;
    vlSelfRef._zz_decode_SHIFT_CTRL_2_string[0U] = 
        VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx23][0U];
    vlSelfRef._zz_decode_SHIFT_CTRL_2_string[1U] = 
        VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx23][1U];
    vlSelfRef._zz_decode_SHIFT_CTRL_2_string[2U] = 
        VVexRiscv__ConstPool__TABLE_h667a2ed9_0[__Vtableidx23][2U];
    __Vtableidx14 = vlSelfRef._zz_decode_SRC2_CTRL;
    vlSelfRef._zz_decode_SRC2_CTRL_string = VVexRiscv__ConstPool__TABLE_h2c4dac23_0
        [__Vtableidx14];
    __Vtableidx19 = vlSelfRef._zz_decode_SRC2_CTRL_1;
    vlSelfRef._zz_decode_SRC2_CTRL_1_string = VVexRiscv__ConstPool__TABLE_h2c4dac23_0
        [__Vtableidx19];
    __Vtableidx22 = vlSelfRef._zz_decode_SRC2_CTRL_2;
    vlSelfRef._zz_decode_SRC2_CTRL_2_string = VVexRiscv__ConstPool__TABLE_h2c4dac23_0
        [__Vtableidx22];
    __Vtableidx16 = vlSelfRef._zz_decode_SRC1_CTRL;
    vlSelfRef._zz_decode_SRC1_CTRL_string[0U] = VVexRiscv__ConstPool__TABLE_haaa23a29_0
        [__Vtableidx16][0U];
    vlSelfRef._zz_decode_SRC1_CTRL_string[1U] = VVexRiscv__ConstPool__TABLE_haaa23a29_0
        [__Vtableidx16][1U];
    vlSelfRef._zz_decode_SRC1_CTRL_string[2U] = VVexRiscv__ConstPool__TABLE_haaa23a29_0
        [__Vtableidx16][2U];
    __Vtableidx20 = vlSelfRef._zz_decode_SRC1_CTRL_1;
    vlSelfRef._zz_decode_SRC1_CTRL_1_string[0U] = VVexRiscv__ConstPool__TABLE_haaa23a29_0
        [__Vtableidx20][0U];
    vlSelfRef._zz_decode_SRC1_CTRL_1_string[1U] = VVexRiscv__ConstPool__TABLE_haaa23a29_0
        [__Vtableidx20][1U];
    vlSelfRef._zz_decode_SRC1_CTRL_1_string[2U] = VVexRiscv__ConstPool__TABLE_haaa23a29_0
        [__Vtableidx20][2U];
    __Vtableidx21 = vlSelfRef._zz_decode_SRC1_CTRL_2;
    vlSelfRef._zz_decode_SRC1_CTRL_2_string[0U] = VVexRiscv__ConstPool__TABLE_haaa23a29_0
        [__Vtableidx21][0U];
    vlSelfRef._zz_decode_SRC1_CTRL_2_string[1U] = VVexRiscv__ConstPool__TABLE_haaa23a29_0
        [__Vtableidx21][1U];
    vlSelfRef._zz_decode_SRC1_CTRL_2_string[2U] = VVexRiscv__ConstPool__TABLE_haaa23a29_0
        [__Vtableidx21][2U];
    vlSelfRef.decode_SRC1 = vlSelfRef._zz_decode_SRC1;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_65 
        = (((IData)((0U != (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_66))) 
            << 6U) | (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_69) 
                       << 5U) | (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_71) 
                                  << 4U) | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_76))));
    vlSelfRef.dBus_cmd_payload_mask = (0xfU & ((IData)(vlSelfRef._zz_execute_DBusSimplePlugin_formalMask) 
                                               << (IData)(vlSelfRef.execute_MEMORY_ADDRESS_LOW)));
    vlSelfRef._zz___05Fzz_execute_REGFILE_WRITE_DATA 
        = vlSelfRef.execute_SRC_LESS;
    vlSelfRef.execute_SrcPlugin_less = vlSelfRef.execute_SRC_LESS;
    __Vtableidx28 = ((((IData)(vlSelfRef.execute_BranchPlugin_eq) 
                       << 6U) | (0x20U & ((~ (IData)(vlSelfRef.execute_BranchPlugin_eq)) 
                                          << 5U))) 
                     | (((IData)(vlSelfRef.execute_SRC_LESS) 
                         << 4U) | ((8U & ((~ (IData)(vlSelfRef.execute_SRC_LESS)) 
                                          << 3U)) | (IData)(vlSelfRef.switch_Misc_l245_2))));
    vlSelfRef._zz_execute_BRANCH_DO = VVexRiscv__ConstPool__TABLE_h959b1508_0
        [__Vtableidx28];
    vlSelfRef._zz_execute_REGFILE_WRITE_DATA = ((2U 
                                                 == (IData)(vlSelfRef.execute_ALU_CTRL))
                                                 ? vlSelfRef.execute_IntAluPlugin_bitwise
                                                 : 
                                                ((1U 
                                                  == (IData)(vlSelfRef.execute_ALU_CTRL))
                                                  ? (IData)(vlSelfRef.execute_SRC_LESS)
                                                  : vlSelfRef.execute_SRC_ADD_SUB));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_49 
        = (((IData)(vlSelfRef.decode_BYPASSABLE_MEMORY_STAGE) 
            << 9U) | (((IData)(vlSelfRef.decode_BYPASSABLE_EXECUTE_STAGE) 
                       << 8U) | (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_53) 
                                  << 7U) | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_65))));
    vlSelfRef.execute_DBusSimplePlugin_formalMask = vlSelfRef.dBus_cmd_payload_mask;
    vlSelfRef._zz_execute_BRANCH_DO_1 = ((0U != (IData)(vlSelfRef.execute_BRANCH_CTRL)) 
                                         && ((2U == (IData)(vlSelfRef.execute_BRANCH_CTRL)) 
                                             || ((3U 
                                                  == (IData)(vlSelfRef.execute_BRANCH_CTRL)) 
                                                 || (IData)(vlSelfRef._zz_execute_BRANCH_DO))));
    vlSelfRef.execute_REGFILE_WRITE_DATA = vlSelfRef._zz_execute_REGFILE_WRITE_DATA;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_36 
        = (((IData)(vlSelfRef.decode_RS2_USE) << 0xcU) 
           | (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_42) 
               << 0xbU) | (((IData)(vlSelfRef.decode_MEMORY_STORE) 
                            << 0xaU) | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_49))));
    vlSelfRef.execute_BRANCH_DO = vlSelfRef._zz_execute_BRANCH_DO_1;
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_26 
        = (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_27) 
            << 0xfU) | (((IData)(vlSelfRef.decode_ENV_CTRL) 
                         << 0xeU) | (((IData)(vlSelfRef.decode_IS_CSR) 
                                      << 0xdU) | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_36))));
    vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_15 
        = (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_16) 
            << 0x12U) | (((IData)(vlSelfRef.decode_SRC_LESS_UNSIGNED) 
                          << 0x11U) | (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_21) 
                                        << 0x10U) | (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_26))));
    vlSelfRef._zz_decode_SRC_LESS_UNSIGNED = ((((IData)(__VdfgRegularize_h16d7421c_0_10) 
                                                << 0x18U) 
                                               | (((IData)(__VdfgRegularize_h16d7421c_0_11) 
                                                   << 0x17U) 
                                                  | ((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_4) 
                                                     << 0x16U))) 
                                              | (((IData)(
                                                          (0U 
                                                           != (IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_5))) 
                                                  << 0x15U) 
                                                 | (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_10) 
                                                     << 0x14U) 
                                                    | (((IData)(vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_13) 
                                                        << 0x13U) 
                                                       | vlSelfRef._zz___05Fzz_decode_SRC_LESS_UNSIGNED_15))));
}

VL_INLINE_OPT void VVexRiscv_VexRiscv___nba_sequent__TOP__VexRiscv__1(VVexRiscv_VexRiscv* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      VVexRiscv_VexRiscv___nba_sequent__TOP__VexRiscv__1\n"); );
    VVexRiscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*2:0*/ __Vdly__IBusSimplePlugin_rspJoin_rspBuffer_discardCounter;
    __Vdly__IBusSimplePlugin_rspJoin_rspBuffer_discardCounter = 0;
    CData/*0:0*/ __Vdly__CsrPlugin_mstatus_MPIE;
    __Vdly__CsrPlugin_mstatus_MPIE = 0;
    QData/*63:0*/ __Vdly__CsrPlugin_minstret;
    __Vdly__CsrPlugin_minstret = 0;
    // Body
    __Vdly__CsrPlugin_minstret = vlSelfRef.CsrPlugin_minstret;
    __Vdly__IBusSimplePlugin_rspJoin_rspBuffer_discardCounter 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_discardCounter;
    __Vdly__CsrPlugin_mstatus_MPIE = vlSelfRef.CsrPlugin_mstatus_MPIE;
    if (vlSelfRef.reset) {
        vlSelfRef.CsrPlugin_mcycle = 0ULL;
        __Vdly__CsrPlugin_minstret = 0ULL;
        __Vdly__IBusSimplePlugin_rspJoin_rspBuffer_discardCounter = 0U;
        __Vdly__CsrPlugin_mstatus_MPIE = 0U;
        vlSelfRef.IBusSimplePlugin_fetchPc_correctionReg = 0U;
        vlSelfRef.IBusSimplePlugin_fetchPc_inc = 0U;
        vlSelfRef.IBusSimplePlugin_fetchPc_pcReg = 0x80000000U;
        vlSelfRef.CsrPlugin_mie_MSIE = 0U;
        vlSelfRef.CsrPlugin_mie_MTIE = 0U;
        vlSelfRef.CsrPlugin_mie_MEIE = 0U;
        vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_4 = 0U;
        vlSelfRef._zz_IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_m2sPipe_valid = 0U;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_rValid = 0U;
        vlSelfRef.CsrPlugin_mstatus_MPP = 3U;
        vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_valid = 0U;
        vlSelfRef.CsrPlugin_interrupt_valid = 0U;
        vlSelfRef.execute_LightShifterPlugin_isActive = 0U;
        vlSelfRef.CsrPlugin_pipelineLiberator_pcValids_2 = 0U;
        vlSelfRef.writeBack_arbitration_isValid = 0U;
        vlSelfRef.IBusSimplePlugin_pending_value = 0U;
        vlSelfRef.CsrPlugin_mstatus_MIE = 0U;
        vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_3 = 0U;
        vlSelfRef.CsrPlugin_pipelineLiberator_pcValids_1 = 0U;
        vlSelfRef.memory_arbitration_isValid = 0U;
        vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_2 = 0U;
        vlSelfRef.CsrPlugin_pipelineLiberator_pcValids_0 = 0U;
        vlSelfRef.execute_arbitration_isValid = 0U;
        vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_1 = 0U;
        vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_0 = 0U;
    } else {
        vlSelfRef.CsrPlugin_mcycle = (1ULL + vlSelfRef.CsrPlugin_mcycle);
        if (vlSelfRef.writeBack_arbitration_isFiring) {
            __Vdly__CsrPlugin_minstret = (1ULL + vlSelfRef.CsrPlugin_minstret);
        }
        __Vdly__IBusSimplePlugin_rspJoin_rspBuffer_discardCounter 
            = (7U & ((IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_discardCounter) 
                     - (IData)(vlSelfRef._zz_IBusSimplePlugin_rspJoin_rspBuffer_discardCounter)));
        if (vlSelfRef.IBusSimplePlugin_iBusRsp_flush) {
            __Vdly__IBusSimplePlugin_rspJoin_rspBuffer_discardCounter 
                = (7U & ((IData)(vlSelfRef.IBusSimplePlugin_pending_value) 
                         - (IData)(vlSelfRef._zz_IBusSimplePlugin_rspJoin_rspBuffer_discardCounter_2)));
            vlSelfRef._zz_IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_m2sPipe_valid = 0U;
        }
        if (vlSelfRef.when_CsrPlugin_l1390) {
            if (vlSelfRef.when_CsrPlugin_l1398) {
                if ((3U == (IData)(vlSelfRef.CsrPlugin_targetPrivilege))) {
                    __Vdly__CsrPlugin_mstatus_MPIE 
                        = vlSelfRef.CsrPlugin_mstatus_MIE;
                    vlSelfRef.CsrPlugin_mstatus_MPP 
                        = vlSelfRef.CsrPlugin_privilege;
                    vlSelfRef.CsrPlugin_mstatus_MIE = 0U;
                }
            }
        }
        if (vlSelfRef.when_CsrPlugin_l1456) {
            if ((3U == (IData)(vlSelfRef.switch_CsrPlugin_l1460))) {
                __Vdly__CsrPlugin_mstatus_MPIE = 1U;
                vlSelfRef.CsrPlugin_mstatus_MPP = 0U;
                vlSelfRef.CsrPlugin_mstatus_MIE = vlSelfRef.CsrPlugin_mstatus_MPIE;
            }
        }
        if (vlSelfRef.execute_CsrPlugin_csr_768) {
            if (vlSelfRef.execute_CsrPlugin_writeEnable) {
                __Vdly__CsrPlugin_mstatus_MPIE = (1U 
                                                  & (vlSelfRef.CsrPlugin_csrMapping_writeDataSignal 
                                                     >> 7U));
                if ((3U == (IData)(vlSelfRef.switch_CsrPlugin_l1031))) {
                    vlSelfRef.CsrPlugin_mstatus_MPP = 3U;
                }
                vlSelfRef.CsrPlugin_mstatus_MIE = (1U 
                                                   & (vlSelfRef.CsrPlugin_csrMapping_writeDataSignal 
                                                      >> 3U));
            }
        }
        if (vlSelfRef.IBusSimplePlugin_fetchPc_correction) {
            vlSelfRef.IBusSimplePlugin_fetchPc_correctionReg = 1U;
        }
        if (vlSelfRef.when_Fetcher_l133) {
            vlSelfRef.IBusSimplePlugin_fetchPc_inc = 0U;
        }
        if (vlSelfRef.IBusSimplePlugin_fetchPc_output_fire) {
            vlSelfRef.IBusSimplePlugin_fetchPc_correctionReg = 0U;
            vlSelfRef.IBusSimplePlugin_fetchPc_inc = 1U;
        }
        if (vlSelfRef.when_Fetcher_l133_1) {
            vlSelfRef.IBusSimplePlugin_fetchPc_inc = 0U;
        }
        if (vlSelfRef.when_Fetcher_l160) {
            vlSelfRef.IBusSimplePlugin_fetchPc_pcReg 
                = vlSelfRef.IBusSimplePlugin_fetchPc_pc;
        }
        if (vlSelfRef.execute_CsrPlugin_csr_772) {
            if (vlSelfRef.execute_CsrPlugin_writeEnable) {
                vlSelfRef.CsrPlugin_mie_MSIE = (1U 
                                                & (vlSelfRef.CsrPlugin_csrMapping_writeDataSignal 
                                                   >> 3U));
                vlSelfRef.CsrPlugin_mie_MTIE = (1U 
                                                & (vlSelfRef.CsrPlugin_csrMapping_writeDataSignal 
                                                   >> 7U));
                vlSelfRef.CsrPlugin_mie_MEIE = (1U 
                                                & (vlSelfRef.CsrPlugin_csrMapping_writeDataSignal 
                                                   >> 0xbU));
            }
        }
        if (vlSelfRef.IBusSimplePlugin_fetchPc_flushed) {
            vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_4 = 0U;
        }
        if (vlSelfRef.when_Fetcher_l331_4) {
            vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_4 
                = vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_3;
        }
        if (vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_ready) {
            vlSelfRef._zz_IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_m2sPipe_valid 
                = vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_valid;
        }
        if (vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_ready) {
            vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_rValid 
                = vlSelfRef.iBus_rsp_toStream_valid;
        }
        if (vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__oneStage_doFlush) {
            vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_rValid = 0U;
        }
        if (vlSelfRef.decode_arbitration_removeIt) {
            vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_valid = 0U;
        }
        if (vlSelfRef.IBusSimplePlugin_iBusRsp_output_ready) {
            vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_valid 
                = ((IData)(vlSelfRef.IBusSimplePlugin_iBusRsp_output_valid) 
                   & (~ (IData)(vlSelfRef.IBusSimplePlugin_externalFlush)));
        }
        vlSelfRef.CsrPlugin_interrupt_valid = 0U;
        if (vlSelfRef.when_CsrPlugin_l1296) {
            if (vlSelfRef.when_CsrPlugin_l1302) {
                vlSelfRef.CsrPlugin_interrupt_valid = 1U;
            }
            if (vlSelfRef.when_CsrPlugin_l1302_1) {
                vlSelfRef.CsrPlugin_interrupt_valid = 1U;
            }
            if (vlSelfRef.when_CsrPlugin_l1302_2) {
                vlSelfRef.CsrPlugin_interrupt_valid = 1U;
            }
        }
        if (vlSelfRef.CsrPlugin_interruptJump) {
            vlSelfRef.CsrPlugin_interrupt_valid = 0U;
        }
        if (vlSelfRef.when_ShiftPlugins_l169) {
            if (vlSelfRef.when_ShiftPlugins_l175) {
                vlSelfRef.execute_LightShifterPlugin_isActive = 1U;
                if (vlSelfRef.execute_LightShifterPlugin_done) {
                    vlSelfRef.execute_LightShifterPlugin_isActive = 0U;
                }
            }
        }
        if (vlSelfRef.execute_arbitration_removeIt) {
            vlSelfRef.execute_LightShifterPlugin_isActive = 0U;
        }
        if (vlSelfRef.CsrPlugin_pipelineLiberator_active) {
            if (vlSelfRef.when_CsrPlugin_l1335_2) {
                vlSelfRef.CsrPlugin_pipelineLiberator_pcValids_2 
                    = vlSelfRef.CsrPlugin_pipelineLiberator_pcValids_1;
            }
            if (vlSelfRef.when_CsrPlugin_l1335_1) {
                vlSelfRef.CsrPlugin_pipelineLiberator_pcValids_1 
                    = vlSelfRef.CsrPlugin_pipelineLiberator_pcValids_0;
            }
            if (vlSelfRef.when_CsrPlugin_l1335) {
                vlSelfRef.CsrPlugin_pipelineLiberator_pcValids_0 = 1U;
            }
        }
        if (vlSelfRef.when_CsrPlugin_l1340) {
            vlSelfRef.CsrPlugin_pipelineLiberator_pcValids_2 = 0U;
            vlSelfRef.CsrPlugin_pipelineLiberator_pcValids_1 = 0U;
            vlSelfRef.CsrPlugin_pipelineLiberator_pcValids_0 = 0U;
        }
        if (vlSelfRef.when_Pipeline_l151_2) {
            vlSelfRef.writeBack_arbitration_isValid = 0U;
        }
        if (vlSelfRef.when_Pipeline_l154_2) {
            vlSelfRef.writeBack_arbitration_isValid 
                = vlSelfRef.memory_arbitration_isValid;
        }
        vlSelfRef.IBusSimplePlugin_pending_value = vlSelfRef.IBusSimplePlugin_pending_next;
        if (vlSelfRef.IBusSimplePlugin_fetchPc_flushed) {
            vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_4 = 0U;
            vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_3 = 0U;
        }
        if (vlSelfRef.when_Fetcher_l331_3) {
            vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_3 
                = vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_2;
        }
        if (vlSelfRef.when_Pipeline_l151_1) {
            vlSelfRef.memory_arbitration_isValid = 0U;
        }
        if (vlSelfRef.when_Pipeline_l154_1) {
            vlSelfRef.memory_arbitration_isValid = vlSelfRef.execute_arbitration_isValid;
        }
        if (vlSelfRef.IBusSimplePlugin_fetchPc_flushed) {
            vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_3 = 0U;
            vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_2 = 0U;
        }
        if (vlSelfRef.when_Fetcher_l331_2) {
            vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_2 
                = vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_1;
        }
        if (vlSelfRef.when_Pipeline_l151) {
            vlSelfRef.execute_arbitration_isValid = 0U;
        }
        if (vlSelfRef.when_Pipeline_l154) {
            vlSelfRef.execute_arbitration_isValid = vlSelfRef.decode_arbitration_isValid;
        }
        if (vlSelfRef.IBusSimplePlugin_fetchPc_flushed) {
            vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_2 = 0U;
            vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_1 = 0U;
        }
        if (vlSelfRef.when_Fetcher_l331_1) {
            vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_1 
                = vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_0;
        }
        if (vlSelfRef.IBusSimplePlugin_fetchPc_flushed) {
            vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_1 = 0U;
            vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_0 = 0U;
        }
        if (vlSelfRef.when_Fetcher_l331) {
            vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_0 = 1U;
        }
    }
    vlSelfRef.execute_CsrPlugin_wfiWake = ((1U & (~ (IData)(vlSelfRef.reset))) 
                                           && (((IData)(vlSelfRef._zz_when_CsrPlugin_l1302_2) 
                                                | ((IData)(vlSelfRef._zz_when_CsrPlugin_l1302_1) 
                                                   | (IData)(vlSelfRef._zz_when_CsrPlugin_l1302))) 
                                               | (IData)(vlSelfRef.CsrPlugin_thirdPartyWake)));
    vlSelfRef._zz_5 = vlSelfRef.reset;
    vlSelfRef.IBusSimplePlugin_fetchPc_booted = (1U 
                                                 & (~ (IData)(vlSelfRef.reset)));
    vlSelfRef.HazardSimplePlugin_writeBackBuffer_valid 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && (IData)(vlSelfRef.HazardSimplePlugin_writeBackWrites_valid));
    vlSelfRef.CsrPlugin_hadException = ((1U & (~ (IData)(vlSelfRef.reset))) 
                                        && (IData)(vlSelfRef.CsrPlugin_exception));
    vlSelfRef.CsrPlugin_minstret = __Vdly__CsrPlugin_minstret;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_discardCounter 
        = __Vdly__IBusSimplePlugin_rspJoin_rspBuffer_discardCounter;
    vlSelfRef._zz_IBusSimplePlugin_fetchPc_pc_1 = ((IData)(vlSelfRef.IBusSimplePlugin_fetchPc_inc) 
                                                   << 2U);
    vlSelfRef.IBusSimplePlugin_iBusRsp_output_payload_pc 
        = vlSelfRef.IBusSimplePlugin_fetchPc_pcReg;
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_input_payload 
        = vlSelfRef.IBusSimplePlugin_fetchPc_pcReg;
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_input_haltWhen_payload 
        = vlSelfRef.IBusSimplePlugin_fetchPc_pcReg;
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_output_payload 
        = vlSelfRef.IBusSimplePlugin_fetchPc_pcReg;
    vlSelfRef.IBusSimplePlugin_rspJoin_fetchRsp_pc 
        = vlSelfRef.IBusSimplePlugin_fetchPc_pcReg;
    vlSelfRef.IBusSimplePlugin_rspJoin_join_payload_pc 
        = vlSelfRef.IBusSimplePlugin_fetchPc_pcReg;
    vlSelfRef.IBusSimplePlugin_rspJoin_join_haltWhen_payload_pc 
        = vlSelfRef.IBusSimplePlugin_fetchPc_pcReg;
    vlSelfRef.IBusSimplePlugin_pcValids_3 = vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_4;
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_m2sPipe_valid 
        = vlSelfRef._zz_IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_m2sPipe_valid;
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_input_valid 
        = vlSelfRef._zz_IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_m2sPipe_valid;
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_output_valid 
        = ((IData)(vlSelfRef._zz_IBusSimplePlugin_iBusRsp_stages_1_input_ready) 
           & (IData)(vlSelfRef._zz_IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_m2sPipe_valid));
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_occupancy 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_rValid;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_occupancy 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_rValid;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo_io_occupancy 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_rValid;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_occupancy 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_rValid;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__oneStage_buffer_valid 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_rValid;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__when_Stream_l399 
        = (1U & (~ (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_rValid)));
    vlSelfRef.IBusSimplePlugin_injector_decodeInput_valid 
        = vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_valid;
    vlSelfRef.lastStageIsValid = vlSelfRef.writeBack_arbitration_isValid;
    vlSelfRef.writeBack_arbitration_isFiring = ((IData)(vlSelfRef.writeBack_arbitration_isValid) 
                                                & (IData)(vlSelfRef.writeBack_arbitration_isMoving));
    vlSelfRef.CsrPlugin_pipelineLiberator_done = vlSelfRef.CsrPlugin_pipelineLiberator_pcValids_2;
    if (vlSelfRef.CsrPlugin_hadException) {
        vlSelfRef.CsrPlugin_pipelineLiberator_done = 0U;
    }
    vlSelfRef.CsrPlugin_mstatus_MPIE = __Vdly__CsrPlugin_mstatus_MPIE;
    vlSelfRef._zz_IBusSimplePlugin_fetchPc_pc = vlSelfRef._zz_IBusSimplePlugin_fetchPc_pc_1;
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_input_haltWhen_valid 
        = vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_output_valid;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_availability 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__when_Stream_l399;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_availability 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__when_Stream_l399;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo_io_availability 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__when_Stream_l399;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_availability 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__when_Stream_l399;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__when_Stream_l1286 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__when_Stream_l399;
    vlSelfRef.IBusSimplePlugin_incomingInstruction = 0U;
    if (vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_input_valid) {
        vlSelfRef.IBusSimplePlugin_incomingInstruction = 1U;
    }
    vlSelfRef.lastStageIsFiring = vlSelfRef.writeBack_arbitration_isFiring;
    vlSelfRef.CsrPlugin_interruptJump = ((IData)(vlSelfRef.CsrPlugin_interrupt_valid) 
                                         & ((IData)(vlSelfRef.CsrPlugin_allowInterrupts) 
                                            & (IData)(vlSelfRef.CsrPlugin_pipelineLiberator_done)));
    vlSelfRef.when_CsrPlugin_l1296 = ((IData)(vlSelfRef.CsrPlugin_mstatus_MIE) 
                                      | (3U > (IData)(vlSelfRef.CsrPlugin_privilege)));
    vlSelfRef.IBusSimplePlugin_pcValids_2 = vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_3;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_valid 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__oneStage_buffer_valid;
    if (vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__when_Stream_l1286) {
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_valid 
            = vlSelfRef.iBus_rsp_toStream_valid;
    }
    vlSelfRef.execute_CsrPlugin_blockedBySideEffects 
        = ((IData)(vlSelfRef.memory_arbitration_isValid) 
           | (IData)(vlSelfRef.writeBack_arbitration_isValid));
    vlSelfRef.when_CsrPlugin_l1390 = ((IData)(vlSelfRef.CsrPlugin_hadException) 
                                      | (IData)(vlSelfRef.CsrPlugin_interruptJump));
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_pop_valid 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_valid;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_pop_valid 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_valid;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo_io_pop_valid 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_valid;
    vlSelfRef._zz_IBusSimplePlugin_rspJoin_rspBuffer_discardCounter_1 
        = ((IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_valid) 
           & (0U != (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_discardCounter)));
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_output_valid 
        = ((IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_valid) 
           & (0U == (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_discardCounter)));
    vlSelfRef.CsrPlugin_csrMapping_hazardFree = (1U 
                                                 & (~ (IData)(vlSelfRef.execute_CsrPlugin_blockedBySideEffects)));
    vlSelfRef.decode_arbitration_isValid = vlSelfRef.IBusSimplePlugin_injector_decodeInput_valid;
    if (vlSelfRef.IBusSimplePlugin_forceNoDecodeCond) {
        vlSelfRef.decode_arbitration_isValid = 0U;
    }
    vlSelfRef.IBusSimplePlugin_pcValids_1 = vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_2;
    vlSelfRef._zz_IBusSimplePlugin_rspJoin_rspBuffer_discardCounter 
        = vlSelfRef._zz_IBusSimplePlugin_rspJoin_rspBuffer_discardCounter_1;
    vlSelfRef.when_IBusSimplePlugin_l378 = (1U & (~ (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_output_valid)));
    vlSelfRef.IBusSimplePlugin_rspJoin_join_valid = 
        ((IData)(vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_output_valid) 
         & (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_output_valid));
    vlSelfRef.CsrPlugin_pipelineLiberator_active = 
        ((IData)(vlSelfRef.CsrPlugin_interrupt_valid) 
         & ((IData)(vlSelfRef.CsrPlugin_allowInterrupts) 
            & (IData)(vlSelfRef.decode_arbitration_isValid)));
    vlSelfRef.IBusSimplePlugin_iBusRsp_output_valid 
        = ((IData)(vlSelfRef._zz_IBusSimplePlugin_rspJoin_join_ready) 
           & (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_join_valid));
    vlSelfRef.IBusSimplePlugin_pcValids_0 = vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_1;
    vlSelfRef.when_Fetcher_l322 = (1U & (~ (IData)(vlSelfRef.IBusSimplePlugin_injector_nextPcCalc_valids_1)));
    vlSelfRef.IBusSimplePlugin_rspJoin_join_haltWhen_valid 
        = vlSelfRef.IBusSimplePlugin_iBusRsp_output_valid;
    vlSelfRef.IBusSimplePlugin_iBusRsp_readyForError = 1U;
    if (vlSelfRef.IBusSimplePlugin_injector_decodeInput_valid) {
        vlSelfRef.IBusSimplePlugin_incomingInstruction = 1U;
        vlSelfRef.IBusSimplePlugin_iBusRsp_readyForError = 0U;
    }
    if (vlSelfRef.when_Fetcher_l322) {
        vlSelfRef.IBusSimplePlugin_iBusRsp_readyForError = 0U;
    }
}

VL_INLINE_OPT void VVexRiscv_VexRiscv___nba_sequent__TOP__VexRiscv__2(VVexRiscv_VexRiscv* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      VVexRiscv_VexRiscv___nba_sequent__TOP__VexRiscv__2\n"); );
    VVexRiscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.switch_CsrPlugin_l1460 = (3U & (vlSelfRef.memory_to_writeBack_INSTRUCTION 
                                              >> 0x1cU));
    vlSelfRef.CsrPlugin_targetPrivilege = vlSelfRef.CsrPlugin_interrupt_targetPrivilege;
    if (vlSelfRef.when_CsrPlugin_l1669_2) {
        vlSelfRef.execute_CsrPlugin_csr_772 = (0x304U 
                                               == (vlSelfRef.decode_INSTRUCTION 
                                                   >> 0x14U));
    }
    vlSelfRef.CsrPlugin_xtvec_mode = 0U;
    vlSelfRef.CsrPlugin_xtvec_base = 0U;
    if ((3U == (IData)(vlSelfRef.CsrPlugin_targetPrivilege))) {
        vlSelfRef.CsrPlugin_xtvec_mode = vlSelfRef.CsrPlugin_mtvec_mode;
        vlSelfRef.CsrPlugin_xtvec_base = vlSelfRef.CsrPlugin_mtvec_base;
    }
    if (vlSelfRef.when_CsrPlugin_l1669) {
        vlSelfRef.execute_CsrPlugin_csr_768 = (0x300U 
                                               == (vlSelfRef.decode_INSTRUCTION 
                                                   >> 0x14U));
    }
    vlSelfRef.decode_INSTRUCTION = vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst;
    vlSelfRef._zz_decode_SRC2_4 = ((0U == (IData)(vlSelfRef.decode_SRC2_CTRL))
                                    ? vlSelfRef._zz_decode_to_execute_RS2
                                    : ((1U == (IData)(vlSelfRef.decode_SRC2_CTRL))
                                        ? ((vlSelfRef._zz_decode_SRC2_1 
                                            << 0xcU) 
                                           | (vlSelfRef.decode_INSTRUCTION 
                                              >> 0x14U))
                                        : ((2U == (IData)(vlSelfRef.decode_SRC2_CTRL))
                                            ? ((vlSelfRef._zz_decode_SRC2_3 
                                                << 0xcU) 
                                               | ((0xfe0U 
                                                   & (vlSelfRef.decode_INSTRUCTION 
                                                      >> 0x14U)) 
                                                  | (0x1fU 
                                                     & (vlSelfRef.decode_INSTRUCTION 
                                                        >> 7U))))
                                            : vlSelfRef._zz_decode_to_execute_PC)));
    vlSelfRef.decode_SRC2 = vlSelfRef._zz_decode_SRC2_4;
}

VL_INLINE_OPT void VVexRiscv_VexRiscv___nba_comb__TOP__VexRiscv__0(VVexRiscv_VexRiscv* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      VVexRiscv_VexRiscv___nba_comb__TOP__VexRiscv__0\n"); );
    VVexRiscv__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VdfgRegularize_h16d7421c_0_19;
    __VdfgRegularize_h16d7421c_0_19 = 0;
    CData/*0:0*/ __VdfgRegularize_h16d7421c_0_21;
    __VdfgRegularize_h16d7421c_0_21 = 0;
    CData/*7:0*/ __Vtableidx27;
    __Vtableidx27 = 0;
    // Body
    vlSelfRef.lastStageRegFileWrite_payload_address 
        = vlSelfRef.HazardSimplePlugin_writeBackWrites_payload_address;
    vlSelfRef._zz_when_CsrPlugin_l1302_1 = ((IData)(vlSelfRef.CsrPlugin_mie_MSIE) 
                                            & (IData)(vlSelfRef.CsrPlugin_mip_MSIP));
    vlSelfRef._zz_when_CsrPlugin_l1302 = ((IData)(vlSelfRef.CsrPlugin_mie_MTIE) 
                                          & (IData)(vlSelfRef.CsrPlugin_mip_MTIP));
    vlSelfRef._zz_when_CsrPlugin_l1302_2 = ((IData)(vlSelfRef.CsrPlugin_mie_MEIE) 
                                            & (IData)(vlSelfRef.CsrPlugin_mip_MEIP));
    if (vlSelfRef.execute_LightShifterPlugin_isActive) {
        vlSelfRef.execute_LightShifterPlugin_shiftInput 
            = vlSelfRef.execute_to_memory_REGFILE_WRITE_DATA;
        vlSelfRef.execute_LightShifterPlugin_amplitude 
            = (0x1fU & (IData)(vlSelfRef.execute_LightShifterPlugin_amplitudeReg));
    } else {
        vlSelfRef.execute_LightShifterPlugin_shiftInput 
            = vlSelfRef.decode_to_execute_SRC1;
        vlSelfRef.execute_LightShifterPlugin_amplitude 
            = (0x1fU & vlSelfRef.decode_to_execute_SRC2);
    }
    vlSelfRef.when_DBusSimplePlugin_l566 = ((IData)(vlSelfRef.memory_to_writeBack_MEMORY_ENABLE) 
                                            & (IData)(vlSelfRef.writeBack_arbitration_isValid));
    vlSelfRef.when_HazardSimplePlugin_l57 = ((IData)(vlSelfRef.memory_to_writeBack_REGFILE_WRITE_VALID) 
                                             & (IData)(vlSelfRef.writeBack_arbitration_isValid));
    vlSelfRef.when_CsrPlugin_l1456 = ((IData)(vlSelfRef.memory_to_writeBack_ENV_CTRL) 
                                      & (IData)(vlSelfRef.writeBack_arbitration_isValid));
    vlSelfRef.HazardSimplePlugin_writeBackWrites_valid 
        = ((IData)(vlSelfRef.memory_to_writeBack_REGFILE_WRITE_VALID) 
           & (IData)(vlSelfRef.writeBack_arbitration_isFiring));
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_error 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__oneStage_buffer_payload_error;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__oneStage_buffer_payload_inst;
    vlSelfRef.BranchPlugin_jumpInterface_valid = ((IData)(vlSelfRef.execute_to_memory_BRANCH_DO) 
                                                  & (IData)(vlSelfRef.memory_arbitration_isValid));
    vlSelfRef.when_HazardSimplePlugin_l57_1 = ((IData)(vlSelfRef.execute_to_memory_REGFILE_WRITE_VALID) 
                                               & (IData)(vlSelfRef.memory_arbitration_isValid));
    vlSelfRef.when_DBusSimplePlugin_l490 = ((IData)(vlSelfRef.execute_to_memory_MEMORY_ENABLE) 
                                            & ((~ ((IData)(vlSelfRef.dBus_rsp_ready) 
                                                   | (IData)(vlSelfRef.execute_to_memory_MEMORY_STORE))) 
                                               & (IData)(vlSelfRef.memory_arbitration_isValid)));
    vlSelfRef.execute_CsrPlugin_readInstruction = (
                                                   ((IData)(vlSelfRef.execute_arbitration_isValid) 
                                                    & (IData)(vlSelfRef.execute_IS_CSR)) 
                                                   & (IData)(vlSelfRef.execute_CSR_READ_OPCODE));
    vlSelfRef.execute_CsrPlugin_writeInstruction = 
        (((IData)(vlSelfRef.execute_arbitration_isValid) 
          & (IData)(vlSelfRef.execute_IS_CSR)) & (IData)(vlSelfRef.execute_CSR_WRITE_OPCODE));
    if (vlSelfRef.when_CsrPlugin_l1719) {
        vlSelfRef.execute_CsrPlugin_readInstruction = 0U;
        vlSelfRef.execute_CsrPlugin_writeInstruction = 0U;
    }
    vlSelfRef.when_CsrPlugin_l1547 = ((IData)(vlSelfRef.decode_to_execute_ENV_CTRL) 
                                      & (IData)(vlSelfRef.execute_arbitration_isValid));
    vlSelfRef.when_ShiftPlugins_l169 = ((IData)(vlSelfRef.execute_arbitration_isValid) 
                                        & ((IData)(vlSelfRef.execute_LightShifterPlugin_isShift) 
                                           & (0U != 
                                              (0x1fU 
                                               & vlSelfRef.decode_to_execute_SRC2))));
    __VdfgRegularize_h16d7421c_0_21 = ((IData)(vlSelfRef.decode_to_execute_MEMORY_ENABLE) 
                                       & (IData)(vlSelfRef.execute_arbitration_isValid));
    vlSelfRef.when_CsrPlugin_l1587 = ((IData)(vlSelfRef.decode_to_execute_IS_CSR) 
                                      & (IData)(vlSelfRef.execute_arbitration_isValid));
    vlSelfRef.when_HazardSimplePlugin_l57_2 = ((IData)(vlSelfRef.decode_to_execute_REGFILE_WRITE_VALID) 
                                               & (IData)(vlSelfRef.execute_arbitration_isValid));
    vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_2 = 0U;
    if (vlSelfRef.execute_CsrPlugin_csr_772) {
        vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_2 
            = ((0xfffff7ffU & vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_2) 
               | ((IData)(vlSelfRef.CsrPlugin_mie_MEIE) 
                  << 0xbU));
        vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_2 
            = ((0xffffff7fU & vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_2) 
               | ((IData)(vlSelfRef.CsrPlugin_mie_MTIE) 
                  << 7U));
        vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_2 
            = ((0xfffffff7U & vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_2) 
               | ((IData)(vlSelfRef.CsrPlugin_mie_MSIE) 
                  << 3U));
    }
    vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit = 0U;
    if (vlSelfRef.execute_CsrPlugin_csr_768) {
        vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit 
            = ((0xffffff7fU & vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit) 
               | ((IData)(vlSelfRef.CsrPlugin_mstatus_MPIE) 
                  << 7U));
        vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit 
            = ((0xfffffff7U & vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit) 
               | ((IData)(vlSelfRef.CsrPlugin_mstatus_MIE) 
                  << 3U));
        vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit 
            = ((0xffffe7ffU & vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit) 
               | ((IData)(vlSelfRef.CsrPlugin_mstatus_MPP) 
                  << 0xbU));
    }
    vlSelfRef.when_CsrPlugin_l1302_1 = vlSelfRef._zz_when_CsrPlugin_l1302_1;
    vlSelfRef.when_CsrPlugin_l1302 = vlSelfRef._zz_when_CsrPlugin_l1302;
    vlSelfRef.when_CsrPlugin_l1302_2 = vlSelfRef._zz_when_CsrPlugin_l1302_2;
    vlSelfRef._zz___05Fzz_execute_to_memory_REGFILE_WRITE_DATA_1_1 
        = (((QData)((IData)(((3U == (IData)(vlSelfRef.decode_to_execute_SHIFT_CTRL)) 
                             & (vlSelfRef.execute_LightShifterPlugin_shiftInput 
                                >> 0x1fU)))) << 0x20U) 
           | (QData)((IData)(vlSelfRef.execute_LightShifterPlugin_shiftInput)));
    vlSelfRef.execute_LightShifterPlugin_done = (0U 
                                                 == 
                                                 (0xfU 
                                                  & ((IData)(vlSelfRef.execute_LightShifterPlugin_amplitude) 
                                                     >> 1U)));
    vlSelfRef._zz_lastStageRegFileWrite_payload_data 
        = vlSelfRef.writeBack_REGFILE_WRITE_DATA;
    if (vlSelfRef.when_DBusSimplePlugin_l566) {
        vlSelfRef._zz_lastStageRegFileWrite_payload_data 
            = vlSelfRef.writeBack_DBusSimplePlugin_rspFormated;
    }
    vlSelfRef.CsrPlugin_jumpInterface_payload = 0U;
    vlSelfRef.IBusSimplePlugin_fetcherHalt = 0U;
    vlSelfRef.CsrPlugin_jumpInterface_valid = 0U;
    if (vlSelfRef.when_CsrPlugin_l1390) {
        vlSelfRef.CsrPlugin_jumpInterface_payload = 
            (vlSelfRef.CsrPlugin_xtvec_base << 2U);
        vlSelfRef.IBusSimplePlugin_fetcherHalt = 1U;
        vlSelfRef.CsrPlugin_jumpInterface_valid = 1U;
        vlSelfRef.writeBack_arbitration_flushNext = 0U;
        vlSelfRef.writeBack_arbitration_flushNext = 1U;
    } else {
        vlSelfRef.writeBack_arbitration_flushNext = 0U;
    }
    if (vlSelfRef.when_CsrPlugin_l1456) {
        if ((3U == (IData)(vlSelfRef.switch_CsrPlugin_l1460))) {
            vlSelfRef.CsrPlugin_jumpInterface_payload 
                = vlSelfRef.CsrPlugin_mepc;
        }
        vlSelfRef.IBusSimplePlugin_fetcherHalt = 1U;
        vlSelfRef.CsrPlugin_jumpInterface_valid = 1U;
        vlSelfRef.writeBack_arbitration_flushNext = 1U;
    }
    vlSelfRef.lastStageRegFileWrite_valid = vlSelfRef.HazardSimplePlugin_writeBackWrites_valid;
    if (vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__when_Stream_l1286) {
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_error 
            = vlSelfRef.iBus_rsp_toStream_payload_error;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_pop_payload_error 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_error;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_pop_payload_error 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_error;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo_io_pop_payload_error 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_error;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_output_payload_error 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_error;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst 
            = vlSelfRef.iBus_rsp_toStream_payload_inst;
    } else {
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_pop_payload_error 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_error;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_pop_payload_error 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_error;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo_io_pop_payload_error 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_error;
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_output_payload_error 
            = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_error;
    }
    vlSelfRef.IBusSimplePlugin_iBusRsp_output_payload_rsp_inst 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_pop_payload_inst 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_output_payload_inst 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst;
    vlSelfRef.IBusSimplePlugin_rspJoin_fetchRsp_rsp_inst 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst;
    vlSelfRef.IBusSimplePlugin_rspJoin_join_payload_rsp_inst 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst;
    vlSelfRef.IBusSimplePlugin_rspJoin_join_haltWhen_payload_rsp_inst 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_pop_payload_inst 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo_io_pop_payload_inst 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst;
    vlSelfRef._zz_memory_to_writeBack_FORMAL_PC_NEXT 
        = vlSelfRef.memory_FORMAL_PC_NEXT;
    vlSelfRef.memory_arbitration_flushNext = 0U;
    if (vlSelfRef.BranchPlugin_jumpInterface_valid) {
        vlSelfRef._zz_memory_to_writeBack_FORMAL_PC_NEXT 
            = vlSelfRef.BranchPlugin_jumpInterface_payload;
        vlSelfRef.memory_arbitration_flushNext = 1U;
    }
    vlSelfRef.memory_arbitration_haltItself = 0U;
    if (vlSelfRef.when_DBusSimplePlugin_l490) {
        vlSelfRef.memory_arbitration_haltItself = 1U;
    }
    vlSelfRef.execute_CsrPlugin_illegalInstruction = 0U;
    if (vlSelfRef.when_CsrPlugin_l1547) {
        if (vlSelfRef.when_CsrPlugin_l1548) {
            vlSelfRef.execute_CsrPlugin_illegalInstruction = 1U;
        }
    }
    vlSelfRef.when_CsrPlugin_l1527 = ((IData)(vlSelfRef.when_CsrPlugin_l1456) 
                                      | (((IData)(vlSelfRef.execute_to_memory_ENV_CTRL) 
                                          & (IData)(vlSelfRef.memory_arbitration_isValid)) 
                                         | (IData)(vlSelfRef.when_CsrPlugin_l1547)));
    vlSelfRef.when_DBusSimplePlugin_l435 = ((~ (IData)(vlSelfRef.dBus_cmd_ready)) 
                                            & ((IData)(__VdfgRegularize_h16d7421c_0_21) 
                                               & (IData)(vlSelfRef.__VdfgRegularize_h16d7421c_0_20)));
    vlSelfRef.when_CsrPlugin_l1725 = (1U & (~ (IData)(vlSelfRef.when_CsrPlugin_l1587)));
    vlSelfRef.when_CsrPlugin_l1702 = ((IData)(vlSelfRef.when_CsrPlugin_l1587) 
                                      & ((0xe8U == 
                                          (vlSelfRef.decode_to_execute_INSTRUCTION 
                                           >> 0x16U)) 
                                         | (0x3bU == 
                                            (vlSelfRef.decode_to_execute_INSTRUCTION 
                                             >> 0x18U))));
    vlSelfRef.when_CsrPlugin_l1709 = ((IData)(vlSelfRef.when_CsrPlugin_l1587) 
                                      & ((3U <= (0x1fU 
                                                 & (vlSelfRef.decode_to_execute_INSTRUCTION 
                                                    >> 0x14U))) 
                                         & ((0xb00U 
                                             == (IData)(vlSelfRef._zz_when_CsrPlugin_l1709)) 
                                            | (((0xc00U 
                                                 == (IData)(vlSelfRef._zz_when_CsrPlugin_l1709)) 
                                                & ((~ (IData)(vlSelfRef.execute_CsrPlugin_writeInstruction)) 
                                                   & (3U 
                                                      == (IData)(vlSelfRef.CsrPlugin_privilege)))) 
                                               | (0x320U 
                                                  == 
                                                  (0xfe0U 
                                                   & (IData)(vlSelfRef.execute_CsrPlugin_csrAddress)))))));
    vlSelfRef.when_CsrPlugin_l1591 = vlSelfRef.when_CsrPlugin_l1587;
    vlSelfRef.HazardSimplePlugin_src0Hazard = 0U;
    if (vlSelfRef.HazardSimplePlugin_writeBackBuffer_valid) {
        if (vlSelfRef.HazardSimplePlugin_addr0Match) {
            vlSelfRef.HazardSimplePlugin_src0Hazard = 1U;
        }
    }
    if (vlSelfRef.when_HazardSimplePlugin_l57) {
        if (vlSelfRef.when_HazardSimplePlugin_l58) {
            if (vlSelfRef.when_HazardSimplePlugin_l59) {
                vlSelfRef.HazardSimplePlugin_src0Hazard = 1U;
            }
        }
    }
    if (vlSelfRef.when_HazardSimplePlugin_l57_1) {
        if (vlSelfRef.when_HazardSimplePlugin_l58_1) {
            if (vlSelfRef.when_HazardSimplePlugin_l59_1) {
                vlSelfRef.HazardSimplePlugin_src0Hazard = 1U;
            }
        }
    }
    if (vlSelfRef.when_HazardSimplePlugin_l57_2) {
        if (vlSelfRef.when_HazardSimplePlugin_l58_2) {
            if (vlSelfRef.when_HazardSimplePlugin_l59_2) {
                vlSelfRef.HazardSimplePlugin_src0Hazard = 1U;
            }
        }
    }
    if (vlSelfRef.when_HazardSimplePlugin_l105) {
        vlSelfRef.HazardSimplePlugin_src0Hazard = 0U;
    }
    vlSelfRef.HazardSimplePlugin_src1Hazard = 0U;
    if (vlSelfRef.HazardSimplePlugin_writeBackBuffer_valid) {
        if (vlSelfRef.HazardSimplePlugin_addr1Match) {
            vlSelfRef.HazardSimplePlugin_src1Hazard = 1U;
        }
    }
    if (vlSelfRef.when_HazardSimplePlugin_l57) {
        if (vlSelfRef.when_HazardSimplePlugin_l58) {
            if (vlSelfRef.when_HazardSimplePlugin_l62) {
                vlSelfRef.HazardSimplePlugin_src1Hazard = 1U;
            }
        }
    }
    if (vlSelfRef.when_HazardSimplePlugin_l57_1) {
        if (vlSelfRef.when_HazardSimplePlugin_l58_1) {
            if (vlSelfRef.when_HazardSimplePlugin_l62_1) {
                vlSelfRef.HazardSimplePlugin_src1Hazard = 1U;
            }
        }
    }
    if (vlSelfRef.when_HazardSimplePlugin_l57_2) {
        if (vlSelfRef.when_HazardSimplePlugin_l58_2) {
            if (vlSelfRef.when_HazardSimplePlugin_l62_2) {
                vlSelfRef.HazardSimplePlugin_src1Hazard = 1U;
            }
        }
    }
    if (vlSelfRef.when_HazardSimplePlugin_l108) {
        vlSelfRef.HazardSimplePlugin_src1Hazard = 0U;
    }
    vlSelfRef.CsrPlugin_csrMapping_readDataSignal = 
        (vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit 
         | (vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_1 
            | (vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_2 
               | vlSelfRef._zz_CsrPlugin_csrMapping_readDataInit_3)));
    vlSelfRef._zz___05Fzz_execute_to_memory_REGFILE_WRITE_DATA_1 
        = (IData)((0x1ffffffffULL & (vlSelfRef._zz___05Fzz_execute_to_memory_REGFILE_WRITE_DATA_1_1 
                                     >> 1U)));
    vlSelfRef.when_ShiftPlugins_l184 = (1U & (~ (IData)(vlSelfRef.execute_LightShifterPlugin_done)));
    vlSelfRef.HazardSimplePlugin_writeBackWrites_payload_data 
        = vlSelfRef._zz_lastStageRegFileWrite_payload_data;
    vlSelfRef.lastStageRegFileWrite_payload_data = vlSelfRef._zz_lastStageRegFileWrite_payload_data;
    if (vlSelfRef._zz_5) {
        vlSelfRef.lastStageRegFileWrite_payload_address = 0U;
        vlSelfRef.lastStageRegFileWrite_valid = 1U;
        vlSelfRef.lastStageRegFileWrite_payload_data = 0U;
    }
    vlSelfRef.IBusSimplePlugin_fetchPc_output_valid 
        = ((~ (IData)(vlSelfRef.IBusSimplePlugin_fetcherHalt)) 
           & (IData)(vlSelfRef.IBusSimplePlugin_fetchPc_booted));
    vlSelfRef.contextSwitching = vlSelfRef.CsrPlugin_jumpInterface_valid;
    vlSelfRef.IBusSimplePlugin_jump_pcLoad_valid = 
        ((IData)(vlSelfRef.BranchPlugin_jumpInterface_valid) 
         | (IData)(vlSelfRef.CsrPlugin_jumpInterface_valid));
    vlSelfRef._zz_IBusSimplePlugin_jump_pcLoad_payload 
        = (((IData)(vlSelfRef.BranchPlugin_jumpInterface_valid) 
            << 1U) | (IData)(vlSelfRef.CsrPlugin_jumpInterface_valid));
    vlSelfRef.memory_arbitration_isFlushed = ((IData)(vlSelfRef.writeBack_arbitration_flushNext) 
                                              | ((IData)(vlSelfRef.memory_arbitration_flushIt) 
                                                 | (IData)(vlSelfRef.writeBack_arbitration_flushIt)));
    vlSelfRef._zz_1 = 0U;
    if (vlSelfRef.lastStageRegFileWrite_valid) {
        vlSelfRef._zz_1 = 1U;
    }
    vlSelfRef.IBusSimplePlugin_rspJoin_fetchRsp_rsp_error 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_output_payload_error;
    if (vlSelfRef.when_IBusSimplePlugin_l378) {
        vlSelfRef.IBusSimplePlugin_rspJoin_fetchRsp_rsp_error = 0U;
    }
    vlSelfRef.decode_arbitration_isFlushed = ((IData)(vlSelfRef.writeBack_arbitration_flushNext) 
                                              | ((IData)(vlSelfRef.execute_arbitration_flushNext) 
                                                 | ((IData)(vlSelfRef.memory_arbitration_flushNext) 
                                                    | ((IData)(vlSelfRef.writeBack_arbitration_flushIt) 
                                                       | ((IData)(vlSelfRef.memory_arbitration_flushIt) 
                                                          | ((IData)(vlSelfRef.decode_arbitration_flushIt) 
                                                             | (IData)(vlSelfRef.execute_arbitration_flushIt)))))));
    vlSelfRef.execute_arbitration_isFlushed = ((IData)(vlSelfRef.writeBack_arbitration_flushNext) 
                                               | ((IData)(vlSelfRef.memory_arbitration_flushNext) 
                                                  | ((IData)(vlSelfRef.writeBack_arbitration_flushIt) 
                                                     | ((IData)(vlSelfRef.execute_arbitration_flushIt) 
                                                        | (IData)(vlSelfRef.memory_arbitration_flushIt)))));
    vlSelfRef.IBusSimplePlugin_externalFlush = ((IData)(vlSelfRef.writeBack_arbitration_flushNext) 
                                                | ((IData)(vlSelfRef.memory_arbitration_flushNext) 
                                                   | ((IData)(vlSelfRef.decode_arbitration_flushNext) 
                                                      | (IData)(vlSelfRef.execute_arbitration_flushNext))));
    vlSelfRef.memory_arbitration_isStuck = ((IData)(vlSelfRef.memory_arbitration_haltItself) 
                                            | (IData)(vlSelfRef.memory_arbitration_isStuckByOthers));
    vlSelfRef.CsrPlugin_csrMapping_allowCsrSignal = 0U;
    if (vlSelfRef.when_CsrPlugin_l1702) {
        vlSelfRef.CsrPlugin_csrMapping_allowCsrSignal = 1U;
    }
    if (vlSelfRef.when_CsrPlugin_l1709) {
        vlSelfRef.CsrPlugin_csrMapping_allowCsrSignal = 1U;
    }
    vlSelfRef.when_HazardSimplePlugin_l113 = ((IData)(vlSelfRef.decode_arbitration_isValid) 
                                              & ((IData)(vlSelfRef.HazardSimplePlugin_src0Hazard) 
                                                 | (IData)(vlSelfRef.HazardSimplePlugin_src1Hazard)));
    vlSelfRef.CsrPlugin_csrMapping_readDataInit = vlSelfRef.CsrPlugin_csrMapping_readDataSignal;
    vlSelfRef.execute_CsrPlugin_readToWriteData = vlSelfRef.CsrPlugin_csrMapping_readDataSignal;
    vlSelfRef._zz_CsrPlugin_csrMapping_writeDataSignal 
        = ((IData)(vlSelfRef.switch_Misc_l245_1) ? 
           ((0x1000U & vlSelfRef.decode_to_execute_INSTRUCTION)
             ? ((~ vlSelfRef.decode_to_execute_SRC1) 
                & vlSelfRef.CsrPlugin_csrMapping_readDataSignal)
             : (vlSelfRef.CsrPlugin_csrMapping_readDataSignal 
                | vlSelfRef.decode_to_execute_SRC1))
            : vlSelfRef.execute_SRC1);
    vlSelfRef._zz_execute_to_memory_REGFILE_WRITE_DATA_1 
        = ((1U == (IData)(vlSelfRef.execute_SHIFT_CTRL))
            ? VL_SHIFTL_III(32,32,32, vlSelfRef.execute_LightShifterPlugin_shiftInput, 1U)
            : vlSelfRef._zz___05Fzz_execute_to_memory_REGFILE_WRITE_DATA_1);
    vlSelfRef.execute_arbitration_haltItself = 0U;
    if (vlSelfRef.when_DBusSimplePlugin_l435) {
        vlSelfRef.execute_arbitration_haltItself = 1U;
    }
    if (vlSelfRef.when_CsrPlugin_l1591) {
        if (vlSelfRef.execute_CsrPlugin_blockedBySideEffects) {
            vlSelfRef.execute_arbitration_haltItself = 1U;
        }
    }
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_input_valid 
        = vlSelfRef.IBusSimplePlugin_fetchPc_output_valid;
    vlSelfRef.IBusSimplePlugin_fetchPc_flushed = 0U;
    vlSelfRef.IBusSimplePlugin_fetchPc_correction = 0U;
    vlSelfRef._zz_IBusSimplePlugin_jump_pcLoad_payload_2 
        = (3U & ((IData)(vlSelfRef._zz_IBusSimplePlugin_jump_pcLoad_payload) 
                 - (IData)(1U)));
    vlSelfRef.memory_arbitration_removeIt = 0U;
    if (vlSelfRef.memory_arbitration_isFlushed) {
        vlSelfRef.memory_arbitration_removeIt = 1U;
    }
    vlSelfRef.IBusSimplePlugin_iBusRsp_output_payload_rsp_error 
        = vlSelfRef.IBusSimplePlugin_rspJoin_fetchRsp_rsp_error;
    vlSelfRef.IBusSimplePlugin_rspJoin_join_payload_rsp_error 
        = vlSelfRef.IBusSimplePlugin_rspJoin_fetchRsp_rsp_error;
    vlSelfRef.IBusSimplePlugin_rspJoin_join_haltWhen_payload_rsp_error 
        = vlSelfRef.IBusSimplePlugin_rspJoin_fetchRsp_rsp_error;
    vlSelfRef.decode_arbitration_removeIt = 0U;
    if (vlSelfRef.decode_arbitration_isFlushed) {
        vlSelfRef.decode_arbitration_removeIt = 1U;
    }
    vlSelfRef.execute_arbitration_removeIt = 0U;
    if (vlSelfRef.execute_arbitration_isFlushed) {
        vlSelfRef.execute_arbitration_removeIt = 1U;
    }
    vlSelfRef.IBusSimplePlugin_iBusRsp_flush = ((IData)(vlSelfRef.IBusSimplePlugin_externalFlush) 
                                                | (IData)(vlSelfRef.IBusSimplePlugin_iBusRsp_redoFetch));
    vlSelfRef.when_Fetcher_l331_3 = (1U & (~ (IData)(vlSelfRef.memory_arbitration_isStuck)));
    __VdfgRegularize_h16d7421c_0_19 = ((IData)(vlSelfRef.memory_arbitration_isStuck) 
                                       | (IData)(vlSelfRef.writeBack_arbitration_isStuck));
    __Vtableidx27 = (((((IData)(vlSelfRef.when_CsrPlugin_l1725) 
                        << 7U) | ((IData)(vlSelfRef.when_CsrPlugin_l1719) 
                                  << 6U)) | (((IData)(vlSelfRef.CsrPlugin_csrMapping_allowCsrSignal) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.execute_CSR_READ_OPCODE) 
                                                << 4U))) 
                     | ((((IData)(vlSelfRef.execute_CsrPlugin_csr_834) 
                          << 3U) | ((IData)(vlSelfRef.execute_CsrPlugin_csr_772) 
                                    << 2U)) | (((IData)(vlSelfRef.execute_CsrPlugin_csr_836) 
                                                << 1U) 
                                               | (IData)(vlSelfRef.execute_CsrPlugin_csr_768))));
    vlSelfRef.execute_CsrPlugin_illegalAccess = VVexRiscv__ConstPool__TABLE_hdbfef73b_0
        [__Vtableidx27];
    vlSelfRef.decode_arbitration_haltByOther = 0U;
    if (vlSelfRef.CsrPlugin_pipelineLiberator_active) {
        vlSelfRef.decode_arbitration_haltByOther = 1U;
    }
    if (vlSelfRef.when_CsrPlugin_l1527) {
        vlSelfRef.decode_arbitration_haltByOther = 1U;
    }
    if (vlSelfRef.when_HazardSimplePlugin_l113) {
        vlSelfRef.decode_arbitration_haltByOther = 1U;
    }
    vlSelfRef.CsrPlugin_csrMapping_writeDataSignal 
        = vlSelfRef._zz_CsrPlugin_csrMapping_writeDataSignal;
    vlSelfRef.switch_CsrPlugin_l1031 = (3U & (vlSelfRef._zz_CsrPlugin_csrMapping_writeDataSignal 
                                              >> 0xbU));
    vlSelfRef._zz_execute_to_memory_REGFILE_WRITE_DATA 
        = vlSelfRef.execute_REGFILE_WRITE_DATA;
    if (vlSelfRef.when_CsrPlugin_l1587) {
        vlSelfRef._zz_execute_to_memory_REGFILE_WRITE_DATA 
            = vlSelfRef.CsrPlugin_csrMapping_readDataSignal;
    }
    if (vlSelfRef.when_ShiftPlugins_l169) {
        if (vlSelfRef.when_ShiftPlugins_l184) {
            vlSelfRef.execute_arbitration_haltItself = 1U;
        }
        vlSelfRef._zz_execute_to_memory_REGFILE_WRITE_DATA 
            = vlSelfRef._zz_execute_to_memory_REGFILE_WRITE_DATA_1;
    }
    if (vlSelfRef.IBusSimplePlugin_jump_pcLoad_valid) {
        vlSelfRef.IBusSimplePlugin_fetchPc_flushed = 1U;
        vlSelfRef.IBusSimplePlugin_fetchPc_correction = 1U;
    }
    vlSelfRef.IBusSimplePlugin_fetchPc_corrected = 
        ((IData)(vlSelfRef.IBusSimplePlugin_fetchPc_correction) 
         | (IData)(vlSelfRef.IBusSimplePlugin_fetchPc_correctionReg));
    vlSelfRef._zz_IBusSimplePlugin_jump_pcLoad_payload_1 
        = ((~ (IData)(vlSelfRef._zz_IBusSimplePlugin_jump_pcLoad_payload_2)) 
           & (IData)(vlSelfRef._zz_IBusSimplePlugin_jump_pcLoad_payload));
    vlSelfRef.when_CsrPlugin_l1340 = (1U & ((~ (IData)(vlSelfRef.CsrPlugin_pipelineLiberator_active)) 
                                            | (IData)(vlSelfRef.decode_arbitration_removeIt)));
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_flush 
        = ((0U != (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_discardCounter)) 
           | (IData)(vlSelfRef.IBusSimplePlugin_iBusRsp_flush));
    vlSelfRef.when_CsrPlugin_l1335_1 = vlSelfRef.when_Fetcher_l331_3;
    vlSelfRef.when_Pipeline_l124_1 = vlSelfRef.when_Fetcher_l331_3;
    vlSelfRef.when_Pipeline_l124_4 = vlSelfRef.when_Fetcher_l331_3;
    vlSelfRef.when_Pipeline_l124_7 = vlSelfRef.when_Fetcher_l331_3;
    vlSelfRef.when_Pipeline_l124_13 = vlSelfRef.when_Fetcher_l331_3;
    vlSelfRef.when_Pipeline_l124_16 = vlSelfRef.when_Fetcher_l331_3;
    vlSelfRef.when_Pipeline_l124_20 = vlSelfRef.when_Fetcher_l331_3;
    vlSelfRef.when_Pipeline_l124_22 = vlSelfRef.when_Fetcher_l331_3;
    vlSelfRef.when_Pipeline_l124_25 = vlSelfRef.when_Fetcher_l331_3;
    vlSelfRef.when_Pipeline_l124_37 = vlSelfRef.when_Fetcher_l331_3;
    vlSelfRef.when_Pipeline_l124_41 = vlSelfRef.when_Fetcher_l331_3;
    vlSelfRef.when_Pipeline_l124_42 = vlSelfRef.when_Fetcher_l331_3;
    vlSelfRef.when_Pipeline_l151_1 = ((IData)(vlSelfRef.when_Fetcher_l331_3) 
                                      | (IData)(vlSelfRef.memory_arbitration_removeIt));
    vlSelfRef.when_Pipeline_l154_2 = ((IData)(vlSelfRef.when_Fetcher_l331_3) 
                                      & (~ (IData)(vlSelfRef.memory_arbitration_removeIt)));
    vlSelfRef.execute_arbitration_isStuckByOthers = 
        ((IData)(vlSelfRef.execute_arbitration_haltByOther) 
         | (IData)(__VdfgRegularize_h16d7421c_0_19));
    vlSelfRef.IBusSimplePlugin_jump_pcLoad_payload 
        = ((1U & (IData)(vlSelfRef._zz_IBusSimplePlugin_jump_pcLoad_payload_1))
            ? vlSelfRef.CsrPlugin_jumpInterface_payload
            : vlSelfRef.execute_to_memory_BRANCH_CALC);
    vlSelfRef.memory_arbitration_isMoving = vlSelfRef.when_Pipeline_l154_2;
    vlSelfRef.memory_arbitration_isFiring = ((IData)(vlSelfRef.memory_arbitration_isValid) 
                                             & (IData)(vlSelfRef.when_Pipeline_l154_2));
    vlSelfRef.when_ShiftPlugins_l175 = (1U & (~ (IData)(vlSelfRef.execute_arbitration_isStuckByOthers)));
    vlSelfRef.execute_arbitration_isStuck = ((IData)(vlSelfRef.execute_arbitration_haltItself) 
                                             | (IData)(vlSelfRef.execute_arbitration_isStuckByOthers));
    vlSelfRef.IBusSimplePlugin_fetchPc_pc = (vlSelfRef.IBusSimplePlugin_fetchPc_pcReg 
                                             + vlSelfRef._zz_IBusSimplePlugin_fetchPc_pc);
    if (vlSelfRef.IBusSimplePlugin_jump_pcLoad_valid) {
        vlSelfRef.IBusSimplePlugin_fetchPc_pc = vlSelfRef.IBusSimplePlugin_jump_pcLoad_payload;
    }
    vlSelfRef.IBusSimplePlugin_fetchPc_pc = (0xfffffffcU 
                                             & vlSelfRef.IBusSimplePlugin_fetchPc_pc);
    vlSelfRef.when_Pipeline_l124_39 = ((IData)(vlSelfRef.when_Fetcher_l331_3) 
                                       & (IData)(vlSelfRef.when_ShiftPlugins_l175));
    vlSelfRef.dBus_cmd_valid = ((IData)(__VdfgRegularize_h16d7421c_0_21) 
                                & ((IData)(vlSelfRef.when_ShiftPlugins_l175) 
                                   & ((~ (IData)(vlSelfRef.execute_arbitration_isFlushed)) 
                                      & (IData)(vlSelfRef.__VdfgRegularize_h16d7421c_0_20))));
    vlSelfRef.when_Fetcher_l331_2 = (1U & (~ (IData)(vlSelfRef.execute_arbitration_isStuck)));
    vlSelfRef.decode_arbitration_isStuckByOthers = 
        ((IData)(vlSelfRef.decode_arbitration_haltByOther) 
         | ((IData)(vlSelfRef.execute_arbitration_isStuck) 
            | (IData)(__VdfgRegularize_h16d7421c_0_19)));
    vlSelfRef.IBusSimplePlugin_fetchPc_output_payload 
        = vlSelfRef.IBusSimplePlugin_fetchPc_pc;
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_input_payload 
        = vlSelfRef.IBusSimplePlugin_fetchPc_pc;
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_input_haltWhen_payload 
        = vlSelfRef.IBusSimplePlugin_fetchPc_pc;
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_payload 
        = vlSelfRef.IBusSimplePlugin_fetchPc_pc;
    vlSelfRef.iBus_cmd_payload_pc = (0xfffffffcU & vlSelfRef.IBusSimplePlugin_fetchPc_pc);
    vlSelfRef.when_CsrPlugin_l1335 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_3 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_6 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_9 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_10 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_11 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_12 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_15 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_18 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_19 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_21 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_23 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_24 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_27 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_28 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_29 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_30 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_31 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_32 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_33 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_34 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_35 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l124_36 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_CsrPlugin_l1669 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_CsrPlugin_l1669_1 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_CsrPlugin_l1669_2 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_CsrPlugin_l1669_3 = vlSelfRef.when_Fetcher_l331_2;
    vlSelfRef.when_Pipeline_l151 = ((IData)(vlSelfRef.when_Fetcher_l331_2) 
                                    | (IData)(vlSelfRef.execute_arbitration_removeIt));
    vlSelfRef.execute_CsrPlugin_writeEnable = ((IData)(vlSelfRef.when_Fetcher_l331_2) 
                                               & (IData)(vlSelfRef.execute_CsrPlugin_writeInstruction));
    vlSelfRef.execute_CsrPlugin_readEnable = ((IData)(vlSelfRef.when_Fetcher_l331_2) 
                                              & (IData)(vlSelfRef.execute_CsrPlugin_readInstruction));
    vlSelfRef.when_Pipeline_l154_1 = ((IData)(vlSelfRef.when_Fetcher_l331_2) 
                                      & (~ (IData)(vlSelfRef.execute_arbitration_removeIt)));
    vlSelfRef.decode_arbitration_isStuck = ((IData)(vlSelfRef.decode_arbitration_haltItself) 
                                            | (IData)(vlSelfRef.decode_arbitration_isStuckByOthers));
    vlSelfRef.IBusSimplePlugin_cmd_payload_pc = vlSelfRef.iBus_cmd_payload_pc;
    vlSelfRef.execute_arbitration_isMoving = vlSelfRef.when_Pipeline_l154_1;
    vlSelfRef.execute_arbitration_isFiring = ((IData)(vlSelfRef.execute_arbitration_isValid) 
                                              & (IData)(vlSelfRef.when_Pipeline_l154_1));
    vlSelfRef.decode_INSTRUCTION_ANTICIPATED = ((IData)(vlSelfRef.decode_arbitration_isStuck)
                                                 ? vlSelfRef._zz_IBusSimplePlugin_injector_decodeInput_payload_rsp_inst
                                                 : vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_payload_inst);
    vlSelfRef.IBusSimplePlugin_iBusRsp_output_ready 
        = (1U & (~ (IData)(vlSelfRef.decode_arbitration_isStuck)));
    vlSelfRef.decode_RegFilePlugin_regFileReadAddress1 
        = (0x1fU & (vlSelfRef.decode_INSTRUCTION_ANTICIPATED 
                    >> 0xfU));
    vlSelfRef.decode_RegFilePlugin_regFileReadAddress2 
        = (0x1fU & (vlSelfRef.decode_INSTRUCTION_ANTICIPATED 
                    >> 0x14U));
    vlSelfRef.when_Fetcher_l331_1 = vlSelfRef.IBusSimplePlugin_iBusRsp_output_ready;
    vlSelfRef.IBusSimplePlugin_injector_decodeInput_ready 
        = vlSelfRef.IBusSimplePlugin_iBusRsp_output_ready;
    vlSelfRef.IBusSimplePlugin_rspJoin_join_haltWhen_ready 
        = vlSelfRef.IBusSimplePlugin_iBusRsp_output_ready;
    vlSelfRef.when_Pipeline_l154 = ((IData)(vlSelfRef.IBusSimplePlugin_iBusRsp_output_ready) 
                                    & (~ (IData)(vlSelfRef.decode_arbitration_removeIt)));
    vlSelfRef.IBusSimplePlugin_rspJoin_join_ready = 
        ((IData)(vlSelfRef.IBusSimplePlugin_iBusRsp_output_ready) 
         & (IData)(vlSelfRef._zz_IBusSimplePlugin_rspJoin_join_ready));
    vlSelfRef.decode_arbitration_isMoving = vlSelfRef.when_Pipeline_l154;
    vlSelfRef.decode_arbitration_isFiring = ((IData)(vlSelfRef.decode_arbitration_isValid) 
                                             & (IData)(vlSelfRef.when_Pipeline_l154));
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_output_ready 
        = ((IData)(vlSelfRef.IBusSimplePlugin_rspJoin_join_valid) 
           & (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_join_ready));
    vlSelfRef.IBusSimplePlugin_rspJoin_join_fire = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_output_ready;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_pop_ready 
        = ((IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_output_ready) 
           | (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_flush));
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_output_ready 
        = ((IData)(vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_output_valid)
            ? (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_output_ready)
            : (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_join_ready));
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__oneStage_doFlush = 0U;
    if (vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__when_Stream_l1286) {
        if (vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_pop_ready) {
            vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__oneStage_doFlush = 1U;
        }
    }
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_pop_ready 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_pop_ready;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__oneStage_buffer_ready 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_pop_ready;
    vlSelfRef._zz_IBusSimplePlugin_pending_next_4 = 
        ((IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_valid) 
         & (IData)(vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_pop_ready));
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_input_haltWhen_ready 
        = vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_output_ready;
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_input_ready 
        = ((IData)(vlSelfRef._zz_IBusSimplePlugin_iBusRsp_stages_1_input_ready) 
           & (IData)(vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_output_ready));
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_pop_ready 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_pop_ready;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_ready 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__oneStage_buffer_ready;
    if (vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__when_Stream_l399) {
        vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_ready = 1U;
    }
    vlSelfRef.IBusSimplePlugin_pending_dec = vlSelfRef._zz_IBusSimplePlugin_pending_next_4;
    vlSelfRef._zz_IBusSimplePlugin_rspJoin_rspBuffer_discardCounter_3 
        = vlSelfRef._zz_IBusSimplePlugin_pending_next_4;
    vlSelfRef.io_pop_fire = vlSelfRef._zz_IBusSimplePlugin_pending_next_4;
    vlSelfRef._zz_IBusSimplePlugin_rspJoin_rspBuffer_discardCounter_2 
        = vlSelfRef._zz_IBusSimplePlugin_pending_next_4;
    if (vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_input_ready) {
        vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_ready = 1U;
        vlSelfRef.when_Fetcher_l331 = 1U;
        vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_input_haltWhen_ready = 1U;
        vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_ready = 1U;
        vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_m2sPipe_ready = 1U;
        vlSelfRef.IBusSimplePlugin_fetchPc_pcRegPropagate = 0U;
        vlSelfRef.IBusSimplePlugin_fetchPc_pcRegPropagate = 1U;
        vlSelfRef.IBusSimplePlugin_cmdFork_canEmit 
            = (7U != (IData)(vlSelfRef.IBusSimplePlugin_pending_value));
    } else {
        vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_ready = 0U;
        vlSelfRef.when_Fetcher_l331 = 0U;
        vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_input_haltWhen_ready = 0U;
        vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_ready = 0U;
        vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_m2sPipe_ready = 0U;
        vlSelfRef.IBusSimplePlugin_fetchPc_pcRegPropagate = 0U;
        vlSelfRef.IBusSimplePlugin_cmdFork_canEmit = 0U;
    }
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c_io_push_ready 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_ready;
    vlSelfRef.iBus_rsp_toStream_ready = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_ready;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__io_push_ready 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_ready;
    vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo_io_push_ready 
        = vlSelfRef.IBusSimplePlugin_rspJoin_rspBuffer_c__DOT__fifo__DOT__io_push_ready;
    vlSelfRef._zz_IBusSimplePlugin_pending_next_3 = vlSelfRef._zz_IBusSimplePlugin_rspJoin_rspBuffer_discardCounter_2;
    vlSelfRef.when_Fetcher_l133 = ((IData)(vlSelfRef.IBusSimplePlugin_fetchPc_correction) 
                                   | (IData)(vlSelfRef.IBusSimplePlugin_fetchPc_pcRegPropagate));
    vlSelfRef.iBus_cmd_valid = ((IData)(vlSelfRef.IBusSimplePlugin_fetchPc_output_valid) 
                                & (IData)(vlSelfRef.IBusSimplePlugin_cmdFork_canEmit));
    vlSelfRef.when_IBusSimplePlugin_l306 = ((~ ((IData)(vlSelfRef.IBusSimplePlugin_cmdFork_canEmit) 
                                                & (IData)(vlSelfRef.iBus_cmd_ready))) 
                                            & (IData)(vlSelfRef.IBusSimplePlugin_fetchPc_output_valid));
    vlSelfRef.IBusSimplePlugin_cmd_valid = vlSelfRef.iBus_cmd_valid;
    vlSelfRef._zz_IBusSimplePlugin_pending_next_2 = 
        ((IData)(vlSelfRef.iBus_cmd_valid) & (IData)(vlSelfRef.iBus_cmd_ready));
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_halt = 0U;
    if (vlSelfRef.when_IBusSimplePlugin_l306) {
        vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_halt = 1U;
    }
    vlSelfRef.IBusSimplePlugin_pending_inc = vlSelfRef._zz_IBusSimplePlugin_pending_next_2;
    vlSelfRef.IBusSimplePlugin_cmd_fire = vlSelfRef._zz_IBusSimplePlugin_pending_next_2;
    vlSelfRef._zz_IBusSimplePlugin_pending_next_1 = vlSelfRef._zz_IBusSimplePlugin_pending_next_2;
    vlSelfRef._zz_IBusSimplePlugin_iBusRsp_stages_0_input_ready 
        = (1U & (~ (IData)(vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_halt)));
    vlSelfRef._zz_IBusSimplePlugin_pending_next = (7U 
                                                   & ((IData)(vlSelfRef.IBusSimplePlugin_pending_value) 
                                                      + (IData)(vlSelfRef._zz_IBusSimplePlugin_pending_next_1)));
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_valid 
        = ((IData)(vlSelfRef._zz_IBusSimplePlugin_iBusRsp_stages_0_input_ready) 
           & (IData)(vlSelfRef.IBusSimplePlugin_fetchPc_output_valid));
    vlSelfRef.IBusSimplePlugin_fetchPc_output_ready 
        = ((IData)(vlSelfRef._zz_IBusSimplePlugin_iBusRsp_stages_0_input_ready) 
           & (IData)(vlSelfRef.IBusSimplePlugin_iBusRsp_stages_1_input_ready));
    vlSelfRef.IBusSimplePlugin_pending_next = (7U & 
                                               ((IData)(vlSelfRef._zz_IBusSimplePlugin_pending_next) 
                                                - (IData)(vlSelfRef._zz_IBusSimplePlugin_rspJoin_rspBuffer_discardCounter_2)));
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_input_haltWhen_valid 
        = vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_valid;
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_valid 
        = vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_output_toEvent_valid;
    vlSelfRef.IBusSimplePlugin_iBusRsp_stages_0_input_ready 
        = vlSelfRef.IBusSimplePlugin_fetchPc_output_ready;
    vlSelfRef.IBusSimplePlugin_fetchPc_output_fire 
        = ((IData)(vlSelfRef.IBusSimplePlugin_fetchPc_output_valid) 
           & (IData)(vlSelfRef.IBusSimplePlugin_fetchPc_output_ready));
    vlSelfRef.when_Fetcher_l133_1 = ((~ (IData)(vlSelfRef.IBusSimplePlugin_fetchPc_output_valid)) 
                                     & (IData)(vlSelfRef.IBusSimplePlugin_fetchPc_output_ready));
    vlSelfRef.when_Fetcher_l160 = ((IData)(vlSelfRef.IBusSimplePlugin_fetchPc_booted) 
                                   & ((IData)(vlSelfRef.IBusSimplePlugin_fetchPc_output_ready) 
                                      | (IData)(vlSelfRef.when_Fetcher_l133)));
}
