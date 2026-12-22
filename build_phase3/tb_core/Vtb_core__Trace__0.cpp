// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_core__Syms.h"


void Vtb_core___024root__trace_chg_0_sub_0(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_core___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_chg_0\n"); );
    // Init
    Vtb_core___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_core___024root*>(voidSelf);
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_core___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_core___024root__trace_chg_0_sub_0(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgIData(oldp+0,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+1,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+2,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i),32);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[2U]))) {
        bufp->chgBit(oldp+3,(vlSelf->tb_core__DOT__rst_n));
        bufp->chgIData(oldp+4,(vlSelf->tb_core__DOT__max_cycles),32);
        bufp->chgIData(oldp+5,(vlSelf->tb_core__DOT__expected_faults),32);
        bufp->chgIData(oldp+6,(vlSelf->tb_core__DOT__cycles),32);
        bufp->chgIData(oldp+7,(vlSelf->tb_core__DOT__faults),32);
        bufp->chgIData(oldp+8,(vlSelf->tb_core__DOT__log_fd),32);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[4U]))) {
        bufp->chgIData(oldp+9,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0]),32);
        bufp->chgIData(oldp+10,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[1]),32);
        bufp->chgIData(oldp+11,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[2]),32);
        bufp->chgIData(oldp+12,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[3]),32);
        bufp->chgIData(oldp+13,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[4]),32);
        bufp->chgIData(oldp+14,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[5]),32);
        bufp->chgIData(oldp+15,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[6]),32);
        bufp->chgIData(oldp+16,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[7]),32);
        bufp->chgIData(oldp+17,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[8]),32);
        bufp->chgIData(oldp+18,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[9]),32);
        bufp->chgIData(oldp+19,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[10]),32);
        bufp->chgIData(oldp+20,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[11]),32);
        bufp->chgIData(oldp+21,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[12]),32);
        bufp->chgIData(oldp+22,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[13]),32);
        bufp->chgIData(oldp+23,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[14]),32);
        bufp->chgIData(oldp+24,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[15]),32);
        bufp->chgIData(oldp+25,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[16]),32);
        bufp->chgIData(oldp+26,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[17]),32);
        bufp->chgIData(oldp+27,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[18]),32);
        bufp->chgIData(oldp+28,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[19]),32);
        bufp->chgIData(oldp+29,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[20]),32);
        bufp->chgIData(oldp+30,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[21]),32);
        bufp->chgIData(oldp+31,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[22]),32);
        bufp->chgIData(oldp+32,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[23]),32);
        bufp->chgIData(oldp+33,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[24]),32);
        bufp->chgIData(oldp+34,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[25]),32);
        bufp->chgIData(oldp+35,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[26]),32);
        bufp->chgIData(oldp+36,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[27]),32);
        bufp->chgIData(oldp+37,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[28]),32);
        bufp->chgIData(oldp+38,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[29]),32);
        bufp->chgIData(oldp+39,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[30]),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[3U])) {
        bufp->chgBit(oldp+40,(vlSelf->tb_core__DOT__map_full_err));
        bufp->chgBit(oldp+41,(vlSelf->tb_core__DOT__map_busy_err));
        bufp->chgIData(oldp+42,(vlSelf->tb_core__DOT__perf_cache_accesses),32);
        bufp->chgIData(oldp+43,(vlSelf->tb_core__DOT__perf_cache_hits),32);
        bufp->chgIData(oldp+44,(vlSelf->tb_core__DOT__perf_cache_misses),32);
        bufp->chgIData(oldp+45,(vlSelf->tb_core__DOT__perf_cache_refills),32);
        bufp->chgIData(oldp+46,(vlSelf->tb_core__DOT__perf_tlb_hits),32);
        bufp->chgIData(oldp+47,(vlSelf->tb_core__DOT__perf_tlb_misses),32);
        bufp->chgIData(oldp+48,(vlSelf->tb_core__DOT__perf_page_walks),32);
        bufp->chgIData(oldp+49,(vlSelf->tb_core__DOT__perf_mem_stall_cycles),32);
        bufp->chgIData(oldp+50,(vlSelf->tb_core__DOT__perf_translation_stall_cycles),32);
        bufp->chgIData(oldp+51,(vlSelf->tb_core__DOT__cycle_count),32);
        bufp->chgIData(oldp+52,(vlSelf->tb_core__DOT__instret_count),32);
        bufp->chgBit(oldp+53,(vlSelf->tb_core__DOT__cov_stall_prev));
        bufp->chgIData(oldp+54,(vlSelf->tb_core__DOT__cnt_total),32);
        bufp->chgIData(oldp+55,(vlSelf->tb_core__DOT__cnt_rs1_only),32);
        bufp->chgIData(oldp+56,(vlSelf->tb_core__DOT__cnt_rs2_only),32);
        bufp->chgIData(oldp+57,(vlSelf->tb_core__DOT__cnt_both),32);
        bufp->chgIData(oldp+58,(vlSelf->tb_core__DOT__cnt_x0_no_stall),32);
        bufp->chgIData(oldp+59,(vlSelf->tb_core__DOT__cnt_store_data),32);
        bufp->chgIData(oldp+60,(vlSelf->tb_core__DOT__cnt_load_base),32);
        bufp->chgIData(oldp+61,(vlSelf->tb_core__DOT__cnt_override),32);
        bufp->chgIData(oldp+62,(vlSelf->tb_core__DOT__cnt_double_stall),32);
        bufp->chgIData(oldp+63,(vlSelf->tb_core__DOT__cnt_events),32);
        bufp->chgIData(oldp+64,(vlSelf->tb_core__DOT__cnt_back_to_back),32);
        bufp->chgIData(oldp+65,(vlSelf->tb_core__DOT__cov_prev_consumer_pc),32);
        bufp->chgIData(oldp+66,(vlSelf->tb_core__DOT__cov_prev_consumer_instr),32);
        bufp->chgIData(oldp+67,(vlSelf->tb_core__DOT__dut__DOT__br_target_ex),32);
        bufp->chgIData(oldp+68,(vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q),32);
        bufp->chgBit(oldp+69,(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q));
        bufp->chgIData(oldp+70,(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q),32);
        bufp->chgIData(oldp+71,(vlSelf->tb_core__DOT__dut__DOT__idex_pc_q),32);
        bufp->chgIData(oldp+72,(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q),32);
        bufp->chgIData(oldp+73,(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q),32);
        bufp->chgIData(oldp+74,(vlSelf->tb_core__DOT__dut__DOT__idex_imm_q),32);
        bufp->chgBit(oldp+75,(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q));
        bufp->chgIData(oldp+76,(vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q),32);
        bufp->chgIData(oldp+77,(vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q),32);
        bufp->chgIData(oldp+78,(vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q),32);
        bufp->chgIData(oldp+79,(vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q),32);
        bufp->chgBit(oldp+80,(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q));
        bufp->chgIData(oldp+81,(vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q),22);
        bufp->chgIData(oldp+82,(vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q),32);
        bufp->chgIData(oldp+83,(vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q),32);
        bufp->chgIData(oldp+84,(vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q),32);
        bufp->chgIData(oldp+85,(vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q),32);
        bufp->chgIData(oldp+86,(vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q),32);
        bufp->chgBit(oldp+87,(vlSelf->tb_core__DOT__dut__DOT__memwb_retired_q));
        bufp->chgBit(oldp+88,(vlSelf->tb_core__DOT__dut__DOT__memwb_retire));
        bufp->chgBit(oldp+89,(vlSelf->tb_core__DOT__dut__DOT__prev_mem_stall));
        bufp->chgWData(oldp+90,(vlSelf->tb_core__DOT__dut__DOT__held_idex_state),199);
        bufp->chgWData(oldp+97,(vlSelf->tb_core__DOT__dut__DOT__held_exmem_state),124);
        bufp->chgCData(oldp+101,((0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                           >> 2U))),6);
        bufp->chgIData(oldp+102,((vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                  >> 8U)),24);
        bufp->chgIData(oldp+103,(vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__unnamedblk1__DOT__i),32);
        bufp->chgBit(oldp+104,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write));
        bufp->chgBit(oldp+105,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__pt_full));
        bufp->chgBit(oldp+106,((3U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state))));
        bufp->chgIData(oldp+107,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__response_q),32);
        bufp->chgBit(oldp+108,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_seen));
        bufp->chgCData(oldp+109,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state),3);
        bufp->chgBit(oldp+110,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                               [0U][0U]));
        bufp->chgBit(oldp+111,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                               [0U][1U]));
        bufp->chgBit(oldp+112,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                               [1U][0U]));
        bufp->chgBit(oldp+113,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                               [1U][1U]));
        bufp->chgBit(oldp+114,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                               [2U][0U]));
        bufp->chgBit(oldp+115,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                               [2U][1U]));
        bufp->chgBit(oldp+116,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                               [3U][0U]));
        bufp->chgBit(oldp+117,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                               [3U][1U]));
        bufp->chgBit(oldp+118,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                               [4U][0U]));
        bufp->chgBit(oldp+119,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                               [4U][1U]));
        bufp->chgBit(oldp+120,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                               [5U][0U]));
        bufp->chgBit(oldp+121,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                               [5U][1U]));
        bufp->chgBit(oldp+122,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                               [6U][0U]));
        bufp->chgBit(oldp+123,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                               [6U][1U]));
        bufp->chgBit(oldp+124,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                               [7U][0U]));
        bufp->chgBit(oldp+125,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                               [7U][1U]));
        bufp->chgIData(oldp+126,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [0U][0U]),25);
        bufp->chgIData(oldp+127,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [0U][1U]),25);
        bufp->chgIData(oldp+128,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [1U][0U]),25);
        bufp->chgIData(oldp+129,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [1U][1U]),25);
        bufp->chgIData(oldp+130,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [2U][0U]),25);
        bufp->chgIData(oldp+131,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [2U][1U]),25);
        bufp->chgIData(oldp+132,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [3U][0U]),25);
        bufp->chgIData(oldp+133,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [3U][1U]),25);
        bufp->chgIData(oldp+134,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [4U][0U]),25);
        bufp->chgIData(oldp+135,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [4U][1U]),25);
        bufp->chgIData(oldp+136,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [5U][0U]),25);
        bufp->chgIData(oldp+137,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [5U][1U]),25);
        bufp->chgIData(oldp+138,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [6U][0U]),25);
        bufp->chgIData(oldp+139,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [6U][1U]),25);
        bufp->chgIData(oldp+140,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [7U][0U]),25);
        bufp->chgIData(oldp+141,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [7U][1U]),25);
        bufp->chgBit(oldp+142,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[0]));
        bufp->chgBit(oldp+143,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[1]));
        bufp->chgBit(oldp+144,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[2]));
        bufp->chgBit(oldp+145,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[3]));
        bufp->chgBit(oldp+146,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[4]));
        bufp->chgBit(oldp+147,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[5]));
        bufp->chgBit(oldp+148,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[6]));
        bufp->chgBit(oldp+149,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[7]));
        bufp->chgIData(oldp+150,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__addr_q),32);
        bufp->chgIData(oldp+151,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__wdata_q),32);
        bufp->chgBit(oldp+152,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__we_q));
        bufp->chgBit(oldp+153,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unsigned_q));
        bufp->chgCData(oldp+154,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__size_q),2);
        bufp->chgCData(oldp+155,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__set_q),3);
        bufp->chgIData(oldp+156,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tag_q),25);
        bufp->chgCData(oldp+157,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__offset_q),4);
        bufp->chgCData(oldp+158,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__refill_word),2);
        bufp->chgBit(oldp+159,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__victim_way));
        bufp->chgIData(oldp+160,((0xfffffff0U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__addr_q)),32);
        bufp->chgIData(oldp+161,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__s),32);
        bufp->chgIData(oldp+162,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__unnamedblk3__DOT__w),32);
        bufp->chgIData(oldp+163,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k),32);
        bufp->chgCData(oldp+164,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q),2);
        bufp->chgIData(oldp+165,((vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                  >> 0xcU)),20);
        bufp->chgSData(oldp+166,((0xfffU & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)),12);
        bufp->chgIData(oldp+167,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn),20);
        bufp->chgSData(oldp+168,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_offset),12);
        bufp->chgBit(oldp+169,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_refill_en));
        bufp->chgBit(oldp+170,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__state_q));
        bufp->chgBit(oldp+171,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_done));
        bufp->chgBit(oldp+172,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_valid));
        bufp->chgIData(oldp+173,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_ppn),20);
        bufp->chgIData(oldp+174,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[0]),20);
        bufp->chgIData(oldp+175,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[1]),20);
        bufp->chgIData(oldp+176,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[2]),20);
        bufp->chgIData(oldp+177,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[3]),20);
        bufp->chgIData(oldp+178,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[4]),20);
        bufp->chgIData(oldp+179,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[5]),20);
        bufp->chgIData(oldp+180,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[6]),20);
        bufp->chgIData(oldp+181,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[7]),20);
        bufp->chgIData(oldp+182,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[0]),20);
        bufp->chgIData(oldp+183,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[1]),20);
        bufp->chgIData(oldp+184,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[2]),20);
        bufp->chgIData(oldp+185,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[3]),20);
        bufp->chgIData(oldp+186,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[4]),20);
        bufp->chgIData(oldp+187,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[5]),20);
        bufp->chgIData(oldp+188,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[6]),20);
        bufp->chgIData(oldp+189,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[7]),20);
        bufp->chgBit(oldp+190,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[0]));
        bufp->chgBit(oldp+191,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[1]));
        bufp->chgBit(oldp+192,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[2]));
        bufp->chgBit(oldp+193,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[3]));
        bufp->chgBit(oldp+194,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[4]));
        bufp->chgBit(oldp+195,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[5]));
        bufp->chgBit(oldp+196,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[6]));
        bufp->chgBit(oldp+197,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[7]));
        bufp->chgIData(oldp+198,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__req_vpn_q),20);
        bufp->chgCData(oldp+199,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__index_q),3);
        bufp->chgIData(oldp+200,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx),32);
        bufp->chgIData(oldp+201,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__unnamedblk2__DOT__i),32);
        bufp->chgIData(oldp+202,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[0]),20);
        bufp->chgIData(oldp+203,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[1]),20);
        bufp->chgIData(oldp+204,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[2]),20);
        bufp->chgIData(oldp+205,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[3]),20);
        bufp->chgIData(oldp+206,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[4]),20);
        bufp->chgIData(oldp+207,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[5]),20);
        bufp->chgIData(oldp+208,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[6]),20);
        bufp->chgIData(oldp+209,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[7]),20);
        bufp->chgIData(oldp+210,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[0]),20);
        bufp->chgIData(oldp+211,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[1]),20);
        bufp->chgIData(oldp+212,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[2]),20);
        bufp->chgIData(oldp+213,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[3]),20);
        bufp->chgIData(oldp+214,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[4]),20);
        bufp->chgIData(oldp+215,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[5]),20);
        bufp->chgIData(oldp+216,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[6]),20);
        bufp->chgIData(oldp+217,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[7]),20);
        bufp->chgBit(oldp+218,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[0]));
        bufp->chgBit(oldp+219,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[1]));
        bufp->chgBit(oldp+220,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[2]));
        bufp->chgBit(oldp+221,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[3]));
        bufp->chgBit(oldp+222,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[4]));
        bufp->chgBit(oldp+223,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[5]));
        bufp->chgBit(oldp+224,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[6]));
        bufp->chgBit(oldp+225,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[7]));
        bufp->chgCData(oldp+226,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[0]),3);
        bufp->chgCData(oldp+227,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[1]),3);
        bufp->chgCData(oldp+228,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[2]),3);
        bufp->chgCData(oldp+229,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[3]),3);
        bufp->chgCData(oldp+230,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[4]),3);
        bufp->chgCData(oldp+231,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[5]),3);
        bufp->chgCData(oldp+232,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[6]),3);
        bufp->chgCData(oldp+233,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[7]),3);
        bufp->chgIData(oldp+234,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn),20);
        bufp->chgBit(oldp+235,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found));
        bufp->chgIData(oldp+236,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx),32);
        bufp->chgIData(oldp+237,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx),32);
        bufp->chgIData(oldp+238,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx),32);
        bufp->chgIData(oldp+239,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt),32);
        bufp->chgIData(oldp+240,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk3__DOT__i),32);
        bufp->chgIData(oldp+241,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk5__DOT__i),32);
        bufp->chgIData(oldp+242,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk6__DOT__i),32);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[3U] 
                     | vlSelf->__Vm_traceActivity[5U]))) {
        bufp->chgBit(oldp+243,(((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                 >> 6U) & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q) 
                                            != (IData)(vlSelf->tb_core__DOT__dut__DOT__br_taken_ex)) 
                                           | ((IData)(vlSelf->tb_core__DOT__dut__DOT__br_taken_ex) 
                                              & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                                                 != vlSelf->tb_core__DOT__dut__DOT__br_target_ex))))));
        bufp->chgBit(oldp+244,((vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__vld
                                [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                           >> 2U))] 
                                & (vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tag
                                   [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                              >> 2U))] 
                                   == (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                       >> 8U)))));
        bufp->chgBit(oldp+245,((((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)) 
                                 & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                    >> 6U)) & (0U == 
                                               (3U 
                                                & vlSelf->tb_core__DOT__dut__DOT__br_target_ex)))));
        bufp->chgBit(oldp+246,((1U & ((0x40U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                       ? ((IData)(vlSelf->tb_core__DOT__dut__DOT__br_taken_ex) 
                                          & (vlSelf->tb_core__DOT__dut__DOT__br_target_ex 
                                             >> 1U))
                                       : ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                           >> 7U) & 
                                          (vlSelf->tb_core__DOT__dut__DOT__jump_target_raw 
                                           >> 1U))))));
        bufp->chgBit(oldp+247,(((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state)) 
                                & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_ready) 
                                   & (3U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__refill_word))))));
        bufp->chgIData(oldp+248,(((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit)
                                   ? ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
                                       << 0xcU) | (0xfffU 
                                                   & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q))
                                   : 0U)),32);
        bufp->chgBit(oldp+249,(((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q)) 
                                & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req))));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[4U])) {
        bufp->chgIData(oldp+250,(vlSelf->tb_core__DOT__cov_load_use),32);
        bufp->chgIData(oldp+251,(vlSelf->tb_core__DOT__cov_branch_taken),32);
        bufp->chgIData(oldp+252,(vlSelf->tb_core__DOT__cov_branch_not_taken),32);
        bufp->chgIData(oldp+253,(vlSelf->tb_core__DOT__cov_ex_trap),32);
        bufp->chgIData(oldp+254,(vlSelf->tb_core__DOT__cov_page_fault),32);
        bufp->chgBit(oldp+255,(vlSelf->tb_core__DOT__prev_hazard_stall));
        bufp->chgBit(oldp+256,(vlSelf->tb_core__DOT__prev_page_fault));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[5U])) {
        bufp->chgBit(oldp+257,(vlSelf->tb_core__DOT__dut__DOT__mem_page_fault));
        bufp->chgBit(oldp+258,(vlSelf->tb_core__DOT__cov_stall));
        bufp->chgBit(oldp+259,(vlSelf->tb_core__DOT__cov_rs1_m));
        bufp->chgBit(oldp+260,(vlSelf->tb_core__DOT__cov_rs2_m));
        bufp->chgBit(oldp+261,(((~ (IData)(vlSelf->tb_core__DOT__cov_rs2_m)) 
                                & (IData)(vlSelf->tb_core__DOT____VdfgTmp_h34041882__0))));
        bufp->chgBit(oldp+262,(((IData)(vlSelf->tb_core__DOT__cov_stall) 
                                & ((~ (IData)(vlSelf->tb_core__DOT__cov_rs1_m)) 
                                   & (IData)(vlSelf->tb_core__DOT__cov_rs2_m)))));
        bufp->chgBit(oldp+263,(((IData)(vlSelf->tb_core__DOT____VdfgTmp_h34041882__0) 
                                & (IData)(vlSelf->tb_core__DOT__cov_rs2_m))));
        bufp->chgBit(oldp+264,((((((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)) 
                                   & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_commit))) 
                                  & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read)) 
                                 & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
                                & (~ (IData)(vlSelf->tb_core__DOT__cov_stall)))));
        bufp->chgBit(oldp+265,(((((IData)(vlSelf->tb_core__DOT__cov_stall) 
                                  & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
                                 & (vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                    >> 0x13U)) & (IData)(vlSelf->tb_core__DOT__cov_rs2_m))));
        bufp->chgBit(oldp+266,(((((IData)(vlSelf->tb_core__DOT__cov_stall) 
                                  & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
                                 & (vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                    >> 0x14U)) & (IData)(vlSelf->tb_core__DOT__cov_rs1_m))));
        bufp->chgBit(oldp+267,(((((IData)(vlSelf->tb_core__DOT__cov_stall) 
                                  & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write)) 
                                 & (~ (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                       >> 0x14U))) 
                                & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
                                   == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)))));
        bufp->chgIData(oldp+268,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q),32);
        bufp->chgBit(oldp+269,(vlSelf->tb_core__DOT__dut__DOT__stall_if));
        bufp->chgBit(oldp+270,(vlSelf->tb_core__DOT__dut__DOT__hazard_stall_if));
        bufp->chgBit(oldp+271,(vlSelf->tb_core__DOT__dut__DOT__mem_stall));
        bufp->chgBit(oldp+272,(((IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_raw) 
                                | (IData)(vlSelf->tb_core__DOT__dut__DOT__trap_ex))));
        bufp->chgBit(oldp+273,(vlSelf->tb_core__DOT__dut__DOT__jump_commit));
        bufp->chgIData(oldp+274,(vlSelf->tb_core__DOT__dut__DOT__jump_target_ex),32);
        bufp->chgBit(oldp+275,(vlSelf->tb_core__DOT__dut__DOT__pred_taken_if));
        bufp->chgIData(oldp+276,(vlSelf->tb_core__DOT__dut__DOT__pred_target_if),32);
        bufp->chgBit(oldp+277,(vlSelf->tb_core__DOT__dut__DOT__br_taken_ex));
        bufp->chgBit(oldp+278,(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q));
        bufp->chgIData(oldp+279,(vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q),32);
        bufp->chgCData(oldp+280,(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr),5);
        bufp->chgCData(oldp+281,(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr),5);
        bufp->chgCData(oldp+282,((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                           >> 7U))),5);
        bufp->chgIData(oldp+283,(vlSelf->tb_core__DOT__dut__DOT__id_imm),32);
        bufp->chgIData(oldp+284,(vlSelf->tb_core__DOT__dut__DOT__id_ctrl),22);
        bufp->chgCData(oldp+285,(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q),5);
        bufp->chgIData(oldp+286,(vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q),32);
        bufp->chgBit(oldp+287,(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we));
        bufp->chgBit(oldp+288,(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q));
        bufp->chgCData(oldp+289,(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q),5);
        bufp->chgCData(oldp+290,(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q),5);
        bufp->chgCData(oldp+291,(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q),5);
        bufp->chgIData(oldp+292,(vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q),22);
        bufp->chgBit(oldp+293,(vlSelf->tb_core__DOT__dut__DOT__trap_ex));
        bufp->chgBit(oldp+294,(vlSelf->tb_core__DOT__dut__DOT__jump_taken_raw));
        bufp->chgIData(oldp+295,(vlSelf->tb_core__DOT__dut__DOT__jump_target_raw),32);
        bufp->chgIData(oldp+296,(vlSelf->tb_core__DOT__dut__DOT__ex_alu_result),32);
        bufp->chgIData(oldp+297,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd),32);
        bufp->chgCData(oldp+298,(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel),2);
        bufp->chgCData(oldp+299,(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel),2);
        bufp->chgIData(oldp+300,(vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data),32);
        bufp->chgIData(oldp+301,(vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q),22);
        bufp->chgBit(oldp+302,(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q));
        bufp->chgCData(oldp+303,(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q),5);
        bufp->chgIData(oldp+304,(vlSelf->tb_core__DOT__dut__DOT__mem_rdata),32);
        bufp->chgBit(oldp+305,(vlSelf->tb_core__DOT__dut__DOT__translation_done));
        bufp->chgBit(oldp+306,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid));
        bufp->chgBit(oldp+307,((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                      >> 0x13U))));
        bufp->chgBit(oldp+308,((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                      >> 0x10U))));
        bufp->chgIData(oldp+309,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr),32);
        bufp->chgCData(oldp+310,((3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                        >> 0x11U))),2);
        bufp->chgBit(oldp+311,((1U & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)) 
                                      & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                         >> 6U)))));
        bufp->chgCData(oldp+312,((0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                           >> 2U))),6);
        bufp->chgIData(oldp+313,((vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                  >> 8U)),24);
        bufp->chgIData(oldp+314,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd),32);
        bufp->chgIData(oldp+315,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a),32);
        bufp->chgIData(oldp+316,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b),32);
        bufp->chgBit(oldp+317,(((0x20U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                 ? ((0x10U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                     ? ((8U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                         ? (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                            >= vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)
                                         : (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                            < vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd))
                                     : ((8U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                         ? VL_GTES_III(32, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)
                                         : VL_LTS_III(32, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)))
                                 : ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                              >> 4U))) 
                                    && ((8U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                         ? (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                            != vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)
                                         : (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                            == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd))))));
        bufp->chgBit(oldp+318,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__mem_misaligned));
        bufp->chgCData(oldp+319,((0xfU & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                          >> 8U))),4);
        bufp->chgBit(oldp+320,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read));
        bufp->chgBit(oldp+321,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write));
        bufp->chgBit(oldp+322,((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                      >> 0x14U))));
        bufp->chgCData(oldp+323,((0x7fU & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)),7);
        bufp->chgCData(oldp+324,((7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 0xcU))),3);
        bufp->chgCData(oldp+325,((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 0x19U)),7);
        bufp->chgIData(oldp+326,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i),32);
        bufp->chgIData(oldp+327,((((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x1fU))) 
                                   << 0xcU) | ((0xfe0U 
                                                & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0x14U)) 
                                               | (0x1fU 
                                                  & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 7U))))),32);
        bufp->chgIData(oldp+328,((((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x1fU))) 
                                   << 0xdU) | ((0x1000U 
                                                & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0x13U)) 
                                               | ((0x800U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      << 4U)) 
                                                  | ((0x7e0U 
                                                      & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                         >> 0x14U)) 
                                                     | (0x1eU 
                                                        & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                           >> 7U))))))),32);
        bufp->chgIData(oldp+329,((0xfffff000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)),32);
        bufp->chgIData(oldp+330,((((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x1fU))) 
                                   << 0x15U) | ((0x100000U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xbU)) 
                                                | ((0xff000U 
                                                    & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q) 
                                                   | ((0x800U 
                                                       & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                          >> 9U)) 
                                                      | (0x7feU 
                                                         & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                            >> 0x14U))))))),32);
        bufp->chgIData(oldp+331,(((IData)(vlSelf->tb_core__DOT__dut__DOT__jump_commit)
                                   ? vlSelf->tb_core__DOT__dut__DOT__jump_target_ex
                                   : ((IData)(vlSelf->tb_core__DOT__dut__DOT__pred_taken_if)
                                       ? vlSelf->tb_core__DOT__dut__DOT__pred_target_if
                                       : ((IData)(4U) 
                                          + vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q)))),32);
        bufp->chgBit(oldp+332,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req));
        bufp->chgBit(oldp+333,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_busy));
        bufp->chgBit(oldp+334,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit));
        bufp->chgBit(oldp+335,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walk_start));
        bufp->chgBit(oldp+336,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__resp_ack));
        bufp->chgBit(oldp+337,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_ready));
        bufp->chgBit(oldp+338,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_valid));
        bufp->chgBit(oldp+339,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_we));
        bufp->chgIData(oldp+340,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_addr),32);
        bufp->chgIData(oldp+341,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_wdata),32);
        bufp->chgCData(oldp+342,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_size),2);
        bufp->chgBit(oldp+343,(((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_we)) 
                                & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_valid) 
                                   & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_ready)))));
        bufp->chgBit(oldp+344,((((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_valid) 
                                 & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_ready)) 
                                & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_we))));
        bufp->chgBit(oldp+345,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_access));
        bufp->chgBit(oldp+346,(((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_access) 
                                & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit))));
        bufp->chgBit(oldp+347,(((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit)) 
                                & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_access))));
        bufp->chgIData(oldp+348,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q),32);
        bufp->chgIData(oldp+349,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__wdata_q),32);
        bufp->chgCData(oldp+350,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__size_q),2);
        bufp->chgBit(oldp+351,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__unsigned_q));
        bufp->chgBit(oldp+352,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__we_q));
        bufp->chgBit(oldp+353,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__active));
        bufp->chgIData(oldp+354,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__count),32);
        bufp->chgBit(oldp+355,(((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__active) 
                                & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__we_q) 
                                   & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_ready)))));
        bufp->chgSData(oldp+356,((0x3fffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q)),14);
        bufp->chgSData(oldp+357,((0x3fffU & ((IData)(1U) 
                                             + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q))),14);
        bufp->chgSData(oldp+358,((0x3fffU & ((IData)(2U) 
                                             + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q))),14);
        bufp->chgSData(oldp+359,((0x3fffU & ((IData)(3U) 
                                             + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q))),14);
        bufp->chgBit(oldp+360,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit));
        bufp->chgBit(oldp+361,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit_way));
        bufp->chgCData(oldp+362,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set),3);
        bufp->chgIData(oldp+363,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag),25);
    }
    bufp->chgBit(oldp+364,(vlSelf->tb_core__DOT__clk));
    bufp->chgBit(oldp+365,(vlSelf->tb_core__DOT__map_we));
    bufp->chgBit(oldp+366,(vlSelf->tb_core__DOT__map_valid));
    bufp->chgIData(oldp+367,(vlSelf->tb_core__DOT__map_vpn),20);
    bufp->chgIData(oldp+368,(vlSelf->tb_core__DOT__map_ppn),20);
    bufp->chgIData(oldp+369,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem
                             [(0xfffU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                         >> 2U))]),32);
    bufp->chgIData(oldp+370,(((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr))
                               ? 0U : (((IData)(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we) 
                                        & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                                           == (IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr)))
                                        ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                                        : ((0x1eU >= 
                                            (0x1fU 
                                             & ((IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr) 
                                                - (IData)(1U))))
                                            ? vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs
                                           [(0x1fU 
                                             & ((IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr) 
                                                - (IData)(1U)))]
                                            : 0U)))),32);
    bufp->chgIData(oldp+371,(((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr))
                               ? 0U : (((IData)(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we) 
                                        & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                                           == (IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr)))
                                        ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                                        : ((0x1eU >= 
                                            (0x1fU 
                                             & ((IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr) 
                                                - (IData)(1U))))
                                            ? vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs
                                           [(0x1fU 
                                             & ((IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr) 
                                                - (IData)(1U)))]
                                            : 0U)))),32);
    bufp->chgIData(oldp+372,(((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__size_q))
                               ? ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__unsigned_q)
                                   ? (0xffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)
                                   : (((- (IData)((1U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word 
                                                      >> 7U)))) 
                                       << 8U) | (0xffU 
                                                 & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)))
                               : ((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__size_q))
                                   ? ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__unsigned_q)
                                       ? (0xffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)
                                       : (((- (IData)(
                                                      (1U 
                                                       & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word 
                                                          >> 0xfU)))) 
                                           << 0x10U) 
                                          | (0xffffU 
                                             & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)))
                                   : vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word))),32);
    bufp->chgIData(oldp+373,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word),32);
    bufp->chgIData(oldp+374,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx),32);
    bufp->chgIData(oldp+375,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx),32);
}

void Vtb_core___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_cleanup\n"); );
    // Init
    Vtb_core___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_core___024root*>(voidSelf);
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
}
