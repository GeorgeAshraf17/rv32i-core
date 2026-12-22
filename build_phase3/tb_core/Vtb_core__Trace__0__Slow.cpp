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
    tracep->declBit(c+365,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"rst_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+366,0,"map_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+367,0,"map_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+377,0,"tlb_flush",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+368,0,"map_vpn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+369,0,"map_ppn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+258,0,"page_fault",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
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
    tracep->declBus(c+251,0,"cov_load_use",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+252,0,"cov_branch_taken",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+253,0,"cov_branch_not_taken",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+254,0,"cov_ex_trap",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+255,0,"cov_page_fault",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBit(c+256,0,"prev_hazard_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+257,0,"prev_page_fault",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+259,0,"cov_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+260,0,"cov_rs1_m",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+261,0,"cov_rs2_m",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+262,0,"cov_rs1_only",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+263,0,"cov_rs2_only",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+264,0,"cov_both",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+265,0,"cov_x0_no_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+266,0,"cov_store_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+267,0,"cov_load_base",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+268,0,"cov_override",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+54,0,"cov_stall_prev",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+55,0,"cnt_total",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+56,0,"cnt_rs1_only",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+57,0,"cnt_rs2_only",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+58,0,"cnt_both",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+59,0,"cnt_x0_no_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+60,0,"cnt_store_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+61,0,"cnt_load_base",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+62,0,"cnt_override",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+63,0,"cnt_double_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+64,0,"cnt_events",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+65,0,"cnt_back_to_back",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+66,0,"cov_prev_consumer_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+67,0,"cov_prev_consumer_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+378,0,"PAGE_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+379,0,"TLB_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+379,0,"PT_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+380,0,"USE_CACHE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBus(c+381,0,"MEM_LATENCY",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+365,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+366,0,"map_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+367,0,"map_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+368,0,"map_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+369,0,"map_ppn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+377,0,"tlb_flush",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+258,0,"page_fault",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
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
    tracep->declBus(c+269,0,"if_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+370,0,"if_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+270,0,"stall_if",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+270,0,"stall_id",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+271,0,"bubble_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+271,0,"hazard_stall_if",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+271,0,"hazard_stall_id",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+272,0,"mem_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"jump_taken_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"jump_commit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+275,0,"jump_target_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+276,0,"pred_taken_if",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+277,0,"pred_target_if",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+278,0,"br_taken_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"mispredict_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+68,0,"br_target_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+279,0,"ifid_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+69,0,"ifid_pc_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+280,0,"ifid_instr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+70,0,"ifid_pred_taken_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+71,0,"ifid_pred_target_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+281,0,"id_rs1_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+282,0,"id_rs2_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+283,0,"id_rd_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+371,0,"id_rs1_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+372,0,"id_rs2_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+284,0,"id_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+285,0,"id_ctrl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+286,0,"wb_rd_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+287,0,"wb_rd_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+288,0,"wb_rd_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+289,0,"idex_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+72,0,"idex_pc_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+73,0,"idex_rs1_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+74,0,"idex_rs2_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+75,0,"idex_imm_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+290,0,"idex_rs1_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+291,0,"idex_rs2_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+292,0,"idex_rd_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+293,0,"idex_ctrl_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBit(c+76,0,"idex_pred_taken_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+77,0,"idex_pred_target_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+382,0,"TRAP_VECTOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+294,0,"trap_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+295,0,"jump_taken_raw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+296,0,"jump_target_raw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+297,0,"ex_alu_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+298,0,"ex_store_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+299,0,"fwd_a_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+300,0,"fwd_b_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+78,0,"exmem_alu_result_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+79,0,"exmem_pc4_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+301,0,"exmem_fwd_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+287,0,"memwb_wb_data_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+302,0,"exmem_ctrl_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBit(c+303,0,"exmem_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+80,0,"exmem_store_data_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+304,0,"exmem_rd_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+305,0,"mem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+258,0,"mem_page_fault",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+306,0,"translation_done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+377,0,"mem_wait",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+307,0,"phys_req_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+308,0,"phys_req_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+309,0,"phys_unsigned",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+310,0,"phys_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+80,0,"phys_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+311,0,"phys_size",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+81,0,"memwb_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+82,0,"memwb_ctrl_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+83,0,"memwb_alu_result_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+84,0,"memwb_mem_rdata_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+85,0,"memwb_pc4_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+86,0,"memwb_store_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+87,0,"memwb_store_data_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+286,0,"memwb_rd_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+88,0,"memwb_retired_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+89,0,"memwb_retire",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+383,0,"IDEX_STATE_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+384,0,"EXMEM_STATE_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+90,0,"prev_mem_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+91,0,"held_idex_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 198,0);
    tracep->declArray(c+98,0,"held_exmem_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 123,0);
    tracep->pushPrefix("branch_predictor_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+385,0,"ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+365,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+269,0,"fetch_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+276,0,"pred_taken",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+277,0,"pred_target",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+312,0,"update_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+72,0,"update_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+278,0,"update_taken",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+68,0,"update_target",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+386,0,"IDX_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+387,0,"TAG_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+313,0,"f_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+102,0,"u_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+314,0,"f_tag",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBus(c+103,0,"u_tag",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+245,0,"hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+246,0,"upd_ok",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+104,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("ex_stage_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+293,0,"ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+72,0,"pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+73,0,"rs1_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+74,0,"rs2_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+75,0,"imm",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+299,0,"fwd_a_sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+300,0,"fwd_b_sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+301,0,"fwd_exmem_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+287,0,"fwd_memwb_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+297,0,"alu_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+298,0,"store_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+296,0,"jump_target",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+295,0,"jump_taken",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+294,0,"trap",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+76,0,"pred_taken",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+77,0,"pred_target",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+278,0,"branch_taken",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+68,0,"branch_target",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+244,0,"mispredict",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+315,0,"rs1_fwd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+298,0,"rs2_fwd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+316,0,"op_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+317,0,"op_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+318,0,"branch_cond",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+319,0,"mem_misaligned",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+247,0,"target_misaligned",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("alu_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+320,0,"op",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+316,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+317,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+297,0,"result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("hazard_unit_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+281,0,"id_rs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+282,0,"id_rs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+290,0,"idex_rs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+291,0,"idex_rs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+292,0,"idex_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+321,0,"idex_mem_read",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+304,0,"exmem_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+322,0,"exmem_reg_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+323,0,"exmem_mem_read",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+286,0,"memwb_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+105,0,"memwb_reg_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+299,0,"fwd_a_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+300,0,"fwd_b_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+271,0,"stall_if",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+271,0,"stall_id",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+271,0,"bubble_ex",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+271,0,"load_use",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("id_stage_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+365,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+280,0,"instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+286,0,"wb_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+287,0,"wb_rd_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+288,0,"wb_rd_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+281,0,"rs1_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+282,0,"rs2_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+283,0,"rd_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+371,0,"rs1_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+372,0,"rs2_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+284,0,"imm",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+285,0,"ctrl",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+324,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+325,0,"funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+326,0,"funct7",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+327,0,"imm_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+328,0,"imm_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+329,0,"imm_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+330,0,"imm_u",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+331,0,"imm_j",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+329,0,"imm_b_phase2_unused",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("regfile_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+365,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+281,0,"rs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+282,0,"rs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+371,0,"rs1_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+372,0,"rs2_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+286,0,"rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+287,0,"rd_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+288,0,"rd_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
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
    tracep->declBit(c+365,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+270,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"pc_sel_jump",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+275,0,"pc_jump_target",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+276,0,"pred_taken",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+277,0,"pred_target",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+269,0,"pc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+370,0,"instr_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+269,0,"pc_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+332,0,"pc_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+370,0,"instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("imem_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+388,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+269,0,"addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+370,0,"rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+378,0,"IDX_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+269,0,"addr_unused",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+2,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("mem_stage_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+378,0,"PAGE_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+379,0,"TLB_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+379,0,"PT_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+380,0,"USE_CACHE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBus(c+381,0,"MEM_LATENCY",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+365,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+303,0,"valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+302,0,"ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+78,0,"alu_result",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+80,0,"store_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+366,0,"map_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+367,0,"map_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+368,0,"map_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+369,0,"map_ppn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+377,0,"tlb_flush",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+377,0,"mem_wait",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+272,0,"mem_stall",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+258,0,"page_fault",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+306,0,"translation_done",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+305,0,"mem_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+307,0,"phys_req_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+308,0,"phys_req_we",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+310,0,"phys_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+80,0,"phys_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+311,0,"phys_size",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+309,0,"phys_unsigned",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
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
    tracep->declBit(c+333,0,"mem_req",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+334,0,"translation_busy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+335,0,"tlb_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+336,0,"walk_start",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+106,0,"pt_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+337,0,"resp_ack",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+310,0,"physical_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+373,0,"backing_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+338,0,"backing_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+339,0,"backing_req_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+340,0,"backing_req_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+341,0,"backing_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+342,0,"backing_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+343,0,"backing_size",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+389,0,"backing_unsigned",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+344,0,"backing_perf_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+345,0,"backing_perf_wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+107,0,"cache_resp_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+108,0,"cache_resp_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+346,0,"cache_access",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+347,0,"cache_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+348,0,"cache_miss",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+248,0,"cache_refill",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+109,0,"translation_seen",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("backing_memory", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+390,0,"BYTES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+381,0,"LATENCY",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+365,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+339,0,"req_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+340,0,"req_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+341,0,"req_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+342,0,"req_wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+343,0,"req_size",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+389,0,"req_unsigned",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+373,0,"resp_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+338,0,"resp_ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+344,0,"perf_rd",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+345,0,"perf_wr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+373,0,"raw_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+349,0,"addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+350,0,"wdata_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+351,0,"size_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+352,0,"unsigned_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+353,0,"we_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+354,0,"active",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+355,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("dmem_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+390,0,"BYTES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+365,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+349,0,"addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+350,0,"wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+356,0,"we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+351,0,"size",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+352,0,"is_unsigned",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+373,0,"rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+391,0,"ADDR_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+349,0,"addr_unused",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+357,0,"b0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+358,0,"b1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+359,0,"b2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+360,0,"b3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+374,0,"raw_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+3,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("g_cached", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("dcache_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+379,0,"NUM_SETS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+392,0,"BLOCK_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+393,0,"ASSOC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+365,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+307,0,"req_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+308,0,"req_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+310,0,"req_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+80,0,"req_wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+311,0,"req_size",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+309,0,"req_unsigned",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+108,0,"resp_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+107,0,"resp_ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+339,0,"mem_req_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+340,0,"mem_req_we",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+341,0,"mem_req_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+342,0,"mem_req_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+343,0,"mem_req_size",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+389,0,"mem_req_unsigned",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+373,0,"mem_resp_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+338,0,"mem_resp_ready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+346,0,"perf_access",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+347,0,"perf_hit",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+348,0,"perf_miss",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+248,0,"perf_refill",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+394,0,"OFF_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+395,0,"SET_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+394,0,"WORDS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+396,0,"TAG_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+110,0,"state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("valid", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+111,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+112,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+113,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+114,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+115,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+116,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+117,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+118,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[4]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+119,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+120,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[5]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+121,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+122,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[6]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+123,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+124,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[7]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+125,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+126,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("tags", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+127,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+128,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+129,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+130,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+131,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+132,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+133,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+134,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->popPrefix();
    tracep->pushPrefix("[4]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+135,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+136,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->popPrefix();
    tracep->pushPrefix("[5]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+137,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+138,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->popPrefix();
    tracep->pushPrefix("[6]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+139,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+140,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->popPrefix();
    tracep->pushPrefix("[7]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+141,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+142,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("lru", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBit(c+143+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0));
    }
    tracep->popPrefix();
    tracep->declBus(c+151,0,"addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+152,0,"wdata_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+153,0,"we_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+154,0,"unsigned_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+155,0,"size_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+156,0,"set_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+157,0,"tag_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+158,0,"offset_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+159,0,"refill_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+160,0,"victim_way",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+361,0,"hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+362,0,"hit_way",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+363,0,"lookup_set",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+364,0,"lookup_tag",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+108,0,"response_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+161,0,"refill_base",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+397,0,"w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+162,0,"s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+163,0,"w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+164,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("translation_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+379,0,"TLB_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+378,0,"PAGE_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+379,0,"PT_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+365,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+333,0,"req_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+78,0,"vaddr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+337,0,"resp_ack",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+366,0,"map_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+367,0,"map_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+368,0,"map_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+369,0,"map_ppn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+377,0,"tlb_flush",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+334,0,"busy",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+306,0,"done",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+258,0,"page_fault",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+335,0,"tlb_hit",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+336,0,"walk_start",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+310,0,"paddr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+106,0,"pt_full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"map_full_err",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+42,0,"map_busy_err",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+398,0,"VPN_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+165,0,"state_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+166,0,"vpn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+167,0,"page_offset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+168,0,"saved_vpn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+169,0,"saved_offset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+249,0,"tlb_paddr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+250,0,"tlb_lookup_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+170,0,"tlb_refill_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+171,0,"ptw_busy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+172,0,"ptw_done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+173,0,"ptw_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+174,0,"ptw_ppn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->pushPrefix("ptw_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+379,0,"PT_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+398,0,"VPN_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+398,0,"PPN_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+365,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+336,0,"req_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+166,0,"req_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+366,0,"map_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+367,0,"map_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+368,0,"map_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+369,0,"map_ppn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+171,0,"busy",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+172,0,"done",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+173,0,"pte_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+174,0,"resp_ppn",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+106,0,"pt_full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"map_full_err",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+42,0,"map_busy_err",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+395,0,"INDEX_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+171,0,"state_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("vpn_table", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+175+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 19,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("ppn_table", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+183+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 19,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("valid_table", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBit(c+191+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0));
    }
    tracep->popPrefix();
    tracep->declBus(c+199,0,"req_vpn_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+200,0,"index_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+375,0,"map_hit_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+201,0,"map_free_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+399,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+202,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("tlb_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+379,0,"ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+378,0,"PAGE_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+365,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+250,0,"lookup_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+78,0,"vaddr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+335,0,"tlb_hit",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+249,0,"paddr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+170,0,"refill_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+168,0,"refill_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+174,0,"refill_ppn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+377,0,"flush_all",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+366,0,"inv_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+368,0,"inv_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+398,0,"VPN_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+395,0,"RANK_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("vpn_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+203+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 19,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("ppn_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+211+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 19,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("valid_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBit(c+219+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0));
    }
    tracep->popPrefix();
    tracep->pushPrefix("rank_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+227+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 2,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+166,0,"lookup_vpn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+235,0,"lookup_ppn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+236,0,"hit_found",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+237,0,"match_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+238,0,"free_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+239,0,"oldest_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+376,0,"inv_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+240,0,"valid_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+399,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+399,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+241,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+400,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk5", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+242,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk6", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+243,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("wb_stage_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+82,0,"ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+83,0,"alu_result",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+84,0,"mem_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+85,0,"pc_plus4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+287,0,"wb_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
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
    bufp->fullBit(oldp+377,(0U));
    bufp->fullIData(oldp+378,(0xcU),32);
    bufp->fullIData(oldp+379,(8U),32);
    bufp->fullBit(oldp+380,(1U));
    bufp->fullIData(oldp+381,(0U),32);
    bufp->fullIData(oldp+382,(0x100U),32);
    bufp->fullIData(oldp+383,(0xc7U),32);
    bufp->fullIData(oldp+384,(0x7cU),32);
    bufp->fullIData(oldp+385,(0x40U),32);
    bufp->fullIData(oldp+386,(6U),32);
    bufp->fullIData(oldp+387,(0x18U),32);
    bufp->fullIData(oldp+388,(0x1000U),32);
    bufp->fullBit(oldp+389,(1U));
    bufp->fullIData(oldp+390,(0x4000U),32);
    bufp->fullIData(oldp+391,(0xeU),32);
    bufp->fullIData(oldp+392,(0x10U),32);
    bufp->fullIData(oldp+393,(2U),32);
    bufp->fullIData(oldp+394,(4U),32);
    bufp->fullIData(oldp+395,(3U),32);
    bufp->fullIData(oldp+396,(0x19U),32);
    bufp->fullIData(oldp+397,(2U),32);
    bufp->fullIData(oldp+398,(0x14U),32);
    bufp->fullIData(oldp+399,(8U),32);
    bufp->fullIData(oldp+400,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk4__DOT__i),32);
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
    bufp->fullBit(oldp+54,(vlSelf->tb_core__DOT__cov_stall_prev));
    bufp->fullIData(oldp+55,(vlSelf->tb_core__DOT__cnt_total),32);
    bufp->fullIData(oldp+56,(vlSelf->tb_core__DOT__cnt_rs1_only),32);
    bufp->fullIData(oldp+57,(vlSelf->tb_core__DOT__cnt_rs2_only),32);
    bufp->fullIData(oldp+58,(vlSelf->tb_core__DOT__cnt_both),32);
    bufp->fullIData(oldp+59,(vlSelf->tb_core__DOT__cnt_x0_no_stall),32);
    bufp->fullIData(oldp+60,(vlSelf->tb_core__DOT__cnt_store_data),32);
    bufp->fullIData(oldp+61,(vlSelf->tb_core__DOT__cnt_load_base),32);
    bufp->fullIData(oldp+62,(vlSelf->tb_core__DOT__cnt_override),32);
    bufp->fullIData(oldp+63,(vlSelf->tb_core__DOT__cnt_double_stall),32);
    bufp->fullIData(oldp+64,(vlSelf->tb_core__DOT__cnt_events),32);
    bufp->fullIData(oldp+65,(vlSelf->tb_core__DOT__cnt_back_to_back),32);
    bufp->fullIData(oldp+66,(vlSelf->tb_core__DOT__cov_prev_consumer_pc),32);
    bufp->fullIData(oldp+67,(vlSelf->tb_core__DOT__cov_prev_consumer_instr),32);
    bufp->fullIData(oldp+68,(vlSelf->tb_core__DOT__dut__DOT__br_target_ex),32);
    bufp->fullIData(oldp+69,(vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q),32);
    bufp->fullBit(oldp+70,(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q));
    bufp->fullIData(oldp+71,(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q),32);
    bufp->fullIData(oldp+72,(vlSelf->tb_core__DOT__dut__DOT__idex_pc_q),32);
    bufp->fullIData(oldp+73,(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q),32);
    bufp->fullIData(oldp+74,(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q),32);
    bufp->fullIData(oldp+75,(vlSelf->tb_core__DOT__dut__DOT__idex_imm_q),32);
    bufp->fullBit(oldp+76,(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q));
    bufp->fullIData(oldp+77,(vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q),32);
    bufp->fullIData(oldp+78,(vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q),32);
    bufp->fullIData(oldp+79,(vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q),32);
    bufp->fullIData(oldp+80,(vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q),32);
    bufp->fullBit(oldp+81,(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q));
    bufp->fullIData(oldp+82,(vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q),22);
    bufp->fullIData(oldp+83,(vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q),32);
    bufp->fullIData(oldp+84,(vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q),32);
    bufp->fullIData(oldp+85,(vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q),32);
    bufp->fullIData(oldp+86,(vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q),32);
    bufp->fullIData(oldp+87,(vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q),32);
    bufp->fullBit(oldp+88,(vlSelf->tb_core__DOT__dut__DOT__memwb_retired_q));
    bufp->fullBit(oldp+89,(vlSelf->tb_core__DOT__dut__DOT__memwb_retire));
    bufp->fullBit(oldp+90,(vlSelf->tb_core__DOT__dut__DOT__prev_mem_stall));
    bufp->fullWData(oldp+91,(vlSelf->tb_core__DOT__dut__DOT__held_idex_state),199);
    bufp->fullWData(oldp+98,(vlSelf->tb_core__DOT__dut__DOT__held_exmem_state),124);
    bufp->fullCData(oldp+102,((0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                        >> 2U))),6);
    bufp->fullIData(oldp+103,((vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                               >> 8U)),24);
    bufp->fullIData(oldp+104,(vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__unnamedblk1__DOT__i),32);
    bufp->fullBit(oldp+105,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write));
    bufp->fullBit(oldp+106,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__pt_full));
    bufp->fullBit(oldp+107,((3U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state))));
    bufp->fullIData(oldp+108,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__response_q),32);
    bufp->fullBit(oldp+109,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_seen));
    bufp->fullCData(oldp+110,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state),3);
    bufp->fullBit(oldp+111,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [0U][0U]));
    bufp->fullBit(oldp+112,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [0U][1U]));
    bufp->fullBit(oldp+113,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [1U][0U]));
    bufp->fullBit(oldp+114,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [1U][1U]));
    bufp->fullBit(oldp+115,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [2U][0U]));
    bufp->fullBit(oldp+116,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [2U][1U]));
    bufp->fullBit(oldp+117,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [3U][0U]));
    bufp->fullBit(oldp+118,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [3U][1U]));
    bufp->fullBit(oldp+119,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [4U][0U]));
    bufp->fullBit(oldp+120,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [4U][1U]));
    bufp->fullBit(oldp+121,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [5U][0U]));
    bufp->fullBit(oldp+122,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [5U][1U]));
    bufp->fullBit(oldp+123,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [6U][0U]));
    bufp->fullBit(oldp+124,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [6U][1U]));
    bufp->fullBit(oldp+125,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [7U][0U]));
    bufp->fullBit(oldp+126,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
                            [7U][1U]));
    bufp->fullIData(oldp+127,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [0U][0U]),25);
    bufp->fullIData(oldp+128,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [0U][1U]),25);
    bufp->fullIData(oldp+129,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [1U][0U]),25);
    bufp->fullIData(oldp+130,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [1U][1U]),25);
    bufp->fullIData(oldp+131,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [2U][0U]),25);
    bufp->fullIData(oldp+132,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [2U][1U]),25);
    bufp->fullIData(oldp+133,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [3U][0U]),25);
    bufp->fullIData(oldp+134,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [3U][1U]),25);
    bufp->fullIData(oldp+135,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [4U][0U]),25);
    bufp->fullIData(oldp+136,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [4U][1U]),25);
    bufp->fullIData(oldp+137,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [5U][0U]),25);
    bufp->fullIData(oldp+138,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [5U][1U]),25);
    bufp->fullIData(oldp+139,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [6U][0U]),25);
    bufp->fullIData(oldp+140,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [6U][1U]),25);
    bufp->fullIData(oldp+141,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [7U][0U]),25);
    bufp->fullIData(oldp+142,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [7U][1U]),25);
    bufp->fullBit(oldp+143,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[0]));
    bufp->fullBit(oldp+144,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[1]));
    bufp->fullBit(oldp+145,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[2]));
    bufp->fullBit(oldp+146,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[3]));
    bufp->fullBit(oldp+147,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[4]));
    bufp->fullBit(oldp+148,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[5]));
    bufp->fullBit(oldp+149,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[6]));
    bufp->fullBit(oldp+150,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[7]));
    bufp->fullIData(oldp+151,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__addr_q),32);
    bufp->fullIData(oldp+152,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__wdata_q),32);
    bufp->fullBit(oldp+153,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__we_q));
    bufp->fullBit(oldp+154,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unsigned_q));
    bufp->fullCData(oldp+155,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__size_q),2);
    bufp->fullCData(oldp+156,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__set_q),3);
    bufp->fullIData(oldp+157,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tag_q),25);
    bufp->fullCData(oldp+158,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__offset_q),4);
    bufp->fullCData(oldp+159,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__refill_word),2);
    bufp->fullBit(oldp+160,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__victim_way));
    bufp->fullIData(oldp+161,((0xfffffff0U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__addr_q)),32);
    bufp->fullIData(oldp+162,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__s),32);
    bufp->fullIData(oldp+163,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__unnamedblk3__DOT__w),32);
    bufp->fullIData(oldp+164,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k),32);
    bufp->fullCData(oldp+165,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q),2);
    bufp->fullIData(oldp+166,((vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                               >> 0xcU)),20);
    bufp->fullSData(oldp+167,((0xfffU & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)),12);
    bufp->fullIData(oldp+168,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn),20);
    bufp->fullSData(oldp+169,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_offset),12);
    bufp->fullBit(oldp+170,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_refill_en));
    bufp->fullBit(oldp+171,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__state_q));
    bufp->fullBit(oldp+172,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_done));
    bufp->fullBit(oldp+173,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_valid));
    bufp->fullIData(oldp+174,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_ppn),20);
    bufp->fullIData(oldp+175,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[0]),20);
    bufp->fullIData(oldp+176,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[1]),20);
    bufp->fullIData(oldp+177,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[2]),20);
    bufp->fullIData(oldp+178,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[3]),20);
    bufp->fullIData(oldp+179,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[4]),20);
    bufp->fullIData(oldp+180,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[5]),20);
    bufp->fullIData(oldp+181,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[6]),20);
    bufp->fullIData(oldp+182,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[7]),20);
    bufp->fullIData(oldp+183,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[0]),20);
    bufp->fullIData(oldp+184,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[1]),20);
    bufp->fullIData(oldp+185,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[2]),20);
    bufp->fullIData(oldp+186,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[3]),20);
    bufp->fullIData(oldp+187,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[4]),20);
    bufp->fullIData(oldp+188,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[5]),20);
    bufp->fullIData(oldp+189,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[6]),20);
    bufp->fullIData(oldp+190,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[7]),20);
    bufp->fullBit(oldp+191,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[0]));
    bufp->fullBit(oldp+192,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[1]));
    bufp->fullBit(oldp+193,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[2]));
    bufp->fullBit(oldp+194,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[3]));
    bufp->fullBit(oldp+195,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[4]));
    bufp->fullBit(oldp+196,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[5]));
    bufp->fullBit(oldp+197,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[6]));
    bufp->fullBit(oldp+198,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[7]));
    bufp->fullIData(oldp+199,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__req_vpn_q),20);
    bufp->fullCData(oldp+200,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__index_q),3);
    bufp->fullIData(oldp+201,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx),32);
    bufp->fullIData(oldp+202,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__unnamedblk2__DOT__i),32);
    bufp->fullIData(oldp+203,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[0]),20);
    bufp->fullIData(oldp+204,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[1]),20);
    bufp->fullIData(oldp+205,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[2]),20);
    bufp->fullIData(oldp+206,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[3]),20);
    bufp->fullIData(oldp+207,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[4]),20);
    bufp->fullIData(oldp+208,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[5]),20);
    bufp->fullIData(oldp+209,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[6]),20);
    bufp->fullIData(oldp+210,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[7]),20);
    bufp->fullIData(oldp+211,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[0]),20);
    bufp->fullIData(oldp+212,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[1]),20);
    bufp->fullIData(oldp+213,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[2]),20);
    bufp->fullIData(oldp+214,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[3]),20);
    bufp->fullIData(oldp+215,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[4]),20);
    bufp->fullIData(oldp+216,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[5]),20);
    bufp->fullIData(oldp+217,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[6]),20);
    bufp->fullIData(oldp+218,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[7]),20);
    bufp->fullBit(oldp+219,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[0]));
    bufp->fullBit(oldp+220,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[1]));
    bufp->fullBit(oldp+221,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[2]));
    bufp->fullBit(oldp+222,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[3]));
    bufp->fullBit(oldp+223,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[4]));
    bufp->fullBit(oldp+224,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[5]));
    bufp->fullBit(oldp+225,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[6]));
    bufp->fullBit(oldp+226,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[7]));
    bufp->fullCData(oldp+227,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[0]),3);
    bufp->fullCData(oldp+228,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[1]),3);
    bufp->fullCData(oldp+229,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[2]),3);
    bufp->fullCData(oldp+230,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[3]),3);
    bufp->fullCData(oldp+231,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[4]),3);
    bufp->fullCData(oldp+232,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[5]),3);
    bufp->fullCData(oldp+233,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[6]),3);
    bufp->fullCData(oldp+234,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[7]),3);
    bufp->fullIData(oldp+235,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn),20);
    bufp->fullBit(oldp+236,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found));
    bufp->fullIData(oldp+237,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx),32);
    bufp->fullIData(oldp+238,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx),32);
    bufp->fullIData(oldp+239,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx),32);
    bufp->fullIData(oldp+240,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt),32);
    bufp->fullIData(oldp+241,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk3__DOT__i),32);
    bufp->fullIData(oldp+242,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk5__DOT__i),32);
    bufp->fullIData(oldp+243,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk6__DOT__i),32);
    bufp->fullBit(oldp+244,(((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                              >> 6U) & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q) 
                                         != (IData)(vlSelf->tb_core__DOT__dut__DOT__br_taken_ex)) 
                                        | ((IData)(vlSelf->tb_core__DOT__dut__DOT__br_taken_ex) 
                                           & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                                              != vlSelf->tb_core__DOT__dut__DOT__br_target_ex))))));
    bufp->fullBit(oldp+245,((vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__vld
                             [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                        >> 2U))] & 
                             (vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tag
                              [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                         >> 2U))] == 
                              (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                               >> 8U)))));
    bufp->fullBit(oldp+246,((((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)) 
                              & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                 >> 6U)) & (0U == (3U 
                                                   & vlSelf->tb_core__DOT__dut__DOT__br_target_ex)))));
    bufp->fullBit(oldp+247,((1U & ((0x40U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                    ? ((IData)(vlSelf->tb_core__DOT__dut__DOT__br_taken_ex) 
                                       & (vlSelf->tb_core__DOT__dut__DOT__br_target_ex 
                                          >> 1U)) : 
                                   ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                     >> 7U) & (vlSelf->tb_core__DOT__dut__DOT__jump_target_raw 
                                               >> 1U))))));
    bufp->fullBit(oldp+248,(((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state)) 
                             & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_ready) 
                                & (3U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__refill_word))))));
    bufp->fullIData(oldp+249,(((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit)
                                ? ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
                                    << 0xcU) | (0xfffU 
                                                & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q))
                                : 0U)),32);
    bufp->fullBit(oldp+250,(((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q)) 
                             & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req))));
    bufp->fullIData(oldp+251,(vlSelf->tb_core__DOT__cov_load_use),32);
    bufp->fullIData(oldp+252,(vlSelf->tb_core__DOT__cov_branch_taken),32);
    bufp->fullIData(oldp+253,(vlSelf->tb_core__DOT__cov_branch_not_taken),32);
    bufp->fullIData(oldp+254,(vlSelf->tb_core__DOT__cov_ex_trap),32);
    bufp->fullIData(oldp+255,(vlSelf->tb_core__DOT__cov_page_fault),32);
    bufp->fullBit(oldp+256,(vlSelf->tb_core__DOT__prev_hazard_stall));
    bufp->fullBit(oldp+257,(vlSelf->tb_core__DOT__prev_page_fault));
    bufp->fullBit(oldp+258,(vlSelf->tb_core__DOT__dut__DOT__mem_page_fault));
    bufp->fullBit(oldp+259,(vlSelf->tb_core__DOT__cov_stall));
    bufp->fullBit(oldp+260,(vlSelf->tb_core__DOT__cov_rs1_m));
    bufp->fullBit(oldp+261,(vlSelf->tb_core__DOT__cov_rs2_m));
    bufp->fullBit(oldp+262,(((~ (IData)(vlSelf->tb_core__DOT__cov_rs2_m)) 
                             & (IData)(vlSelf->tb_core__DOT____VdfgTmp_h34041882__0))));
    bufp->fullBit(oldp+263,(((IData)(vlSelf->tb_core__DOT__cov_stall) 
                             & ((~ (IData)(vlSelf->tb_core__DOT__cov_rs1_m)) 
                                & (IData)(vlSelf->tb_core__DOT__cov_rs2_m)))));
    bufp->fullBit(oldp+264,(((IData)(vlSelf->tb_core__DOT____VdfgTmp_h34041882__0) 
                             & (IData)(vlSelf->tb_core__DOT__cov_rs2_m))));
    bufp->fullBit(oldp+265,((((((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)) 
                                & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_commit))) 
                               & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read)) 
                              & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
                             & (~ (IData)(vlSelf->tb_core__DOT__cov_stall)))));
    bufp->fullBit(oldp+266,(((((IData)(vlSelf->tb_core__DOT__cov_stall) 
                               & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
                              & (vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                 >> 0x13U)) & (IData)(vlSelf->tb_core__DOT__cov_rs2_m))));
    bufp->fullBit(oldp+267,(((((IData)(vlSelf->tb_core__DOT__cov_stall) 
                               & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
                              & (vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                 >> 0x14U)) & (IData)(vlSelf->tb_core__DOT__cov_rs1_m))));
    bufp->fullBit(oldp+268,(((((IData)(vlSelf->tb_core__DOT__cov_stall) 
                               & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write)) 
                              & (~ (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                    >> 0x14U))) & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
                                                   == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)))));
    bufp->fullIData(oldp+269,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q),32);
    bufp->fullBit(oldp+270,(vlSelf->tb_core__DOT__dut__DOT__stall_if));
    bufp->fullBit(oldp+271,(vlSelf->tb_core__DOT__dut__DOT__hazard_stall_if));
    bufp->fullBit(oldp+272,(vlSelf->tb_core__DOT__dut__DOT__mem_stall));
    bufp->fullBit(oldp+273,(((IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_raw) 
                             | (IData)(vlSelf->tb_core__DOT__dut__DOT__trap_ex))));
    bufp->fullBit(oldp+274,(vlSelf->tb_core__DOT__dut__DOT__jump_commit));
    bufp->fullIData(oldp+275,(vlSelf->tb_core__DOT__dut__DOT__jump_target_ex),32);
    bufp->fullBit(oldp+276,(vlSelf->tb_core__DOT__dut__DOT__pred_taken_if));
    bufp->fullIData(oldp+277,(vlSelf->tb_core__DOT__dut__DOT__pred_target_if),32);
    bufp->fullBit(oldp+278,(vlSelf->tb_core__DOT__dut__DOT__br_taken_ex));
    bufp->fullBit(oldp+279,(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q));
    bufp->fullIData(oldp+280,(vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q),32);
    bufp->fullCData(oldp+281,(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr),5);
    bufp->fullCData(oldp+282,(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr),5);
    bufp->fullCData(oldp+283,((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 7U))),5);
    bufp->fullIData(oldp+284,(vlSelf->tb_core__DOT__dut__DOT__id_imm),32);
    bufp->fullIData(oldp+285,(vlSelf->tb_core__DOT__dut__DOT__id_ctrl),22);
    bufp->fullCData(oldp+286,(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q),5);
    bufp->fullIData(oldp+287,(vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q),32);
    bufp->fullBit(oldp+288,(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we));
    bufp->fullBit(oldp+289,(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q));
    bufp->fullCData(oldp+290,(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q),5);
    bufp->fullCData(oldp+291,(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q),5);
    bufp->fullCData(oldp+292,(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q),5);
    bufp->fullIData(oldp+293,(vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q),22);
    bufp->fullBit(oldp+294,(vlSelf->tb_core__DOT__dut__DOT__trap_ex));
    bufp->fullBit(oldp+295,(vlSelf->tb_core__DOT__dut__DOT__jump_taken_raw));
    bufp->fullIData(oldp+296,(vlSelf->tb_core__DOT__dut__DOT__jump_target_raw),32);
    bufp->fullIData(oldp+297,(vlSelf->tb_core__DOT__dut__DOT__ex_alu_result),32);
    bufp->fullIData(oldp+298,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd),32);
    bufp->fullCData(oldp+299,(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel),2);
    bufp->fullCData(oldp+300,(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel),2);
    bufp->fullIData(oldp+301,(vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data),32);
    bufp->fullIData(oldp+302,(vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q),22);
    bufp->fullBit(oldp+303,(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q));
    bufp->fullCData(oldp+304,(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q),5);
    bufp->fullIData(oldp+305,(vlSelf->tb_core__DOT__dut__DOT__mem_rdata),32);
    bufp->fullBit(oldp+306,(vlSelf->tb_core__DOT__dut__DOT__translation_done));
    bufp->fullBit(oldp+307,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid));
    bufp->fullBit(oldp+308,((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                   >> 0x13U))));
    bufp->fullBit(oldp+309,((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                   >> 0x10U))));
    bufp->fullIData(oldp+310,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr),32);
    bufp->fullCData(oldp+311,((3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                     >> 0x11U))),2);
    bufp->fullBit(oldp+312,((1U & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)) 
                                   & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                      >> 6U)))));
    bufp->fullCData(oldp+313,((0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                        >> 2U))),6);
    bufp->fullIData(oldp+314,((vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                               >> 8U)),24);
    bufp->fullIData(oldp+315,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd),32);
    bufp->fullIData(oldp+316,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a),32);
    bufp->fullIData(oldp+317,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b),32);
    bufp->fullBit(oldp+318,(((0x20U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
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
    bufp->fullBit(oldp+319,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__mem_misaligned));
    bufp->fullCData(oldp+320,((0xfU & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                       >> 8U))),4);
    bufp->fullBit(oldp+321,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read));
    bufp->fullBit(oldp+322,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write));
    bufp->fullBit(oldp+323,((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                   >> 0x14U))));
    bufp->fullCData(oldp+324,((0x7fU & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)),7);
    bufp->fullCData(oldp+325,((7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                     >> 0xcU))),3);
    bufp->fullCData(oldp+326,((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                               >> 0x19U)),7);
    bufp->fullIData(oldp+327,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i),32);
    bufp->fullIData(oldp+328,((((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                            >> 0x1fU))) 
                                << 0xcU) | ((0xfe0U 
                                             & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0x14U)) 
                                            | (0x1fU 
                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 7U))))),32);
    bufp->fullIData(oldp+329,((((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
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
    bufp->fullIData(oldp+330,((0xfffff000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)),32);
    bufp->fullIData(oldp+331,((((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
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
    bufp->fullIData(oldp+332,(((IData)(vlSelf->tb_core__DOT__dut__DOT__jump_commit)
                                ? vlSelf->tb_core__DOT__dut__DOT__jump_target_ex
                                : ((IData)(vlSelf->tb_core__DOT__dut__DOT__pred_taken_if)
                                    ? vlSelf->tb_core__DOT__dut__DOT__pred_target_if
                                    : ((IData)(4U) 
                                       + vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q)))),32);
    bufp->fullBit(oldp+333,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req));
    bufp->fullBit(oldp+334,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_busy));
    bufp->fullBit(oldp+335,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit));
    bufp->fullBit(oldp+336,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walk_start));
    bufp->fullBit(oldp+337,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__resp_ack));
    bufp->fullBit(oldp+338,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_ready));
    bufp->fullBit(oldp+339,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_valid));
    bufp->fullBit(oldp+340,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_we));
    bufp->fullIData(oldp+341,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_addr),32);
    bufp->fullIData(oldp+342,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_wdata),32);
    bufp->fullCData(oldp+343,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_size),2);
    bufp->fullBit(oldp+344,(((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_we)) 
                             & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_valid) 
                                & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_ready)))));
    bufp->fullBit(oldp+345,((((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_valid) 
                              & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_ready)) 
                             & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_we))));
    bufp->fullBit(oldp+346,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_access));
    bufp->fullBit(oldp+347,(((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_access) 
                             & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit))));
    bufp->fullBit(oldp+348,(((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit)) 
                             & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_access))));
    bufp->fullIData(oldp+349,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q),32);
    bufp->fullIData(oldp+350,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__wdata_q),32);
    bufp->fullCData(oldp+351,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__size_q),2);
    bufp->fullBit(oldp+352,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__unsigned_q));
    bufp->fullBit(oldp+353,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__we_q));
    bufp->fullBit(oldp+354,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__active));
    bufp->fullIData(oldp+355,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__count),32);
    bufp->fullBit(oldp+356,(((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__active) 
                             & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__we_q) 
                                & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_ready)))));
    bufp->fullSData(oldp+357,((0x3fffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q)),14);
    bufp->fullSData(oldp+358,((0x3fffU & ((IData)(1U) 
                                          + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q))),14);
    bufp->fullSData(oldp+359,((0x3fffU & ((IData)(2U) 
                                          + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q))),14);
    bufp->fullSData(oldp+360,((0x3fffU & ((IData)(3U) 
                                          + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q))),14);
    bufp->fullBit(oldp+361,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit));
    bufp->fullBit(oldp+362,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit_way));
    bufp->fullCData(oldp+363,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set),3);
    bufp->fullIData(oldp+364,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag),25);
    bufp->fullBit(oldp+365,(vlSelf->tb_core__DOT__clk));
    bufp->fullBit(oldp+366,(vlSelf->tb_core__DOT__map_we));
    bufp->fullBit(oldp+367,(vlSelf->tb_core__DOT__map_valid));
    bufp->fullIData(oldp+368,(vlSelf->tb_core__DOT__map_vpn),20);
    bufp->fullIData(oldp+369,(vlSelf->tb_core__DOT__map_ppn),20);
    bufp->fullIData(oldp+370,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem
                              [(0xfffU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                          >> 2U))]),32);
    bufp->fullIData(oldp+371,(((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr))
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
    bufp->fullIData(oldp+372,(((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr))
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
    bufp->fullIData(oldp+373,(((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__size_q))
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
    bufp->fullIData(oldp+374,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word),32);
    bufp->fullIData(oldp+375,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx),32);
    bufp->fullIData(oldp+376,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx),32);
}
