// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core___024root.h"

VL_ATTR_COLD void Vtb_core___024root___eval_static__TOP(Vtb_core___024root* vlSelf);

VL_ATTR_COLD void Vtb_core___024root___eval_static(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_static\n"); );
    // Body
    Vtb_core___024root___eval_static__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
}

VL_ATTR_COLD void Vtb_core___024root___eval_static__TOP(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_core__DOT__rst_n = 0U;
    vlSelf->tb_core__DOT__map_we = 0U;
    vlSelf->tb_core__DOT__map_valid = 0U;
    vlSelf->tb_core__DOT__map_vpn = 0U;
    vlSelf->tb_core__DOT__map_ppn = 0U;
    vlSelf->tb_core__DOT__max_cycles = 0x3e8U;
    vlSelf->tb_core__DOT__expected_faults = 0xffffffffU;
    vlSelf->tb_core__DOT__cycles = 0U;
    vlSelf->tb_core__DOT__faults = 0U;
}

VL_ATTR_COLD void Vtb_core___024root___eval_initial__TOP(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_initial__TOP\n"); );
    // Body
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x1000U, vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i)) {
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem[(0xfffU 
                                                                                & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i)] = 0x13U;
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i);
    }
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[1U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[2U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[3U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[4U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[5U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[6U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[7U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[8U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[9U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xaU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xbU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xcU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xdU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xeU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xfU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x10U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x11U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x12U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x13U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x14U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x15U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x16U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x17U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x18U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x19U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1aU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1bU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1cU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1dU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1eU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0x20U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x4000U, vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i)) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem[(0x3fffU 
                                                                                & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i)] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i);
    }
}

VL_ATTR_COLD void Vtb_core___024root___eval_final__TOP(Vtb_core___024root* vlSelf);

VL_ATTR_COLD void Vtb_core___024root___eval_final(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_final\n"); );
    // Body
    Vtb_core___024root___eval_final__TOP(vlSelf);
}

VL_ATTR_COLD void Vtb_core___024root___eval_final__TOP(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_final__TOP\n"); );
    // Body
    VL_WRITEF("=== Load-Use Coverage Summary (%@) ===\n  load_use_stall_total  : %0d\n  load_use_events       : %0d\n  back_to_back_events   : %0d\n  load_use_rs1_only     : %0d\n  load_use_rs2_only     : %0d\n  load_use_both         : %0d\n  load_to_x0_no_stall   : %0d\n  load_use_store_data   : %0d\n  load_use_load_base    : %0d\n  load_overrides_alu    : %0d\n  double_stall_errors   : %0d (must be 0)\n",
              -1,&(vlSelf->tb_core__DOT__program_file),
              32,vlSelf->tb_core__DOT__cnt_total,32,
              vlSelf->tb_core__DOT__cnt_events,32,vlSelf->tb_core__DOT__cnt_back_to_back,
              32,vlSelf->tb_core__DOT__cnt_rs1_only,
              32,vlSelf->tb_core__DOT__cnt_rs2_only,
              32,vlSelf->tb_core__DOT__cnt_both,32,
              vlSelf->tb_core__DOT__cnt_x0_no_stall,
              32,vlSelf->tb_core__DOT__cnt_store_data,
              32,vlSelf->tb_core__DOT__cnt_load_base,
              32,vlSelf->tb_core__DOT__cnt_override,
              32,vlSelf->tb_core__DOT__cnt_double_stall);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__stl(Vtb_core___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_core___024root___eval_phase__stl(Vtb_core___024root* vlSelf);

VL_ATTR_COLD void Vtb_core___024root___eval_settle(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vtb_core___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_core.sv", 5, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_core___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__stl(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_core___024root___stl_sequent__TOP__0(Vtb_core___024root* vlSelf);

VL_ATTR_COLD void Vtb_core___024root___eval_stl(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_core___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void Vtb_core___024root___eval_triggers__stl(Vtb_core___024root* vlSelf);

VL_ATTR_COLD bool Vtb_core___024root___eval_phase__stl(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_core___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_core___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__act(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_core.clk)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge tb_core.clk or negedge tb_core.rst_n)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @(negedge tb_core.clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__nba(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_core.clk)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge tb_core.clk or negedge tb_core.rst_n)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @(negedge tb_core.clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_core___024root___ctor_var_reset(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_core__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__map_we = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__map_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__map_vpn = VL_RAND_RESET_I(20);
    vlSelf->tb_core__DOT__map_ppn = VL_RAND_RESET_I(20);
    vlSelf->tb_core__DOT__map_full_err = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__map_busy_err = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__perf_cache_accesses = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__perf_cache_hits = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__perf_cache_misses = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__perf_cache_refills = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__perf_tlb_hits = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__perf_tlb_misses = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__perf_page_walks = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__perf_mem_stall_cycles = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__perf_translation_stall_cycles = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__cycle_count = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__instret_count = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__max_cycles = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__expected_faults = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__cycles = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__faults = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__log_fd = 0;
    vlSelf->tb_core__DOT__cov_load_use = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__cov_branch_taken = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__cov_branch_not_taken = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__cov_ex_trap = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__cov_page_fault = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__prev_hazard_stall = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__prev_page_fault = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__cov_stall = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__cov_rs1_m = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__cov_rs2_m = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__cov_stall_prev = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__cnt_total = 0;
    vlSelf->tb_core__DOT__cnt_rs1_only = 0;
    vlSelf->tb_core__DOT__cnt_rs2_only = 0;
    vlSelf->tb_core__DOT__cnt_both = 0;
    vlSelf->tb_core__DOT__cnt_x0_no_stall = 0;
    vlSelf->tb_core__DOT__cnt_store_data = 0;
    vlSelf->tb_core__DOT__cnt_load_base = 0;
    vlSelf->tb_core__DOT__cnt_override = 0;
    vlSelf->tb_core__DOT__cnt_double_stall = 0;
    vlSelf->tb_core__DOT__cnt_events = 0;
    vlSelf->tb_core__DOT__cnt_back_to_back = 0;
    vlSelf->tb_core__DOT__cov_prev_consumer_pc = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__cov_prev_consumer_instr = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT____VdfgTmp_h34041882__0 = 0;
    vlSelf->tb_core__DOT__dut__DOT__stall_if = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__hazard_stall_if = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stall = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__jump_commit = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__jump_target_ex = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__pred_taken_if = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__pred_target_if = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__br_taken_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__br_target_ex = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT__id_imm = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_ctrl = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT__wb_rd_we = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__idex_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__idex_pc_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__idex_imm_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__trap_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__jump_taken_raw = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__jump_target_raw = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_alu_result = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT__mem_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_page_fault = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__translation_done = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT__memwb_retired_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__memwb_retire = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__prev_mem_stall = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(199, vlSelf->tb_core__DOT__dut__DOT__held_idex_state);
    VL_RAND_RESET_W(124, vlSelf->tb_core__DOT__dut__DOT__held_exmem_state);
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 4096; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 31; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT____Vlvbound_h41f78afe__0 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__mem_misaligned = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[__Vi0] = VL_RAND_RESET_I(2);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__vld[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tag[__Vi0] = VL_RAND_RESET_I(24);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_busy = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walk_start = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__pt_full = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__resp_ack = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_ready = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_we = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_wdata = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_size = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_access = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_seen = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn = VL_RAND_RESET_I(20);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_offset = VL_RAND_RESET_I(12);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_refill_en = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_done = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_ppn = VL_RAND_RESET_I(20);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[__Vi0] = VL_RAND_RESET_I(20);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[__Vi0] = VL_RAND_RESET_I(20);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[__Vi0] = VL_RAND_RESET_I(3);
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn = VL_RAND_RESET_I(20);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk4__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk5__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk6__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk3__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__state_q = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[__Vi0] = VL_RAND_RESET_I(20);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[__Vi0] = VL_RAND_RESET_I(20);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__req_vpn_q = VL_RAND_RESET_I(20);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__index_q = VL_RAND_RESET_I(3);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__wdata_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__size_q = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__unsigned_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__we_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__active = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__count = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 16384; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state = VL_RAND_RESET_I(3);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 2; ++__Vi1) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid[__Vi0][__Vi1] = VL_RAND_RESET_I(1);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 2; ++__Vi1) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags[__Vi0][__Vi1] = VL_RAND_RESET_I(25);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 2; ++__Vi1) {
            for (int __Vi2 = 0; __Vi2 < 4; ++__Vi2) {
                vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[__Vi0][__Vi1][__Vi2] = VL_RAND_RESET_I(32);
            }
        }
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__addr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__wdata_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__we_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unsigned_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__size_q = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__set_q = VL_RAND_RESET_I(3);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tag_q = VL_RAND_RESET_I(25);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__offset_q = VL_RAND_RESET_I(4);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__refill_word = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__victim_way = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit_way = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set = VL_RAND_RESET_I(3);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag = VL_RAND_RESET_I(25);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__response_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__s = 0;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__unnamedblk3__DOT__w = 0;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k = 0;
    vlSelf->__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__8__Vfuncout = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__9__Vfuncout = VL_RAND_RESET_I(2);
    vlSelf->__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__active = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__count = VL_RAND_RESET_I(32);
    vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__rst_n__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
