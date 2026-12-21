// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_core__Syms.h"


VL_ATTR_COLD void Vtb_core___024root__trace_init_sub__TOP__0(Vtb_core___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("tb_core", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+341,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"rst_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+342,0,"map_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+343,0,"map_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+353,0,"tlb_flush",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+344,0,"map_vpn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+345,0,"map_ppn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+244,0,"page_fault",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"map_full_err",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+42,0,"map_busy_err",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+43,0,"perf_cache_accesses",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+44,0,"perf_cache_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+45,0,"perf_cache_misses",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+46,0,"perf_cache_refills",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+47,0,"perf_tlb_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+48,0,"perf_tlb_misses",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+49,0,"perf_page_walks",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+50,0,"perf_mem_stall_cycles",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+51,0,"perf_translation_stall_cycles",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+52,0,"cycle_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+53,0,"instret_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+5,0,"max_cycles",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+6,0,"expected_faults",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+7,0,"cycles",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+8,0,"faults",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+9,0,"log_fd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+237,0,"cov_load_use",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+238,0,"cov_branch_taken",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+239,0,"cov_branch_not_taken",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+240,0,"cov_ex_trap",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+241,0,"cov_page_fault",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBit(c+242,0,"prev_hazard_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+243,0,"prev_page_fault",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+354,0,"PAGE_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+355,0,"TLB_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+355,0,"PT_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+356,0,"USE_CACHE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBus(c+357,0,"MEM_LATENCY",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+341,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+342,0,"map_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+343,0,"map_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+344,0,"map_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+345,0,"map_ppn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+353,0,"tlb_flush",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"page_fault",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"map_full_err",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+42,0,"map_busy_err",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+43,0,"perf_cache_accesses",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+44,0,"perf_cache_hits",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+45,0,"perf_cache_misses",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+46,0,"perf_cache_refills",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+47,0,"perf_tlb_hits",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+48,0,"perf_tlb_misses",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+49,0,"perf_page_walks",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+50,0,"perf_mem_stall_cycles",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+51,0,"perf_translation_stall_cycles",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+52,0,"cycle_count",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+53,0,"instret_count",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+245,0,"if_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+346,0,"if_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+246,0,"stall_if",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+246,0,"stall_id",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+247,0,"bubble_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+247,0,"hazard_stall_if",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+247,0,"hazard_stall_id",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+248,0,"mem_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+249,0,"jump_taken_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+250,0,"jump_commit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+251,0,"jump_target_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+252,0,"pred_taken_if",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+253,0,"pred_target_if",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+254,0,"br_taken_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+230,0,"mispredict_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+54,0,"br_target_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+255,0,"ifid_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+55,0,"ifid_pc_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+256,0,"ifid_instr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+56,0,"ifid_pred_taken_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+57,0,"ifid_pred_target_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+257,0,"id_rs1_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+258,0,"id_rs2_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+259,0,"id_rd_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+347,0,"id_rs1_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+348,0,"id_rs2_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+260,0,"id_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+261,0,"id_ctrl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+262,0,"wb_rd_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+263,0,"wb_rd_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+264,0,"wb_rd_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+265,0,"idex_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+58,0,"idex_pc_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+59,0,"idex_rs1_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+60,0,"idex_rs2_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+61,0,"idex_imm_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+266,0,"idex_rs1_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+267,0,"idex_rs2_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+268,0,"idex_rd_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+269,0,"idex_ctrl_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBit(c+62,0,"idex_pred_taken_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+63,0,"idex_pred_target_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+358,0,"TRAP_VECTOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+270,0,"trap_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+271,0,"jump_taken_raw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+272,0,"jump_target_raw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+273,0,"ex_alu_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+274,0,"ex_store_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+275,0,"fwd_a_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+276,0,"fwd_b_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+64,0,"exmem_alu_result_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+65,0,"exmem_pc4_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+277,0,"exmem_fwd_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+263,0,"memwb_wb_data_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+278,0,"exmem_ctrl_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBit(c+279,0,"exmem_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+66,0,"exmem_store_data_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+280,0,"exmem_rd_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+281,0,"mem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+244,0,"mem_page_fault",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+282,0,"translation_done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+353,0,"mem_wait",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+283,0,"phys_req_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+284,0,"phys_req_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+285,0,"phys_unsigned",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+286,0,"phys_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+66,0,"phys_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+287,0,"phys_size",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+67,0,"memwb_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+68,0,"memwb_ctrl_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+69,0,"memwb_alu_result_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+70,0,"memwb_mem_rdata_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+71,0,"memwb_pc4_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+72,0,"memwb_store_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+73,0,"memwb_store_data_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+262,0,"memwb_rd_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+74,0,"memwb_retired_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+75,0,"memwb_retire",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+359,0,"IDEX_STATE_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+360,0,"EXMEM_STATE_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+76,0,"prev_mem_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+77,0,"held_idex_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 198,0);
    tracep->declArray(c+84,0,"held_exmem_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 123,0);
    tracep->pushPrefix("branch_predictor_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+361,0,"ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+341,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+245,0,"fetch_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+252,0,"pred_taken",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+253,0,"pred_target",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+288,0,"update_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+58,0,"update_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+254,0,"update_taken",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+54,0,"update_target",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+362,0,"IDX_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+363,0,"TAG_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+289,0,"f_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+88,0,"u_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+290,0,"f_tag",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBus(c+89,0,"u_tag",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+231,0,"hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+232,0,"upd_ok",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+90,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("ex_stage_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+269,0,"ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+58,0,"pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+59,0,"rs1_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+60,0,"rs2_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+61,0,"imm",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+275,0,"fwd_a_sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+276,0,"fwd_b_sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+277,0,"fwd_exmem_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+263,0,"fwd_memwb_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+273,0,"alu_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+274,0,"store_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+272,0,"jump_target",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+271,0,"jump_taken",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+270,0,"trap",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+62,0,"pred_taken",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+63,0,"pred_target",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+254,0,"branch_taken",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+54,0,"branch_target",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+230,0,"mispredict",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+291,0,"rs1_fwd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+274,0,"rs2_fwd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+292,0,"op_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+293,0,"op_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+294,0,"branch_cond",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+295,0,"mem_misaligned",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+233,0,"target_misaligned",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("alu_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+296,0,"op",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+292,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+293,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+273,0,"result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("hazard_unit_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+257,0,"id_rs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+258,0,"id_rs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+266,0,"idex_rs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+267,0,"idex_rs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+268,0,"idex_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+297,0,"idex_mem_read",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+280,0,"exmem_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+298,0,"exmem_reg_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+299,0,"exmem_mem_read",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+262,0,"memwb_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+91,0,"memwb_reg_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+275,0,"fwd_a_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+276,0,"fwd_b_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+247,0,"stall_if",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+247,0,"stall_id",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+247,0,"bubble_ex",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+247,0,"load_use",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("id_stage_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+341,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+256,0,"instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+262,0,"wb_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+263,0,"wb_rd_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+264,0,"wb_rd_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+257,0,"rs1_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+258,0,"rs2_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+259,0,"rd_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+347,0,"rs1_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+348,0,"rs2_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+260,0,"imm",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+261,0,"ctrl",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+300,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+301,0,"funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+302,0,"funct7",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+303,0,"imm_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+304,0,"imm_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+305,0,"imm_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+306,0,"imm_u",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+307,0,"imm_j",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+305,0,"imm_b_phase2_unused",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("regfile_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+341,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+257,0,"rs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+258,0,"rs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+347,0,"rs1_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+348,0,"rs2_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+262,0,"rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+263,0,"rd_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+264,0,"rd_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("regs", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 31; ++i) {
        tracep->declBus(c+10+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+1), 31,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("if_stage_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+341,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+246,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+250,0,"pc_sel_jump",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+251,0,"pc_jump_target",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+252,0,"pred_taken",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+253,0,"pred_target",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+245,0,"pc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+346,0,"instr_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+245,0,"pc_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+308,0,"pc_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+346,0,"instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("imem_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+364,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+245,0,"addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+346,0,"rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+354,0,"IDX_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+245,0,"addr_unused",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+2,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("mem_stage_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+354,0,"PAGE_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+355,0,"TLB_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+355,0,"PT_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+356,0,"USE_CACHE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBus(c+357,0,"MEM_LATENCY",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+341,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+279,0,"valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+278,0,"ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+64,0,"alu_result",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+66,0,"store_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+342,0,"map_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+343,0,"map_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+344,0,"map_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+345,0,"map_ppn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+353,0,"tlb_flush",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+353,0,"mem_wait",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+248,0,"mem_stall",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"page_fault",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+282,0,"translation_done",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+281,0,"mem_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+283,0,"phys_req_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+284,0,"phys_req_we",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+286,0,"phys_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+66,0,"phys_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+287,0,"phys_size",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+285,0,"phys_unsigned",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"map_full_err",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+42,0,"map_busy_err",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+43,0,"perf_cache_accesses",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+44,0,"perf_cache_hits",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+45,0,"perf_cache_misses",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+46,0,"perf_cache_refills",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+47,0,"perf_tlb_hits",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+48,0,"perf_tlb_misses",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+49,0,"perf_page_walks",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+50,0,"perf_mem_stall_cycles",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+51,0,"perf_translation_stall_cycles",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+309,0,"mem_req",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+310,0,"translation_busy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+311,0,"tlb_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+312,0,"walk_start",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+92,0,"pt_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+313,0,"resp_ack",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+286,0,"physical_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+349,0,"backing_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+314,0,"backing_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+315,0,"backing_req_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+316,0,"backing_req_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+317,0,"backing_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+318,0,"backing_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+319,0,"backing_size",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+365,0,"backing_unsigned",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+320,0,"backing_perf_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+321,0,"backing_perf_wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+93,0,"cache_resp_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+94,0,"cache_resp_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+322,0,"cache_access",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+323,0,"cache_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+324,0,"cache_miss",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+234,0,"cache_refill",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+95,0,"translation_seen",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("backing_memory", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+366,0,"BYTES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+357,0,"LATENCY",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+341,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+315,0,"req_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+316,0,"req_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+317,0,"req_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+318,0,"req_wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+319,0,"req_size",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+365,0,"req_unsigned",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+349,0,"resp_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+314,0,"resp_ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+320,0,"perf_rd",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+321,0,"perf_wr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+349,0,"raw_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+325,0,"addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+326,0,"wdata_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+327,0,"size_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+328,0,"unsigned_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+329,0,"we_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+330,0,"active",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+331,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("dmem_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+366,0,"BYTES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+341,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+325,0,"addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+326,0,"wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+332,0,"we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+327,0,"size",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+328,0,"is_unsigned",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+349,0,"rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+367,0,"ADDR_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+325,0,"addr_unused",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+333,0,"b0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+334,0,"b1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+335,0,"b2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+336,0,"b3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+350,0,"raw_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+3,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("g_cached", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("dcache_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+355,0,"NUM_SETS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+368,0,"BLOCK_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+369,0,"ASSOC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+341,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+283,0,"req_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+284,0,"req_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+286,0,"req_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+66,0,"req_wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+287,0,"req_size",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+285,0,"req_unsigned",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+94,0,"resp_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+93,0,"resp_ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+315,0,"mem_req_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+316,0,"mem_req_we",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+317,0,"mem_req_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+318,0,"mem_req_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+319,0,"mem_req_size",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+365,0,"mem_req_unsigned",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+349,0,"mem_resp_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+314,0,"mem_resp_ready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+322,0,"perf_access",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+323,0,"perf_hit",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+324,0,"perf_miss",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+234,0,"perf_refill",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+370,0,"OFF_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+371,0,"SET_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+370,0,"WORDS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+372,0,"TAG_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+96,0,"state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("valid", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+97,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+98,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+99,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+100,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+101,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+102,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+103,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+104,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[4]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+105,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+106,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[5]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+107,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+108,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[6]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+109,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+110,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[7]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+111,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+112,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("tags", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+113,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+114,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+115,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+116,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+117,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+118,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+119,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+120,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->popPrefix();
    tracep->pushPrefix("[4]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+121,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+122,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->popPrefix();
    tracep->pushPrefix("[5]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+123,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+124,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->popPrefix();
    tracep->pushPrefix("[6]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+125,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+126,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->popPrefix();
    tracep->pushPrefix("[7]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+127,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+128,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("lru", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBit(c+129+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0));
    }
    tracep->popPrefix();
    tracep->declBus(c+137,0,"addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+138,0,"wdata_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+139,0,"we_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+140,0,"unsigned_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+141,0,"size_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+142,0,"set_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+143,0,"tag_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+144,0,"offset_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+145,0,"refill_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+146,0,"victim_way",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+337,0,"hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+338,0,"hit_way",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+339,0,"lookup_set",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+340,0,"lookup_tag",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+94,0,"response_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+147,0,"refill_base",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+373,0,"w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+148,0,"s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+149,0,"w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+150,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("translation_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+355,0,"TLB_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+354,0,"PAGE_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+355,0,"PT_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+341,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+309,0,"req_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+64,0,"vaddr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+313,0,"resp_ack",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+342,0,"map_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+343,0,"map_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+344,0,"map_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+345,0,"map_ppn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+353,0,"tlb_flush",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+310,0,"busy",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+282,0,"done",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"page_fault",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+311,0,"tlb_hit",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+312,0,"walk_start",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+286,0,"paddr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+92,0,"pt_full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"map_full_err",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+42,0,"map_busy_err",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+374,0,"VPN_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+151,0,"state_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+152,0,"vpn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+153,0,"page_offset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+154,0,"saved_vpn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+155,0,"saved_offset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+235,0,"tlb_paddr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+236,0,"tlb_lookup_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+156,0,"tlb_refill_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+157,0,"ptw_busy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+158,0,"ptw_done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+159,0,"ptw_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+160,0,"ptw_ppn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->pushPrefix("ptw_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+355,0,"PT_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+374,0,"VPN_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+374,0,"PPN_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+341,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+312,0,"req_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+152,0,"req_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+342,0,"map_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+343,0,"map_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+344,0,"map_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+345,0,"map_ppn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+157,0,"busy",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+158,0,"done",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+159,0,"pte_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+160,0,"resp_ppn",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+92,0,"pt_full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"map_full_err",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+42,0,"map_busy_err",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+371,0,"INDEX_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+157,0,"state_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("vpn_table", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+161+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 19,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("ppn_table", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+169+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 19,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("valid_table", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBit(c+177+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0));
    }
    tracep->popPrefix();
    tracep->declBus(c+185,0,"req_vpn_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+186,0,"index_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+351,0,"map_hit_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+187,0,"map_free_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+375,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+188,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("tlb_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+355,0,"ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+354,0,"PAGE_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+341,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+236,0,"lookup_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+64,0,"vaddr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+311,0,"tlb_hit",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+235,0,"paddr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+156,0,"refill_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+154,0,"refill_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+160,0,"refill_ppn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+353,0,"flush_all",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+342,0,"inv_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+344,0,"inv_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+374,0,"VPN_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+371,0,"RANK_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("vpn_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+189+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 19,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("ppn_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+197+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 19,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("valid_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBit(c+205+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0));
    }
    tracep->popPrefix();
    tracep->pushPrefix("rank_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+213+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 2,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+152,0,"lookup_vpn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+221,0,"lookup_ppn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+222,0,"hit_found",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+223,0,"match_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+224,0,"free_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+225,0,"oldest_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+352,0,"inv_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+226,0,"valid_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+375,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+375,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+227,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+376,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk5", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+228,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk6", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+229,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("wb_stage_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+68,0,"ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+69,0,"alu_result",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+70,0,"mem_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+71,0,"pc_plus4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+263,0,"wb_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_core___024root__trace_init_top(Vtb_core___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_init_top\n"); );
    // Body
    Vtb_core___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_core___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_core___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_core___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_core___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_core___024root__trace_register(Vtb_core___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vtb_core___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_core___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_core___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_core___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_core___024root__trace_const_0_sub_0(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_core___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_const_0\n"); );
    // Init
    Vtb_core___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_core___024root*>(voidSelf);
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_core___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_core___024root__trace_const_0_sub_0(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+353,(0U));
    bufp->fullIData(oldp+354,(0xcU),32);
    bufp->fullIData(oldp+355,(8U),32);
    bufp->fullBit(oldp+356,(1U));
    bufp->fullIData(oldp+357,(0U),32);
    bufp->fullIData(oldp+358,(0x100U),32);
    bufp->fullIData(oldp+359,(0xc7U),32);
    bufp->fullIData(oldp+360,(0x7cU),32);
    bufp->fullIData(oldp+361,(0x40U),32);
    bufp->fullIData(oldp+362,(6U),32);
    bufp->fullIData(oldp+363,(0x18U),32);
    bufp->fullIData(oldp+364,(0x1000U),32);
    bufp->fullBit(oldp+365,(1U));
    bufp->fullIData(oldp+366,(0x4000U),32);
    bufp->fullIData(oldp+367,(0xeU),32);
    bufp->fullIData(oldp+368,(0x10U),32);
    bufp->fullIData(oldp+369,(2U),32);
    bufp->fullIData(oldp+370,(4U),32);
    bufp->fullIData(oldp+371,(3U),32);
    bufp->fullIData(oldp+372,(0x19U),32);
    bufp->fullIData(oldp+373,(2U),32);
    bufp->fullIData(oldp+374,(0x14U),32);
    bufp->fullIData(oldp+375,(8U),32);
    bufp->fullIData(oldp+376,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk4__DOT__i),32);
}

VL_ATTR_COLD void Vtb_core___024root__trace_full_0_sub_0(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_core___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_full_0\n"); );
    // Init
    Vtb_core___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_core___024root*>(voidSelf);
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_core___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_core___024root__trace_full_0_sub_0(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+1,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+2,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+3,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i),32);
    bufp->fullBit(oldp+4,(vlSelf->tb_core__DOT__rst_n));
    bufp->fullIData(oldp+5,(vlSelf->tb_core__DOT__max_cycles),32);
    bufp->fullIData(oldp+6,(vlSelf->tb_core__DOT__expected_faults),32);
    bufp->fullIData(oldp+7,(vlSelf->tb_core__DOT__cycles),32);
    bufp->fullIData(oldp+8,(vlSelf->tb_core__DOT__faults),32);
    bufp->fullIData(oldp+9,(vlSelf->tb_core__DOT__log_fd),32);
    bufp->fullIData(oldp+10,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0]),32);
    bufp->fullIData(oldp+11,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[1]),32);
    bufp->fullIData(oldp+12,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[2]),32);
    bufp->fullIData(oldp+13,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[3]),32);
    bufp->fullIData(oldp+14,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[4]),32);
    bufp->fullIData(oldp+15,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[5]),32);
    bufp->fullIData(oldp+16,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[6]),32);
    bufp->fullIData(oldp+17,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[7]),32);
    bufp->fullIData(oldp+18,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[8]),32);
    bufp->fullIData(oldp+19,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[9]),32);
    bufp->fullIData(oldp+20,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[10]),32);
    bufp->fullIData(oldp+21,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[11]),32);
    bufp->fullIData(oldp+22,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[12]),32);
    bufp->fullIData(oldp+23,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[13]),32);
    bufp->fullIData(oldp+24,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[14]),32);
    bufp->fullIData(oldp+25,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[15]),32);
    bufp->fullIData(oldp+26,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[16]),32);
    bufp->fullIData(oldp+27,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[17]),32);
    bufp->fullIData(oldp+28,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[18]),32);
    bufp->fullIData(oldp+29,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[19]),32);
    bufp->fullIData(oldp+30,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[20]),32);
    bufp->fullIData(oldp+31,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[21]),32);
    bufp->fullIData(oldp+32,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[22]),32);
    bufp->fullIData(oldp+33,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[23]),32);
    bufp->fullIData(oldp+34,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[24]),32);
    bufp->fullIData(oldp+35,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[25]),32);
    bufp->fullIData(oldp+36,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[26]),32);
    bufp->fullIData(oldp+37,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[27]),32);
    bufp->fullIData(oldp+38,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[28]),32);
    bufp->fullIData(oldp+39,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[29]),32);
    bufp->fullIData(oldp+40,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[30]),32);
    bufp->fullBit(oldp+41,(vlSelf->tb_core__DOT__map_full_err));
    bufp->fullBit(oldp+42,(vlSelf->tb_core__DOT__map_busy_err));
    bufp->fullIData(oldp+43,(vlSelf->tb_core__DOT__perf_cache_accesses),32);
    bufp->fullIData(oldp+44,(vlSelf->tb_core__DOT__perf_cache_hits),32);
    bufp->fullIData(oldp+45,(vlSelf->tb_core__DOT__perf_cache_misses),32);
    bufp->fullIData(oldp+46,(vlSelf->tb_core__DOT__perf_cache_refills),32);
    bufp->fullIData(oldp+47,(vlSelf->tb_core__DOT__perf_tlb_hits),32);
    bufp->fullIData(oldp+48,(vlSelf->tb_core__DOT__perf_tlb_misses),32);
    bufp->fullIData(oldp+49,(vlSelf->tb_core__DOT__perf_page_walks),32);
    bufp->fullIData(oldp+50,(vlSelf->tb_core__DOT__perf_mem_stall_cycles),32);
    bufp->fullIData(oldp+51,(vlSelf->tb_core__DOT__perf_translation_stall_cycles),32);
    bufp->fullIData(oldp+52,(vlSelf->tb_core__DOT__cycle_count),32);
    bufp->fullIData(oldp+53,(vlSelf->tb_core__DOT__instret_count),32);
    bufp->fullIData(oldp+54,(vlSelf->tb_core__DOT__dut__DOT__br_target_ex),32);
    bufp->fullIData(oldp+55,(vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q),32);
    bufp->fullBit(oldp+56,(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q));
    bufp->fullIData(oldp+57,(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q),32);
    bufp->fullIData(oldp+58,(vlSelf->tb_core__DOT__dut__DOT__idex_pc_q),32);
    bufp->fullIData(oldp+59,(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q),32);
    bufp->fullIData(oldp+60,(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q),32);
    bufp->fullIData(oldp+61,(vlSelf->tb_core__DOT__dut__DOT__idex_imm_q),32);
    bufp->fullBit(oldp+62,(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q));
    bufp->fullIData(oldp+63,(vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q),32);
    bufp->fullIData(oldp+64,(vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q),32);
    bufp->fullIData(oldp+65,(vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q),32);
    bufp->fullIData(oldp+66,(vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q),32);
    bufp->fullBit(oldp+67,(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q));
    bufp->fullIData(oldp+68,(vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q),22);
    bufp->fullIData(oldp+69,(vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q),32);
    bufp->fullIData(oldp+70,(vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q),32);
    bufp->fullIData(oldp+71,(vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q),32);
    bufp->fullIData(oldp+72,(vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q),32);
    bufp->fullIData(oldp+73,(vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q),32);
    bufp->fullBit(oldp+74,(vlSelf->tb_core__DOT__dut__DOT__memwb_retired_q));
    bufp->fullBit(oldp+75,(vlSelf->tb_core__DOT__dut__DOT__memwb_retire));
    bufp->fullBit(oldp+76,(vlSelf->tb_core__DOT__dut__DOT__prev_mem_stall));
    bufp->fullWData(oldp+77,(vlSelf->tb_core__DOT__dut__DOT__held_idex_state),199);
    bufp->fullWData(oldp+84,(vlSelf->tb_core__DOT__dut__DOT__held_exmem_state),124);
    bufp->fullCData(oldp+88,((0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                       >> 2U))),6);
    bufp->fullIData(oldp+89,((vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                              >> 8U)),24);
    bufp->fullIData(oldp+90,(vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__unnamedblk1__DOT__i),32);
    bufp->fullBit(oldp+91,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write));
    bufp->fullBit(oldp+92,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__pt_full));
    bufp->fullBit(oldp+93,((3U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state))));
    bufp->fullIData(oldp+94,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__response_q),32);
    bufp->fullBit(oldp+95,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_seen));
    bufp->fullCData(oldp+96,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state),3);
    bufp->fullBit(oldp+97,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                           [0U][0U]));
    bufp->fullBit(oldp+98,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                           [0U][1U]));
    bufp->fullBit(oldp+99,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                           [1U][0U]));
    bufp->fullBit(oldp+100,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [1U][1U]));
    bufp->fullBit(oldp+101,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [2U][0U]));
    bufp->fullBit(oldp+102,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [2U][1U]));
    bufp->fullBit(oldp+103,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [3U][0U]));
    bufp->fullBit(oldp+104,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [3U][1U]));
    bufp->fullBit(oldp+105,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [4U][0U]));
    bufp->fullBit(oldp+106,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [4U][1U]));
    bufp->fullBit(oldp+107,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [5U][0U]));
    bufp->fullBit(oldp+108,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [5U][1U]));
    bufp->fullBit(oldp+109,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [6U][0U]));
    bufp->fullBit(oldp+110,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [6U][1U]));
    bufp->fullBit(oldp+111,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [7U][0U]));
    bufp->fullBit(oldp+112,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [7U][1U]));
    bufp->fullIData(oldp+113,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [0U][0U]),25);
    bufp->fullIData(oldp+114,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [0U][1U]),25);
    bufp->fullIData(oldp+115,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [1U][0U]),25);
    bufp->fullIData(oldp+116,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [1U][1U]),25);
    bufp->fullIData(oldp+117,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [2U][0U]),25);
    bufp->fullIData(oldp+118,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [2U][1U]),25);
    bufp->fullIData(oldp+119,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [3U][0U]),25);
    bufp->fullIData(oldp+120,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [3U][1U]),25);
    bufp->fullIData(oldp+121,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [4U][0U]),25);
    bufp->fullIData(oldp+122,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [4U][1U]),25);
    bufp->fullIData(oldp+123,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [5U][0U]),25);
    bufp->fullIData(oldp+124,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [5U][1U]),25);
    bufp->fullIData(oldp+125,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [6U][0U]),25);
    bufp->fullIData(oldp+126,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [6U][1U]),25);
    bufp->fullIData(oldp+127,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [7U][0U]),25);
    bufp->fullIData(oldp+128,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [7U][1U]),25);
    bufp->fullBit(oldp+129,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[0]));
    bufp->fullBit(oldp+130,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[1]));
    bufp->fullBit(oldp+131,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[2]));
    bufp->fullBit(oldp+132,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[3]));
    bufp->fullBit(oldp+133,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[4]));
    bufp->fullBit(oldp+134,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[5]));
    bufp->fullBit(oldp+135,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[6]));
    bufp->fullBit(oldp+136,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[7]));
    bufp->fullIData(oldp+137,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__addr_q),32);
    bufp->fullIData(oldp+138,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__wdata_q),32);
    bufp->fullBit(oldp+139,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__we_q));
    bufp->fullBit(oldp+140,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unsigned_q));
    bufp->fullCData(oldp+141,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__size_q),2);
    bufp->fullCData(oldp+142,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__set_q),3);
    bufp->fullIData(oldp+143,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tag_q),25);
    bufp->fullCData(oldp+144,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__offset_q),4);
    bufp->fullCData(oldp+145,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__refill_word),2);
    bufp->fullBit(oldp+146,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__victim_way));
    bufp->fullIData(oldp+147,((0xfffffff0U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__addr_q)),32);
    bufp->fullIData(oldp+148,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__s),32);
    bufp->fullIData(oldp+149,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__unnamedblk3__DOT__w),32);
    bufp->fullIData(oldp+150,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k),32);
    bufp->fullCData(oldp+151,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q),2);
    bufp->fullIData(oldp+152,((vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                               >> 0xcU)),20);
    bufp->fullSData(oldp+153,((0xfffU & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)),12);
    bufp->fullIData(oldp+154,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn),20);
    bufp->fullSData(oldp+155,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_offset),12);
    bufp->fullBit(oldp+156,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_refill_en));
    bufp->fullBit(oldp+157,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__state_q));
    bufp->fullBit(oldp+158,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_done));
    bufp->fullBit(oldp+159,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_valid));
    bufp->fullIData(oldp+160,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_ppn),20);
    bufp->fullIData(oldp+161,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[0]),20);
    bufp->fullIData(oldp+162,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[1]),20);
    bufp->fullIData(oldp+163,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[2]),20);
    bufp->fullIData(oldp+164,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[3]),20);
    bufp->fullIData(oldp+165,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[4]),20);
    bufp->fullIData(oldp+166,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[5]),20);
    bufp->fullIData(oldp+167,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[6]),20);
    bufp->fullIData(oldp+168,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[7]),20);
    bufp->fullIData(oldp+169,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[0]),20);
    bufp->fullIData(oldp+170,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[1]),20);
    bufp->fullIData(oldp+171,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[2]),20);
    bufp->fullIData(oldp+172,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[3]),20);
    bufp->fullIData(oldp+173,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[4]),20);
    bufp->fullIData(oldp+174,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[5]),20);
    bufp->fullIData(oldp+175,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[6]),20);
    bufp->fullIData(oldp+176,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[7]),20);
    bufp->fullBit(oldp+177,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[0]));
    bufp->fullBit(oldp+178,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[1]));
    bufp->fullBit(oldp+179,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[2]));
    bufp->fullBit(oldp+180,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[3]));
    bufp->fullBit(oldp+181,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[4]));
    bufp->fullBit(oldp+182,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[5]));
    bufp->fullBit(oldp+183,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[6]));
    bufp->fullBit(oldp+184,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[7]));
    bufp->fullIData(oldp+185,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__req_vpn_q),20);
    bufp->fullCData(oldp+186,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__index_q),3);
    bufp->fullIData(oldp+187,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx),32);
    bufp->fullIData(oldp+188,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__unnamedblk2__DOT__i),32);
    bufp->fullIData(oldp+189,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[0]),20);
    bufp->fullIData(oldp+190,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[1]),20);
    bufp->fullIData(oldp+191,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[2]),20);
    bufp->fullIData(oldp+192,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[3]),20);
    bufp->fullIData(oldp+193,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[4]),20);
    bufp->fullIData(oldp+194,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[5]),20);
    bufp->fullIData(oldp+195,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[6]),20);
    bufp->fullIData(oldp+196,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[7]),20);
    bufp->fullIData(oldp+197,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[0]),20);
    bufp->fullIData(oldp+198,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[1]),20);
    bufp->fullIData(oldp+199,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[2]),20);
    bufp->fullIData(oldp+200,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[3]),20);
    bufp->fullIData(oldp+201,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[4]),20);
    bufp->fullIData(oldp+202,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[5]),20);
    bufp->fullIData(oldp+203,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[6]),20);
    bufp->fullIData(oldp+204,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[7]),20);
    bufp->fullBit(oldp+205,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[0]));
    bufp->fullBit(oldp+206,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[1]));
    bufp->fullBit(oldp+207,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[2]));
    bufp->fullBit(oldp+208,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[3]));
    bufp->fullBit(oldp+209,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[4]));
    bufp->fullBit(oldp+210,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[5]));
    bufp->fullBit(oldp+211,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[6]));
    bufp->fullBit(oldp+212,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[7]));
    bufp->fullCData(oldp+213,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[0]),3);
    bufp->fullCData(oldp+214,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[1]),3);
    bufp->fullCData(oldp+215,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[2]),3);
    bufp->fullCData(oldp+216,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[3]),3);
    bufp->fullCData(oldp+217,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[4]),3);
    bufp->fullCData(oldp+218,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[5]),3);
    bufp->fullCData(oldp+219,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[6]),3);
    bufp->fullCData(oldp+220,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[7]),3);
    bufp->fullIData(oldp+221,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn),20);
    bufp->fullBit(oldp+222,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found));
    bufp->fullIData(oldp+223,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx),32);
    bufp->fullIData(oldp+224,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx),32);
    bufp->fullIData(oldp+225,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx),32);
    bufp->fullIData(oldp+226,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt),32);
    bufp->fullIData(oldp+227,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk3__DOT__i),32);
    bufp->fullIData(oldp+228,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk5__DOT__i),32);
    bufp->fullIData(oldp+229,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk6__DOT__i),32);
    bufp->fullBit(oldp+230,(((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                              >> 6U) & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q) 
                                         != (IData)(vlSelf->tb_core__DOT__dut__DOT__br_taken_ex)) 
                                        | ((IData)(vlSelf->tb_core__DOT__dut__DOT__br_taken_ex) 
                                           & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                                              != vlSelf->tb_core__DOT__dut__DOT__br_target_ex))))));
    bufp->fullBit(oldp+231,((vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__vld
                             [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                        >> 2U))] & 
                             (vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tag
                              [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                         >> 2U))] == 
                              (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                               >> 8U)))));
    bufp->fullBit(oldp+232,((((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)) 
                              & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                 >> 6U)) & (0U == (3U 
                                                   & vlSelf->tb_core__DOT__dut__DOT__br_target_ex)))));
    bufp->fullBit(oldp+233,((1U & ((0x40U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                    ? ((IData)(vlSelf->tb_core__DOT__dut__DOT__br_taken_ex) 
                                       & (vlSelf->tb_core__DOT__dut__DOT__br_target_ex 
                                          >> 1U)) : 
                                   ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                     >> 7U) & (vlSelf->tb_core__DOT__dut__DOT__jump_target_raw 
                                               >> 1U))))));
    bufp->fullBit(oldp+234,(((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state)) 
                             & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_ready) 
                                & (3U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__refill_word))))));
    bufp->fullIData(oldp+235,(((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit)
                                ? ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
                                    << 0xcU) | (0xfffU 
                                                & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q))
                                : 0U)),32);
    bufp->fullBit(oldp+236,(((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q)) 
                             & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req))));
    bufp->fullIData(oldp+237,(vlSelf->tb_core__DOT__cov_load_use),32);
    bufp->fullIData(oldp+238,(vlSelf->tb_core__DOT__cov_branch_taken),32);
    bufp->fullIData(oldp+239,(vlSelf->tb_core__DOT__cov_branch_not_taken),32);
    bufp->fullIData(oldp+240,(vlSelf->tb_core__DOT__cov_ex_trap),32);
    bufp->fullIData(oldp+241,(vlSelf->tb_core__DOT__cov_page_fault),32);
    bufp->fullBit(oldp+242,(vlSelf->tb_core__DOT__prev_hazard_stall));
    bufp->fullBit(oldp+243,(vlSelf->tb_core__DOT__prev_page_fault));
    bufp->fullBit(oldp+244,(vlSelf->tb_core__DOT__dut__DOT__mem_page_fault));
    bufp->fullIData(oldp+245,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q),32);
    bufp->fullBit(oldp+246,(vlSelf->tb_core__DOT__dut__DOT__stall_if));
    bufp->fullBit(oldp+247,(vlSelf->tb_core__DOT__dut__DOT__hazard_stall_if));
    bufp->fullBit(oldp+248,(vlSelf->tb_core__DOT__dut__DOT__mem_stall));
    bufp->fullBit(oldp+249,(((IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_raw) 
                             | (IData)(vlSelf->tb_core__DOT__dut__DOT__trap_ex))));
    bufp->fullBit(oldp+250,(vlSelf->tb_core__DOT__dut__DOT__jump_commit));
    bufp->fullIData(oldp+251,(vlSelf->tb_core__DOT__dut__DOT__jump_target_ex),32);
    bufp->fullBit(oldp+252,(vlSelf->tb_core__DOT__dut__DOT__pred_taken_if));
    bufp->fullIData(oldp+253,(vlSelf->tb_core__DOT__dut__DOT__pred_target_if),32);
    bufp->fullBit(oldp+254,(vlSelf->tb_core__DOT__dut__DOT__br_taken_ex));
    bufp->fullBit(oldp+255,(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q));
    bufp->fullIData(oldp+256,(vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q),32);
    bufp->fullCData(oldp+257,(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr),5);
    bufp->fullCData(oldp+258,(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr),5);
    bufp->fullCData(oldp+259,((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 7U))),5);
    bufp->fullIData(oldp+260,(vlSelf->tb_core__DOT__dut__DOT__id_imm),32);
    bufp->fullIData(oldp+261,(vlSelf->tb_core__DOT__dut__DOT__id_ctrl),22);
    bufp->fullCData(oldp+262,(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q),5);
    bufp->fullIData(oldp+263,(vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q),32);
    bufp->fullBit(oldp+264,(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we));
    bufp->fullBit(oldp+265,(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q));
    bufp->fullCData(oldp+266,(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q),5);
    bufp->fullCData(oldp+267,(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q),5);
    bufp->fullCData(oldp+268,(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q),5);
    bufp->fullIData(oldp+269,(vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q),22);
    bufp->fullBit(oldp+270,(vlSelf->tb_core__DOT__dut__DOT__trap_ex));
    bufp->fullBit(oldp+271,(vlSelf->tb_core__DOT__dut__DOT__jump_taken_raw));
    bufp->fullIData(oldp+272,(vlSelf->tb_core__DOT__dut__DOT__jump_target_raw),32);
    bufp->fullIData(oldp+273,(vlSelf->tb_core__DOT__dut__DOT__ex_alu_result),32);
    bufp->fullIData(oldp+274,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd),32);
    bufp->fullCData(oldp+275,(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel),2);
    bufp->fullCData(oldp+276,(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel),2);
    bufp->fullIData(oldp+277,(vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data),32);
    bufp->fullIData(oldp+278,(vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q),22);
    bufp->fullBit(oldp+279,(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q));
    bufp->fullCData(oldp+280,(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q),5);
    bufp->fullIData(oldp+281,(vlSelf->tb_core__DOT__dut__DOT__mem_rdata),32);
    bufp->fullBit(oldp+282,(vlSelf->tb_core__DOT__dut__DOT__translation_done));
    bufp->fullBit(oldp+283,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid));
    bufp->fullBit(oldp+284,((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                   >> 0x13U))));
    bufp->fullBit(oldp+285,((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                   >> 0x10U))));
    bufp->fullIData(oldp+286,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr),32);
    bufp->fullCData(oldp+287,((3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                     >> 0x11U))),2);
    bufp->fullBit(oldp+288,((1U & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)) 
                                   & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                      >> 6U)))));
    bufp->fullCData(oldp+289,((0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                        >> 2U))),6);
    bufp->fullIData(oldp+290,((vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                               >> 8U)),24);
    bufp->fullIData(oldp+291,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd),32);
    bufp->fullIData(oldp+292,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a),32);
    bufp->fullIData(oldp+293,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b),32);
    bufp->fullBit(oldp+294,(((0x20U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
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
    bufp->fullBit(oldp+295,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__mem_misaligned));
    bufp->fullCData(oldp+296,((0xfU & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                       >> 8U))),4);
    bufp->fullBit(oldp+297,(((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                             & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                >> 0x14U))));
    bufp->fullBit(oldp+298,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write));
    bufp->fullBit(oldp+299,((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                   >> 0x14U))));
    bufp->fullCData(oldp+300,((0x7fU & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)),7);
    bufp->fullCData(oldp+301,((7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                     >> 0xcU))),3);
    bufp->fullCData(oldp+302,((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                               >> 0x19U)),7);
    bufp->fullIData(oldp+303,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i),32);
    bufp->fullIData(oldp+304,((((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                            >> 0x1fU))) 
                                << 0xcU) | ((0xfe0U 
                                             & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0x14U)) 
                                            | (0x1fU 
                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 7U))))),32);
    bufp->fullIData(oldp+305,((((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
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
    bufp->fullIData(oldp+306,((0xfffff000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)),32);
    bufp->fullIData(oldp+307,((((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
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
    bufp->fullIData(oldp+308,(((IData)(vlSelf->tb_core__DOT__dut__DOT__jump_commit)
                                ? vlSelf->tb_core__DOT__dut__DOT__jump_target_ex
                                : ((IData)(vlSelf->tb_core__DOT__dut__DOT__pred_taken_if)
                                    ? vlSelf->tb_core__DOT__dut__DOT__pred_target_if
                                    : ((IData)(4U) 
                                       + vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q)))),32);
    bufp->fullBit(oldp+309,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req));
    bufp->fullBit(oldp+310,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_busy));
    bufp->fullBit(oldp+311,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit));
    bufp->fullBit(oldp+312,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walk_start));
    bufp->fullBit(oldp+313,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__resp_ack));
    bufp->fullBit(oldp+314,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_ready));
    bufp->fullBit(oldp+315,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_valid));
    bufp->fullBit(oldp+316,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_we));
    bufp->fullIData(oldp+317,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_addr),32);
    bufp->fullIData(oldp+318,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_wdata),32);
    bufp->fullCData(oldp+319,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_size),2);
    bufp->fullBit(oldp+320,(((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_we)) 
                             & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_valid) 
                                & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_ready)))));
    bufp->fullBit(oldp+321,((((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_valid) 
                              & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_ready)) 
                             & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_we))));
    bufp->fullBit(oldp+322,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_access));
    bufp->fullBit(oldp+323,(((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_access) 
                             & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit))));
    bufp->fullBit(oldp+324,(((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit)) 
                             & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_access))));
    bufp->fullIData(oldp+325,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q),32);
    bufp->fullIData(oldp+326,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__wdata_q),32);
    bufp->fullCData(oldp+327,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__size_q),2);
    bufp->fullBit(oldp+328,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__unsigned_q));
    bufp->fullBit(oldp+329,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__we_q));
    bufp->fullBit(oldp+330,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__active));
    bufp->fullIData(oldp+331,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__count),32);
    bufp->fullBit(oldp+332,(((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__active) 
                             & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__we_q) 
                                & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_ready)))));
    bufp->fullSData(oldp+333,((0x3fffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q)),14);
    bufp->fullSData(oldp+334,((0x3fffU & ((IData)(1U) 
                                          + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q))),14);
    bufp->fullSData(oldp+335,((0x3fffU & ((IData)(2U) 
                                          + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q))),14);
    bufp->fullSData(oldp+336,((0x3fffU & ((IData)(3U) 
                                          + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q))),14);
    bufp->fullBit(oldp+337,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit));
    bufp->fullBit(oldp+338,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit_way));
    bufp->fullCData(oldp+339,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set),3);
    bufp->fullIData(oldp+340,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag),25);
    bufp->fullBit(oldp+341,(vlSelf->tb_core__DOT__clk));
    bufp->fullBit(oldp+342,(vlSelf->tb_core__DOT__map_we));
    bufp->fullBit(oldp+343,(vlSelf->tb_core__DOT__map_valid));
    bufp->fullIData(oldp+344,(vlSelf->tb_core__DOT__map_vpn),20);
    bufp->fullIData(oldp+345,(vlSelf->tb_core__DOT__map_ppn),20);
    bufp->fullIData(oldp+346,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem
                              [(0xfffU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                          >> 2U))]),32);
    bufp->fullIData(oldp+347,(((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr))
                                ? 0U : (((IData)(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we) 
                                         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                                            == (IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr)))
                                         ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                                         : ((0x1eU 
                                             >= (0x1fU 
                                                 & ((IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr) 
                                                    - (IData)(1U))))
                                             ? vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs
                                            [(0x1fU 
                                              & ((IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr) 
                                                 - (IData)(1U)))]
                                             : 0U)))),32);
    bufp->fullIData(oldp+348,(((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr))
                                ? 0U : (((IData)(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we) 
                                         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                                            == (IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr)))
                                         ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                                         : ((0x1eU 
                                             >= (0x1fU 
                                                 & ((IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr) 
                                                    - (IData)(1U))))
                                             ? vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs
                                            [(0x1fU 
                                              & ((IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr) 
                                                 - (IData)(1U)))]
                                             : 0U)))),32);
    bufp->fullIData(oldp+349,(((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__size_q))
                                ? ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__unsigned_q)
                                    ? (0xffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)
                                    : (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word 
                                                       >> 7U)))) 
                                        << 8U) | (0xffU 
                                                  & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)))
                                : ((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__size_q))
                                    ? ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__unsigned_q)
                                        ? (0xffffU 
                                           & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)
                                        : (((- (IData)(
                                                       (1U 
                                                        & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word 
                                                           >> 0xfU)))) 
                                            << 0x10U) 
                                           | (0xffffU 
                                              & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)))
                                    : vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word))),32);
    bufp->fullIData(oldp+350,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word),32);
    bufp->fullIData(oldp+351,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx),32);
    bufp->fullIData(oldp+352,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx),32);
}
