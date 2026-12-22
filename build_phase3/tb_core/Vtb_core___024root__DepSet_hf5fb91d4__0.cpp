// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core__Syms.h"
#include "Vtb_core___024root.h"

VlCoroutine Vtb_core___024root___eval_initial__TOP__Vtiming__1____Vfork_1__0(Vtb_core___024root* vlSelf);

VL_INLINE_OPT VlCoroutine Vtb_core___024root___eval_initial__TOP__Vtiming__1(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Init
    VlWide<3>/*95:0*/ __Vtemp_1;
    VlWide<4>/*127:0*/ __Vtemp_2;
    VlWide<4>/*127:0*/ __Vtemp_3;
    VlWide<4>/*127:0*/ __Vtemp_4;
    // Body
    __Vtemp_1[0U] = 0x4d3d2573U;
    __Vtemp_1[1U] = 0x4f475241U;
    __Vtemp_1[2U] = 0x5052U;
    if (VL_UNLIKELY((! VL_VALUEPLUSARGS_INN(64, VL_CVT_PACK_STR_NW(3, __Vtemp_1), 
                                            vlSelf->tb_core__DOT__program_file)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_core.sv:113: Assertion failed in %Ntb_core: tb_core: missing +PROGRAM=<hex>\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tb/tb_core.sv", 113, "");
    }
    __Vtemp_2[0U] = 0x533d2564U;
    __Vtemp_2[1U] = 0x59434c45U;
    __Vtemp_2[2U] = 0x41585f43U;
    __Vtemp_2[3U] = 0x4dU;
    (void)VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(4, __Vtemp_2), 
                               vlSelf->tb_core__DOT__max_cycles);
    __Vtemp_3[0U] = 0x533d2564U;
    __Vtemp_3[1U] = 0x41554c54U;
    __Vtemp_3[2U] = 0x43545f46U;
    __Vtemp_3[3U] = 0x45585045U;
    (void)VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(4, __Vtemp_3), 
                               vlSelf->tb_core__DOT__expected_faults);
    vlSymsp->_vm_contextp__->dumpfile(std::string{"dump.vcd"});
    vlSymsp->_traceDumpOpen();
    __Vtemp_4[0U] = 0x2e747874U;
    __Vtemp_4[1U] = 0x5f6c6f67U;
    __Vtemp_4[2U] = 0x74697265U;
    __Vtemp_4[3U] = 0x7265U;
    vlSelf->tb_core__DOT__log_fd = VL_FOPEN_NN(VL_CVT_PACK_STR_NW(4, __Vtemp_4)
                                               , std::string{"w"});
    ;
    if (VL_UNLIKELY((0U == vlSelf->tb_core__DOT__log_fd))) {
        VL_WRITEF("[%0t] %%Fatal: tb_core.sv:123: Assertion failed in %Ntb_core: tb_core: cannot open retire_log.txt\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tb/tb_core.sv", 123, "");
    }
    VL_READMEM_N(true, 32, 4096, 0, VL_CVT_PACK_STR_NN(vlSelf->tb_core__DOT__program_file)
                 ,  &(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem)
                 , 0, ~0ULL);
    co_await vlSelf->__VtrigSched_h3f7a0c1e__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_core.clk)", 
                                                       "tb/tb_core.sv", 
                                                       127);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h3f7a0c1e__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_core.clk)", 
                                                       "tb/tb_core.sv", 
                                                       127);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h3f7a0c1e__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_core.clk)", 
                                                       "tb/tb_core.sv", 
                                                       127);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_core__DOT__rst_n = 1U;
    Vtb_core___024root___eval_initial__TOP__Vtiming__1____Vfork_1__0(vlSelf);
    while (VL_LTS_III(32, vlSelf->tb_core__DOT__cycles, vlSelf->tb_core__DOT__max_cycles)) {
        co_await vlSelf->__VtrigSched_h3f7a0a5b__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_core.clk)", 
                                                           "tb/tb_core.sv", 
                                                           141);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_core__DOT__cycles = ((IData)(1U) 
                                        + vlSelf->tb_core__DOT__cycles);
        if (vlSelf->tb_core__DOT__dut__DOT__mem_page_fault) {
            vlSelf->tb_core__DOT__faults = ((IData)(1U) 
                                            + vlSelf->tb_core__DOT__faults);
        }
        if (vlSelf->tb_core__DOT__dut__DOT__memwb_retire) {
            if (VL_UNLIKELY(((vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                              >> 0x15U) & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q))))) {
                VL_FWRITEF(vlSelf->tb_core__DOT__log_fd,"%08x R %0# %08x\n",
                           32,(vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                               - (IData)(4U)),5,(IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q),
                           32,vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q);
            }
            if (VL_UNLIKELY((0x80000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q))) {
                VL_FWRITEF(vlSelf->tb_core__DOT__log_fd,"%08x M %08x %08x %0#\n",
                           32,(vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                               - (IData)(4U)),32,vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q,
                           32,vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q,
                           2,(3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                    >> 0x11U)));
            }
            if (VL_UNLIKELY((2U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q))) {
                VL_FCLOSE_I(vlSelf->tb_core__DOT__log_fd); if (VL_UNLIKELY(
                                                                           (VL_LTES_III(32, 0U, vlSelf->tb_core__DOT__expected_faults) 
                                                                            & (vlSelf->tb_core__DOT__faults 
                                                                               != vlSelf->tb_core__DOT__expected_faults)))) {
                    VL_WRITEF("[%0t] %%Fatal: tb_core.sv:167: Assertion failed in %Ntb_core: tb_core: expected %0d page faults, observed %0d\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,vlSymsp->name(),32,
                              vlSelf->tb_core__DOT__expected_faults,
                              32,vlSelf->tb_core__DOT__faults);
                    VL_STOP_MT("tb/tb_core.sv", 167, "");
                }
                VL_WRITEF("tb_core: EBREAK retired\nPASS: core run finished in %0d cycles (%0d page faults)\nPERF: retired=%0# cache_access=%0# hits=%0# misses=%0# refills=%0#\nFCOV: load_use=%0d branch_taken=%0d branch_not_taken=%0d ex_trap=%0d page_fault=%0d cache_hit=%0# cache_miss=%0# tlb_hit=%0# tlb_miss=%0# page_walk=%0#\nPERF: tlb_hits=%0# tlb_misses=%0# page_walks=%0# mem_stall=%0# translation_stall=%0# CPI=%0f\n",
                          32,vlSelf->tb_core__DOT__cycles,
                          32,vlSelf->tb_core__DOT__faults,
                          32,vlSelf->tb_core__DOT__instret_count,
                          32,vlSelf->tb_core__DOT__perf_cache_accesses,
                          32,vlSelf->tb_core__DOT__perf_cache_hits,
                          32,vlSelf->tb_core__DOT__perf_cache_misses,
                          32,vlSelf->tb_core__DOT__perf_cache_refills,
                          32,vlSelf->tb_core__DOT__cov_load_use,
                          32,vlSelf->tb_core__DOT__cov_branch_taken,
                          32,vlSelf->tb_core__DOT__cov_branch_not_taken,
                          32,vlSelf->tb_core__DOT__cov_ex_trap,
                          32,vlSelf->tb_core__DOT__cov_page_fault,
                          32,vlSelf->tb_core__DOT__perf_cache_hits,
                          32,vlSelf->tb_core__DOT__perf_cache_misses,
                          32,vlSelf->tb_core__DOT__perf_tlb_hits,
                          32,vlSelf->tb_core__DOT__perf_tlb_misses,
                          32,vlSelf->tb_core__DOT__perf_page_walks,
                          32,vlSelf->tb_core__DOT__perf_tlb_hits,
                          32,vlSelf->tb_core__DOT__perf_tlb_misses,
                          32,vlSelf->tb_core__DOT__perf_page_walks,
                          32,vlSelf->tb_core__DOT__perf_mem_stall_cycles,
                          32,vlSelf->tb_core__DOT__perf_translation_stall_cycles,
                          64,((0U == vlSelf->tb_core__DOT__instret_count)
                               ? 0.0 : (VL_ITOR_D_I(32, vlSelf->tb_core__DOT__cycle_count) 
                                        / VL_ITOR_D_I(32, vlSelf->tb_core__DOT__instret_count))));
                VL_FINISH_MT("tb/tb_core.sv", 198, "");
            }
        }
    }
    VL_FCLOSE_I(vlSelf->tb_core__DOT__log_fd); VL_WRITEF("[%0t] %%Fatal: tb_core.sv:204: Assertion failed in %Ntb_core: tb_core: max cycle count reached (%0d)\n",
                                                         64,
                                                         VL_TIME_UNITED_Q(1000),
                                                         -9,
                                                         vlSymsp->name(),
                                                         32,
                                                         vlSelf->tb_core__DOT__max_cycles);
    VL_STOP_MT("tb/tb_core.sv", 204, "");
    vlSelf->__Vm_traceActivity[2U] = 1U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__act(Vtb_core___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_core___024root___eval_triggers__act(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSelf->tb_core__DOT__clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__clk__0))));
    vlSelf->__VactTriggered.set(1U, (((IData)(vlSelf->tb_core__DOT__clk) 
                                      & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__clk__0))) 
                                     | ((~ (IData)(vlSelf->tb_core__DOT__rst_n)) 
                                        & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__rst_n__0))));
    vlSelf->__VactTriggered.set(2U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__VactTriggered.set(3U, ((~ (IData)(vlSelf->tb_core__DOT__clk)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__clk__0)));
    vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__clk__0 
        = vlSelf->tb_core__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__rst_n__0 
        = vlSelf->tb_core__DOT__rst_n;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_core___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__0(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__0\n"); );
    // Init
    IData/*31:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__Vfuncout;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__Vfuncout = 0;
    IData/*31:0*/ __Vilp;
    IData/*31:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__old_word;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__new_data;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__new_data = 0;
    CData/*1:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__size;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__size = 0;
    CData/*1:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__lane;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__lane = 0;
    IData/*31:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__v;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__v = 0;
    IData/*31:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__Vfuncout;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__word;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__word = 0;
    CData/*1:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__size;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__size = 0;
    CData/*0:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__uns;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__uns = 0;
    CData/*1:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__lane;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__lane = 0;
    CData/*7:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__b;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__b = 0;
    SData/*15:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__h;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__h = 0;
    IData/*31:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__Vfuncout;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__old_word;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__old_word = 0;
    IData/*31:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__new_data;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__new_data = 0;
    CData/*1:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__size;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__size = 0;
    CData/*1:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__lane;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__lane = 0;
    IData/*31:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__v;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__v = 0;
    IData/*31:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__Vfuncout;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__word;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__word = 0;
    CData/*1:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__size;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__size = 0;
    CData/*0:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__uns;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__uns = 0;
    CData/*1:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__lane;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__lane = 0;
    CData/*7:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__b;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__b = 0;
    SData/*15:0*/ __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__h;
    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__h = 0;
    CData/*5:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0 = 0;
    CData/*5:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt__v0 = 0;
    CData/*5:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1;
    __Vdlyvval__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1;
    __Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1 = 0;
    CData/*5:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2;
    __Vdlyvval__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2;
    __Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2 = 0;
    CData/*5:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__vld__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__vld__v0 = 0;
    CData/*5:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tag__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tag__v0 = 0;
    IData/*23:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tag__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tag__v0 = 0;
    CData/*5:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt__v1;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt__v1 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt__v1;
    __Vdlyvval__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v3;
    __Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v3 = 0;
    CData/*1:0*/ __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q;
    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0 = 0;
    IData/*19:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1 = 0;
    IData/*19:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v2;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v2 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0 = 0;
    IData/*19:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1 = 0;
    IData/*19:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2 = 0;
    IData/*19:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v3;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v3 = 0;
    CData/*2:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v0 = 0;
    CData/*2:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v1;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v1;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v1 = 0;
    CData/*2:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v2;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v2;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v2 = 0;
    CData/*2:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v3;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v3 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v3;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v3 = 0;
    CData/*2:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v4;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v4 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v4;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v4 = 0;
    CData/*2:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v5;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v5 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v5;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v5 = 0;
    CData/*2:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v6;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v6 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v6;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v6 = 0;
    CData/*2:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v7;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v7 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v7;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v7 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v8;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v8 = 0;
    CData/*2:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v8;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v8 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v8;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v8 = 0;
    CData/*2:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v9;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v9 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v9;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v9 = 0;
    CData/*2:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v10;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v10 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v10;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v10 = 0;
    CData/*2:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v11;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v11 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v11;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v11 = 0;
    CData/*2:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v12;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v12 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v12;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v12 = 0;
    CData/*2:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v13;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v13 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v13;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v13 = 0;
    CData/*2:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v14;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v14 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v14;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v14 = 0;
    CData/*2:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v15;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v15 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v15;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v15 = 0;
    CData/*2:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v16;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v16 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v16;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v16 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v17;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v17 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v17;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v17 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v18;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v18 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v1;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v1;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v1 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v2;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v2;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v3;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v3 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0 = 0;
    IData/*19:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0 = 0;
    IData/*19:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v1;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v1 = 0;
    IData/*19:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v1;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v1 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v1;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v1;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v1;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v1 = 0;
    CData/*2:0*/ __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state;
    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v0 = 0;
    CData/*0:0*/ __Vdlyvdim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v0;
    __Vdlyvdim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v0 = 0;
    CData/*1:0*/ __Vdlyvdim2__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v0;
    __Vdlyvdim2__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0 = 0;
    CData/*0:0*/ __Vdlyvdim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0;
    __Vdlyvdim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags__v0 = 0;
    CData/*0:0*/ __Vdlyvdim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags__v0;
    __Vdlyvdim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags__v0 = 0;
    IData/*24:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v0 = 0;
    CData/*0:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v1;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v1 = 0;
    CData/*0:0*/ __Vdlyvdim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v1;
    __Vdlyvdim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v1 = 0;
    CData/*1:0*/ __Vdlyvdim2__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v1;
    __Vdlyvdim2__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v1 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v1;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v1;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v1 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1 = 0;
    CData/*0:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v2;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v2 = 0;
    CData/*0:0*/ __Vdlyvdim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v2;
    __Vdlyvdim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v2 = 0;
    CData/*1:0*/ __Vdlyvdim2__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v2;
    __Vdlyvdim2__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v2 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v2;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v2;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v3;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v3 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v2;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v2 = 0;
    // Body
    vlSelf->__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__count 
        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__count;
    vlSelf->__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__active 
        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__active;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v1 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v2 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v3 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v1 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v2 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v3 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v4 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v5 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v6 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v7 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v8 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v9 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v10 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v11 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v12 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v13 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v14 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v15 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v16 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v17 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v18 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v1 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v1 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v3 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v3 = 0U;
    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q 
        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v2 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v1 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v2 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v3 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v2 = 0U;
    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state 
        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state;
    if ((1U & (~ (IData)(vlSelf->tb_core__DOT__rst_n)))) {
        vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__unnamedblk1__DOT__i = 0x40U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk3__DOT__i = 8U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__unnamedblk2__DOT__i = 8U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__unnamedblk3__DOT__w = 2U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k = 4U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__s = 8U;
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        if (vlSelf->tb_core__DOT__map_we) {
            if ((0xffffffffU != vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx)) {
                vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk5__DOT__i = 8U;
                __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v0 = 1U;
                __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v0 
                    = (7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx);
                if ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
                     [0U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [0U] > vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [(7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v0 
                        = (7U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                 [0U] - (IData)(1U)));
                    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v0 = 1U;
                }
                if ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
                     [1U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [1U] > vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [(7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v1 
                        = (7U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                 [1U] - (IData)(1U)));
                    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v1 = 1U;
                }
                if ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
                     [2U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [2U] > vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [(7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v2 
                        = (7U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                 [2U] - (IData)(1U)));
                    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v2 = 1U;
                }
                if ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
                     [3U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [3U] > vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [(7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v3 
                        = (7U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                 [3U] - (IData)(1U)));
                    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v3 = 1U;
                }
                if ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
                     [4U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [4U] > vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [(7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v4 
                        = (7U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                 [4U] - (IData)(1U)));
                    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v4 = 1U;
                }
                if ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
                     [5U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [5U] > vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [(7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v5 
                        = (7U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                 [5U] - (IData)(1U)));
                    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v5 = 1U;
                }
                if ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
                     [6U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [6U] > vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [(7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v6 
                        = (7U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                 [6U] - (IData)(1U)));
                    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v6 = 1U;
                }
                if ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
                     [7U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [7U] > vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                             [(7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v7 
                        = (7U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                 [7U] - (IData)(1U)));
                    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v7 = 1U;
                }
            }
        } else if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_refill_en) {
            if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx)) {
                if ((0xffffffffU != vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
                    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v1 = 1U;
                    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v1 
                        = (7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx);
                    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v8 
                        = (7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
                    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v8 = 1U;
                    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v8 
                        = (7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx);
                } else {
                    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v2 = 1U;
                    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v2 
                        = (7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx);
                    if ((0U != vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                         [0U])) {
                        __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v9 
                            = (7U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                     [0U] - (IData)(1U)));
                        __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v9 = 1U;
                    }
                    if ((0U != vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                         [1U])) {
                        __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v10 
                            = (7U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                     [1U] - (IData)(1U)));
                        __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v10 = 1U;
                    }
                    if ((0U != vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                         [2U])) {
                        __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v11 
                            = (7U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                     [2U] - (IData)(1U)));
                        __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v11 = 1U;
                    }
                    if ((0U != vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                         [3U])) {
                        __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v12 
                            = (7U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                     [3U] - (IData)(1U)));
                        __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v12 = 1U;
                    }
                    if ((0U != vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                         [4U])) {
                        __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v13 
                            = (7U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                     [4U] - (IData)(1U)));
                        __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v13 = 1U;
                    }
                    if ((0U != vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                         [5U])) {
                        __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v14 
                            = (7U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                     [5U] - (IData)(1U)));
                        __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v14 = 1U;
                    }
                    if ((0U != vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                         [6U])) {
                        __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v15 
                            = (7U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                     [6U] - (IData)(1U)));
                        __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v15 = 1U;
                    }
                    if ((0U != vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                         [7U])) {
                        __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v16 
                            = (7U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
                                     [7U] - (IData)(1U)));
                        __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v16 = 1U;
                    }
                    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v17 = 1U;
                    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v17 
                        = (7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx);
                }
            }
        }
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__map_we)))) {
            if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_refill_en) {
                if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx)) {
                    if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
                        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk6__DOT__i = 8U;
                    }
                    if ((0xffffffffU != vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
                        __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0 
                            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn;
                        __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0 = 1U;
                        __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0 
                            = (7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx);
                    } else {
                        __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1 
                            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn;
                        __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1 = 1U;
                        __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1 
                            = (7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx);
                    }
                }
                if ((0xffffffffU != vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx)) {
                    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0 
                        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_ppn;
                    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0 = 1U;
                    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0 
                        = (7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx);
                } else if ((0xffffffffU != vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
                    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1 
                        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_ppn;
                    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1 = 1U;
                    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1 
                        = (7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx);
                } else {
                    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2 
                        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_ppn;
                    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2 = 1U;
                    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2 
                        = (7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx);
                }
            }
        }
        vlSelf->tb_core__DOT__cycle_count = ((IData)(1U) 
                                             + vlSelf->tb_core__DOT__cycle_count);
        if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_access) {
            vlSelf->tb_core__DOT__perf_cache_accesses 
                = ((IData)(1U) + vlSelf->tb_core__DOT__perf_cache_accesses);
        }
        if (vlSelf->tb_core__DOT__dut__DOT__memwb_retire) {
            vlSelf->tb_core__DOT__instret_count = ((IData)(1U) 
                                                   + vlSelf->tb_core__DOT__instret_count);
        }
        if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walk_start) {
            vlSelf->tb_core__DOT__perf_page_walks = 
                ((IData)(1U) + vlSelf->tb_core__DOT__perf_page_walks);
            vlSelf->tb_core__DOT__perf_tlb_misses = 
                ((IData)(1U) + vlSelf->tb_core__DOT__perf_tlb_misses);
        }
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_access) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit))) {
            vlSelf->tb_core__DOT__perf_cache_hits = 
                ((IData)(1U) + vlSelf->tb_core__DOT__perf_cache_hits);
        }
        if (((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit)) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_access))) {
            vlSelf->tb_core__DOT__perf_cache_misses 
                = ((IData)(1U) + vlSelf->tb_core__DOT__perf_cache_misses);
        }
        if (vlSelf->tb_core__DOT__dut__DOT__mem_stall) {
            vlSelf->tb_core__DOT__perf_mem_stall_cycles 
                = ((IData)(1U) + vlSelf->tb_core__DOT__perf_mem_stall_cycles);
        }
        if (((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state)) 
             & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_ready) 
                & (3U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__refill_word))))) {
            vlSelf->tb_core__DOT__perf_cache_refills 
                = ((IData)(1U) + vlSelf->tb_core__DOT__perf_cache_refills);
        }
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_seen)))) {
            vlSelf->tb_core__DOT__perf_tlb_hits = ((IData)(1U) 
                                                   + vlSelf->tb_core__DOT__perf_tlb_hits);
        }
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__translation_done)))) {
            vlSelf->tb_core__DOT__perf_translation_stall_cycles 
                = ((IData)(1U) + vlSelf->tb_core__DOT__perf_translation_stall_cycles);
        }
        if ((((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)) 
              & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                 >> 6U)) & (0U == (3U & vlSelf->tb_core__DOT__dut__DOT__br_target_ex)))) {
            if ((vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__vld
                 [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                            >> 2U))] & (vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tag
                                        [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                                   >> 2U))] 
                                        == (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                            >> 8U)))) {
                if (vlSelf->tb_core__DOT__dut__DOT__br_taken_ex) {
                    if ((3U != vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                         [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                    >> 2U))])) {
                        __Vdlyvval__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0 
                            = (3U & ((IData)(1U) + 
                                     vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                                     [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                                >> 2U))]));
                        __Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0 = 1U;
                        __Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0 
                            = (0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                        >> 2U));
                    }
                    __Vdlyvval__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt__v0 
                        = vlSelf->tb_core__DOT__dut__DOT__br_target_ex;
                    __Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt__v0 = 1U;
                    __Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt__v0 
                        = (0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                    >> 2U));
                } else if ((0U != vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                       >> 2U))])) {
                    __Vdlyvval__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1 
                        = (3U & (vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                                 [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                            >> 2U))] 
                                 - (IData)(1U)));
                    __Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1 = 1U;
                    __Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1 
                        = (0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                    >> 2U));
                }
            } else {
                __Vdlyvval__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2 
                    = ((IData)(vlSelf->tb_core__DOT__dut__DOT__br_taken_ex)
                        ? 2U : 1U);
                __Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2 = 1U;
                __Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2 
                    = (0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                >> 2U));
                __Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__vld__v0 
                    = (0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                >> 2U));
                __Vdlyvval__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tag__v0 
                    = (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                       >> 8U);
                __Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tag__v0 
                    = (0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                >> 2U));
                __Vdlyvval__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt__v1 
                    = vlSelf->tb_core__DOT__dut__DOT__br_target_ex;
                __Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt__v1 
                    = (0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                >> 2U));
            }
        }
    } else {
        vlSelf->tb_core__DOT__cycle_count = 0U;
        vlSelf->tb_core__DOT__perf_cache_accesses = 0U;
        vlSelf->tb_core__DOT__instret_count = 0U;
        vlSelf->tb_core__DOT__perf_page_walks = 0U;
        vlSelf->tb_core__DOT__perf_tlb_misses = 0U;
        vlSelf->tb_core__DOT__perf_cache_hits = 0U;
        vlSelf->tb_core__DOT__perf_cache_misses = 0U;
        vlSelf->tb_core__DOT__perf_mem_stall_cycles = 0U;
        vlSelf->tb_core__DOT__perf_cache_refills = 0U;
        vlSelf->tb_core__DOT__perf_tlb_hits = 0U;
        vlSelf->tb_core__DOT__perf_translation_stall_cycles = 0U;
        __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v3 = 1U;
        __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v18 = 1U;
        __Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v3 = 1U;
        __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v3 = 1U;
        __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v2 = 1U;
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)))) {
            if (((~ (IData)(vlSelf->tb_core__DOT__cov_rs2_m)) 
                 & (IData)(vlSelf->tb_core__DOT____VdfgTmp_h34041882__0))) {
                vlSelf->tb_core__DOT__cnt_rs1_only 
                    = ((IData)(1U) + vlSelf->tb_core__DOT__cnt_rs1_only);
            }
            if (((IData)(vlSelf->tb_core__DOT__cov_stall) 
                 & ((~ (IData)(vlSelf->tb_core__DOT__cov_rs1_m)) 
                    & (IData)(vlSelf->tb_core__DOT__cov_rs2_m)))) {
                vlSelf->tb_core__DOT__cnt_rs2_only 
                    = ((IData)(1U) + vlSelf->tb_core__DOT__cnt_rs2_only);
            }
            if (((IData)(vlSelf->tb_core__DOT____VdfgTmp_h34041882__0) 
                 & (IData)(vlSelf->tb_core__DOT__cov_rs2_m))) {
                vlSelf->tb_core__DOT__cnt_both = ((IData)(1U) 
                                                  + vlSelf->tb_core__DOT__cnt_both);
            }
            if ((((((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)) 
                    & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_commit))) 
                   & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read)) 
                  & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
                 & (~ (IData)(vlSelf->tb_core__DOT__cov_stall)))) {
                vlSelf->tb_core__DOT__cnt_x0_no_stall 
                    = ((IData)(1U) + vlSelf->tb_core__DOT__cnt_x0_no_stall);
            }
            if (((((IData)(vlSelf->tb_core__DOT__cov_stall) 
                   & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
                  & (vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                     >> 0x13U)) & (IData)(vlSelf->tb_core__DOT__cov_rs2_m))) {
                vlSelf->tb_core__DOT__cnt_store_data 
                    = ((IData)(1U) + vlSelf->tb_core__DOT__cnt_store_data);
            }
            if (((((IData)(vlSelf->tb_core__DOT__cov_stall) 
                   & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
                  & (vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                     >> 0x14U)) & (IData)(vlSelf->tb_core__DOT__cov_rs1_m))) {
                vlSelf->tb_core__DOT__cnt_load_base 
                    = ((IData)(1U) + vlSelf->tb_core__DOT__cnt_load_base);
            }
            if (((((IData)(vlSelf->tb_core__DOT__cov_stall) 
                   & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write)) 
                  & (~ (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                        >> 0x14U))) & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
                                       == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)))) {
                vlSelf->tb_core__DOT__cnt_override 
                    = ((IData)(1U) + vlSelf->tb_core__DOT__cnt_override);
            }
            if (vlSelf->tb_core__DOT__cov_stall) {
                vlSelf->tb_core__DOT__cnt_total = ((IData)(1U) 
                                                   + vlSelf->tb_core__DOT__cnt_total);
            }
            if (vlSelf->tb_core__DOT__cov_stall) {
                if (VL_UNLIKELY((((IData)(vlSelf->tb_core__DOT__cov_stall_prev) 
                                  & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                                     == vlSelf->tb_core__DOT__cov_prev_consumer_pc)) 
                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                    == vlSelf->tb_core__DOT__cov_prev_consumer_instr)))) {
                    VL_WRITEF("[%0t] %%Error: tb_core.sv:271: Assertion failed in %Ntb_core: load-use hazard for the same consumer stalled for more than one cycle\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,vlSymsp->name());
                    vlSelf->tb_core__DOT__cnt_double_stall 
                        = ((IData)(1U) + vlSelf->tb_core__DOT__cnt_double_stall);
                    VL_STOP_MT("tb/tb_core.sv", 271, "");
                } else {
                    vlSelf->tb_core__DOT__cnt_events 
                        = ((IData)(1U) + vlSelf->tb_core__DOT__cnt_events);
                    if (vlSelf->tb_core__DOT__cov_stall_prev) {
                        vlSelf->tb_core__DOT__cnt_back_to_back 
                            = ((IData)(1U) + vlSelf->tb_core__DOT__cnt_back_to_back);
                    }
                }
                vlSelf->tb_core__DOT__cov_prev_consumer_pc 
                    = vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q;
                vlSelf->tb_core__DOT__cov_prev_consumer_instr 
                    = vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q;
            }
            vlSelf->tb_core__DOT__cov_stall_prev = vlSelf->tb_core__DOT__cov_stall;
        }
    } else {
        vlSelf->tb_core__DOT__cnt_total = 0U;
        vlSelf->tb_core__DOT__cnt_rs1_only = 0U;
        vlSelf->tb_core__DOT__cnt_rs2_only = 0U;
        vlSelf->tb_core__DOT__cnt_both = 0U;
        vlSelf->tb_core__DOT__cnt_x0_no_stall = 0U;
        vlSelf->tb_core__DOT__cnt_store_data = 0U;
        vlSelf->tb_core__DOT__cnt_load_base = 0U;
        vlSelf->tb_core__DOT__cnt_override = 0U;
        vlSelf->tb_core__DOT__cnt_double_stall = 0U;
        vlSelf->tb_core__DOT__cnt_events = 0U;
        vlSelf->tb_core__DOT__cnt_back_to_back = 0U;
        vlSelf->tb_core__DOT__cov_stall_prev = 0U;
        vlSelf->tb_core__DOT__cov_prev_consumer_pc = 0U;
        vlSelf->tb_core__DOT__cov_prev_consumer_instr = 0U;
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        if (vlSelf->tb_core__DOT__dut__DOT__prev_mem_stall) {
            if (vlSymsp->_vm_contextp__->assertOn()) {
                if ((0U != ((((((((IData)((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q)) 
                                            << 0x20U) 
                                           | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q)))) 
                                  ^ vlSelf->tb_core__DOT__dut__DOT__held_idex_state[0U]) 
                                 | (((0xfffffffeU & 
                                      (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
                                        << 0x1cU) | 
                                       (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                                         << 0x17U) 
                                        | (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                           << 1U)))) 
                                     | (IData)(((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q)) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q))) 
                                                >> 0x20U))) 
                                    ^ vlSelf->tb_core__DOT__dut__DOT__held_idex_state[1U])) 
                                | (((vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                                     << 6U) | (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q) 
                                                << 1U) 
                                               | (1U 
                                                  & ((1U 
                                                      & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
                                                         >> 4U)) 
                                                     | ((1U 
                                                         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                                                            >> 9U)) 
                                                        | (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                           >> 0x1fU)))))) 
                                   ^ vlSelf->tb_core__DOT__dut__DOT__held_idex_state[2U])) 
                               | (((vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                                    >> 0x1aU) | (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                                                 << 6U)) 
                                  ^ vlSelf->tb_core__DOT__dut__DOT__held_idex_state[3U])) 
                              | (((vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                                   >> 0x1aU) | ((IData)(
                                                        (((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pc_q)) 
                                                          << 0x20U) 
                                                         | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q)))) 
                                                << 6U)) 
                                 ^ vlSelf->tb_core__DOT__dut__DOT__held_idex_state[4U])) 
                             | ((((IData)((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pc_q)) 
                                            << 0x20U) 
                                           | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q)))) 
                                  >> 0x1aU) | ((IData)(
                                                       ((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pc_q)) 
                                                          << 0x20U) 
                                                         | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q))) 
                                                        >> 0x20U)) 
                                               << 6U)) 
                                ^ vlSelf->tb_core__DOT__dut__DOT__held_idex_state[5U])) 
                            | ((((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                                 << 6U) | ((IData)(
                                                   ((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pc_q)) 
                                                      << 0x20U) 
                                                     | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q))) 
                                                    >> 0x20U)) 
                                           >> 0x1aU)) 
                               ^ vlSelf->tb_core__DOT__dut__DOT__held_idex_state[6U])))) {
                    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                        VL_WRITEF("[%0t] %%Error: core_top.sv:457: Assertion failed in %Ntb_core.dut: ID/EX state changed during memory stall\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,vlSymsp->name());
                        VL_STOP_MT("rtl/core_top.sv", 457, "");
                    }
                }
            }
            if (vlSymsp->_vm_contextp__->assertOn()) {
                if ((0U != ((((((vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                                 << 0x1bU) | (((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
                                               << 0x16U) 
                                              | vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q)) 
                               ^ vlSelf->tb_core__DOT__dut__DOT__held_exmem_state[0U]) 
                              | (((vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                                   >> 5U) | ((IData)(
                                                     (((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)) 
                                                       << 0x20U) 
                                                      | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q)))) 
                                             << 0x1bU)) 
                                 ^ vlSelf->tb_core__DOT__dut__DOT__held_exmem_state[1U])) 
                             | ((((IData)((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)) 
                                            << 0x20U) 
                                           | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q)))) 
                                  >> 5U) | ((IData)(
                                                    ((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)) 
                                                       << 0x20U) 
                                                      | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q))) 
                                                     >> 0x20U)) 
                                            << 0x1bU)) 
                                ^ vlSelf->tb_core__DOT__dut__DOT__held_exmem_state[2U])) 
                            | ((((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
                                 << 0x1bU) | ((IData)(
                                                      ((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)) 
                                                         << 0x20U) 
                                                        | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q))) 
                                                       >> 0x20U)) 
                                              >> 5U)) 
                               ^ vlSelf->tb_core__DOT__dut__DOT__held_exmem_state[3U])))) {
                    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                        VL_WRITEF("[%0t] %%Error: core_top.sv:461: Assertion failed in %Ntb_core.dut: EX/MEM state changed during memory stall\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,vlSymsp->name());
                        VL_STOP_MT("rtl/core_top.sv", 461, "");
                    }
                }
            }
        }
        if (vlSelf->tb_core__DOT__dut__DOT__mem_stall) {
            vlSelf->tb_core__DOT__dut__DOT__prev_mem_stall = 1U;
            vlSelf->tb_core__DOT__dut__DOT__held_idex_state[0U] 
                = (IData)((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q)) 
                            << 0x20U) | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q))));
            vlSelf->tb_core__DOT__dut__DOT__held_idex_state[1U] 
                = ((0xfffffffeU & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
                                    << 0x1cU) | (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                                                  << 0x17U) 
                                                 | (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                    << 1U)))) 
                   | (IData)(((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q)) 
                                << 0x20U) | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q))) 
                              >> 0x20U)));
            vlSelf->tb_core__DOT__dut__DOT__held_idex_state[2U] 
                = ((vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                    << 6U) | (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q) 
                               << 1U) | (1U & ((1U 
                                                & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
                                                   >> 4U)) 
                                               | ((1U 
                                                   & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                                                      >> 9U)) 
                                                  | (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                     >> 0x1fU))))));
            vlSelf->tb_core__DOT__dut__DOT__held_idex_state[3U] 
                = ((vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                    >> 0x1aU) | (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                                 << 6U));
            vlSelf->tb_core__DOT__dut__DOT__held_idex_state[4U] 
                = ((vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                    >> 0x1aU) | ((IData)((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pc_q)) 
                                           << 0x20U) 
                                          | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q)))) 
                                 << 6U));
            vlSelf->tb_core__DOT__dut__DOT__held_idex_state[5U] 
                = (((IData)((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pc_q)) 
                              << 0x20U) | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q)))) 
                    >> 0x1aU) | ((IData)(((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pc_q)) 
                                            << 0x20U) 
                                           | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q))) 
                                          >> 0x20U)) 
                                 << 6U));
            vlSelf->tb_core__DOT__dut__DOT__held_idex_state[6U] 
                = (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                    << 6U) | ((IData)(((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pc_q)) 
                                         << 0x20U) 
                                        | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q))) 
                                       >> 0x20U)) >> 0x1aU));
            vlSelf->tb_core__DOT__dut__DOT__held_exmem_state[0U] 
                = ((vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                    << 0x1bU) | (((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
                                  << 0x16U) | vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
            vlSelf->tb_core__DOT__dut__DOT__held_exmem_state[1U] 
                = ((vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                    >> 5U) | ((IData)((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)) 
                                        << 0x20U) | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q)))) 
                              << 0x1bU));
            vlSelf->tb_core__DOT__dut__DOT__held_exmem_state[2U] 
                = (((IData)((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)) 
                              << 0x20U) | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q)))) 
                    >> 5U) | ((IData)(((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)) 
                                         << 0x20U) 
                                        | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q))) 
                                       >> 0x20U)) << 0x1bU));
            vlSelf->tb_core__DOT__dut__DOT__held_exmem_state[3U] 
                = (((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
                    << 0x1bU) | ((IData)(((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)) 
                                            << 0x20U) 
                                           | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q))) 
                                          >> 0x20U)) 
                                 >> 5U));
        } else {
            vlSelf->tb_core__DOT__dut__DOT__prev_mem_stall = 0U;
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__prev_mem_stall = 0U;
    }
    vlSelf->tb_core__DOT__dut__DOT__memwb_retired_q 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall));
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[0U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v0;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v1) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[1U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v1;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v2) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[2U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v2;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v3) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[3U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v3;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v4) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[4U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v4;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v5) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[5U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v5;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v6) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[6U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v6;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v7) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[7U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v7;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v8) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v8] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v8;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v9) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[0U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v9;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v10) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[1U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v10;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v11) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[2U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v11;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v12) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[3U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v12;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v13) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[4U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v13;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v14) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[5U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v14;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v15) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[6U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v15;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v16) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[7U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v16;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v17) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v17] = 7U;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array__v18) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[4U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[5U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[6U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[7U] = 0U;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v0] = 0U;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v1) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v1] = 1U;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v2) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v2] = 1U;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array__v3) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[4U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[5U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[6U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[7U] = 0U;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt__v0) {
        vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt[__Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt__v0;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2) {
        vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt[__Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt__v1] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt__v1;
        vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__vld[__Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__vld__v0] = 1U;
        vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tag[__Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tag__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tag__v0;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0) {
        vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[__Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1) {
        vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[__Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2) {
        vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[__Vdlyvdim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v3) {
        __Vilp = 0U;
        while ((__Vilp <= 0x3fU)) {
            vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt[__Vilp] = 0U;
            __Vilp = ((IData)(1U) + __Vilp);
        }
        __Vilp = 0U;
        while ((__Vilp <= 0x3fU)) {
            vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__vld[__Vilp] = 0U;
            __Vilp = ((IData)(1U) + __Vilp);
        }
        __Vilp = 0U;
        while ((__Vilp <= 0x3fU)) {
            vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tag[__Vilp] = 0U;
            __Vilp = ((IData)(1U) + __Vilp);
        }
        __Vilp = 0U;
        while ((__Vilp <= 0x3fU)) {
            vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[__Vilp] = 1U;
            __Vilp = ((IData)(1U) + __Vilp);
        }
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v0;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v1;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v2;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array__v3) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[4U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[5U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[6U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[7U] = 0U;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v0;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v1;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array__v2) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[4U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[5U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[6U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[7U] = 0U;
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)))) {
            vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                = vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q;
            vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                = vlSelf->tb_core__DOT__dut__DOT__mem_rdata;
            vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                = vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q;
            vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                = vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q;
            vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                = vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q;
            vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q 
                = ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
                   & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_page_fault)));
        }
        if ((4U & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state))) {
            __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state = 0U;
        } else if ((2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state))) {
            if ((1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state))) {
                __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state = 0U;
            } else if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_ready) {
                __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state = 3U;
            }
        } else if ((1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state))) {
            if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_ready) {
                __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v0 
                    = ((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__size_q))
                        ? ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__unsigned_q)
                            ? (0xffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)
                            : (((- (IData)((1U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word 
                                                  >> 7U)))) 
                                << 8U) | (0xffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)))
                        : ((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__size_q))
                            ? ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__unsigned_q)
                                ? (0xffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)
                                : (((- (IData)((1U 
                                                & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word 
                                                   >> 0xfU)))) 
                                    << 0x10U) | (0xffffU 
                                                 & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)))
                            : vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word));
                __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v0 = 1U;
                __Vdlyvdim2__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v0 
                    = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__refill_word;
                __Vdlyvdim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v0 
                    = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__victim_way;
                __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v0 
                    = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__set_q;
                if ((3U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__refill_word))) {
                    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0 = 1U;
                    __Vdlyvdim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0 
                        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__victim_way;
                    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0 
                        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__set_q;
                    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags__v0 
                        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tag_q;
                    __Vdlyvdim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags__v0 
                        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__victim_way;
                    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags__v0 
                        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__set_q;
                    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v0 
                        = (1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__victim_way)));
                    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v0 
                        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__set_q;
                    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__we_q) {
                        __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__lane 
                            = (3U & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__offset_q));
                        __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__size 
                            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__size_q;
                        __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__new_data 
                            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__wdata_q;
                        __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state = 2U;
                        __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__old_word 
                            = (((3U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__offset_q) 
                                       >> 2U)) == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__refill_word))
                                ? ((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__size_q))
                                    ? ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__unsigned_q)
                                        ? (0xffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)
                                        : (((- (IData)(
                                                       (1U 
                                                        & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word 
                                                           >> 7U)))) 
                                            << 8U) 
                                           | (0xffU 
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
                                        : vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word))
                                : vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data
                               [vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__set_q]
                               [vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__victim_way]
                               [(3U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__offset_q) 
                                       >> 2U))]);
                        __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__v 
                            = __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__old_word;
                        if ((0U == (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__size))) {
                            __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__v 
                                = (((~ ((IData)(0xffU) 
                                        << (0x1fU & 
                                            VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__lane))))) 
                                    & __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__v) 
                                   | (0xffffffffULL 
                                      & ((0xffU & __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__new_data) 
                                         << (0x1fU 
                                             & VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__lane))))));
                        } else if ((1U == (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__size))) {
                            __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__v 
                                = (((~ ((IData)(0xffU) 
                                        << (0x1fU & 
                                            VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__lane))))) 
                                    & __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__v) 
                                   | (0xffffffffULL 
                                      & ((0xffU & __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__new_data) 
                                         << (0x1fU 
                                             & VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__lane))))));
                            __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__v 
                                = (((~ ((IData)(0xffU) 
                                        << (0x1fU & 
                                            VL_MULS_III(32, (IData)(8U), 
                                                        ((IData)(1U) 
                                                         + (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__lane)))))) 
                                    & __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__v) 
                                   | (0xffffffffULL 
                                      & ((0xffU & (__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__new_data 
                                                   >> 8U)) 
                                         << (0x1fU 
                                             & VL_MULS_III(32, (IData)(8U), 
                                                           ((IData)(1U) 
                                                            + (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__lane)))))));
                        } else {
                            __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__v 
                                = __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__new_data;
                        }
                        __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__Vfuncout 
                            = __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__v;
                        __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v1 
                            = __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__4__Vfuncout;
                        __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v1 = 1U;
                        __Vdlyvdim2__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v1 
                            = (3U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__offset_q) 
                                     >> 2U));
                        __Vdlyvdim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v1 
                            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__victim_way;
                        __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v1 
                            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__set_q;
                    } else {
                        __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__lane 
                            = (3U & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__offset_q));
                        __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__uns 
                            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unsigned_q;
                        __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state = 3U;
                        __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__size 
                            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__size_q;
                        __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__word 
                            = (((3U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__offset_q) 
                                       >> 2U)) == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__refill_word))
                                ? ((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__size_q))
                                    ? ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__unsigned_q)
                                        ? (0xffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)
                                        : (((- (IData)(
                                                       (1U 
                                                        & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word 
                                                           >> 7U)))) 
                                            << 8U) 
                                           | (0xffU 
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
                                        : vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word))
                                : vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data
                               [vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__set_q]
                               [vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__victim_way]
                               [(3U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__offset_q) 
                                       >> 2U))]);
                        __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__b 
                            = (0xffU & (__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__word 
                                        >> (0x1fU & 
                                            VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__lane)))));
                        __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__h 
                            = (0xffffU & (__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__word 
                                          >> (0x1fU 
                                              & VL_MULS_III(32, (IData)(0x10U), 
                                                            (1U 
                                                             & ((IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__lane) 
                                                                >> 1U))))));
                        __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__Vfuncout 
                            = ((0U == (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__size))
                                ? ((IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__uns)
                                    ? (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__b)
                                    : (((- (IData)(
                                                   (1U 
                                                    & ((IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__b) 
                                                       >> 7U)))) 
                                        << 8U) | (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__b)))
                                : ((1U == (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__size))
                                    ? ((IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__uns)
                                        ? (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__h)
                                        : (((- (IData)(
                                                       (1U 
                                                        & ((IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__h) 
                                                           >> 0xfU)))) 
                                            << 0x10U) 
                                           | (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__h)))
                                    : __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__word));
                        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__response_q 
                            = __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__5__Vfuncout;
                    }
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__refill_word 
                        = (3U & ((IData)(1U) + (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__refill_word)));
                }
            }
        } else if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__addr_q 
                = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr;
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__wdata_q 
                = vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q;
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__we_q 
                = (1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                         >> 0x13U));
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__size_q 
                = (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                         >> 0x11U));
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unsigned_q 
                = (1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                         >> 0x10U));
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__set_q 
                = (7U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr 
                         >> 4U));
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tag_q 
                = (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr 
                   >> 7U);
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__offset_q 
                = (0xfU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr);
            if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit) {
                __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1 
                    = (1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit_way)));
                __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1 = 1U;
                __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1 
                    = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set;
                if ((0x80000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q)) {
                    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__lane 
                        = (3U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr);
                    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__size 
                        = (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                 >> 0x11U));
                    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__new_data 
                        = vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q;
                    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state = 2U;
                    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__old_word 
                        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data
                        [vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set]
                        [vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit_way]
                        [(3U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr 
                                >> 2U))];
                    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__v 
                        = __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__old_word;
                    if ((0U == (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__size))) {
                        __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__v 
                            = (((~ ((IData)(0xffU) 
                                    << (0x1fU & VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__lane))))) 
                                & __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__v) 
                               | (0xffffffffULL & (
                                                   (0xffU 
                                                    & __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__new_data) 
                                                   << 
                                                   (0x1fU 
                                                    & VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__lane))))));
                    } else if ((1U == (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__size))) {
                        __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__v 
                            = (((~ ((IData)(0xffU) 
                                    << (0x1fU & VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__lane))))) 
                                & __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__v) 
                               | (0xffffffffULL & (
                                                   (0xffU 
                                                    & __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__new_data) 
                                                   << 
                                                   (0x1fU 
                                                    & VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__lane))))));
                        __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__v 
                            = (((~ ((IData)(0xffU) 
                                    << (0x1fU & VL_MULS_III(32, (IData)(8U), 
                                                            ((IData)(1U) 
                                                             + (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__lane)))))) 
                                & __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__v) 
                               | (0xffffffffULL & (
                                                   (0xffU 
                                                    & (__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__new_data 
                                                       >> 8U)) 
                                                   << 
                                                   (0x1fU 
                                                    & VL_MULS_III(32, (IData)(8U), 
                                                                  ((IData)(1U) 
                                                                   + (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__lane)))))));
                    } else {
                        __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__v 
                            = __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__new_data;
                    }
                    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__Vfuncout 
                        = __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__v;
                    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v2 
                        = __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__merge_store__6__Vfuncout;
                    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v2 = 1U;
                    __Vdlyvdim2__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v2 
                        = (3U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr 
                                 >> 2U));
                    __Vdlyvdim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v2 
                        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit_way;
                    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v2 
                        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__lane 
                        = (3U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr);
                    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__uns 
                        = (1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                 >> 0x10U));
                    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state = 3U;
                    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__size 
                        = (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                 >> 0x11U));
                    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__word 
                        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data
                        [vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set]
                        [vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit_way]
                        [(3U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr 
                                >> 2U))];
                    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__b 
                        = (0xffU & (__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__word 
                                    >> (0x1fU & VL_MULS_III(32, (IData)(8U), (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__lane)))));
                    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__h 
                        = (0xffffU & (__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__word 
                                      >> (0x1fU & VL_MULS_III(32, (IData)(0x10U), 
                                                              (1U 
                                                               & ((IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__lane) 
                                                                  >> 1U))))));
                    __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__Vfuncout 
                        = ((0U == (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__size))
                            ? ((IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__uns)
                                ? (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__b)
                                : (((- (IData)((1U 
                                                & ((IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__b) 
                                                   >> 7U)))) 
                                    << 8U) | (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__b)))
                            : ((1U == (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__size))
                                ? ((IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__uns)
                                    ? (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__h)
                                    : (((- (IData)(
                                                   (1U 
                                                    & ((IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__h) 
                                                       >> 0xfU)))) 
                                        << 0x10U) | (IData)(__Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__h)))
                                : __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__word));
                    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__response_q 
                        = __Vfunc_tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__extend_load__7__Vfuncout;
                }
            } else {
                vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__victim_way 
                    = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru
                    [(7U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr 
                            >> 4U))];
                vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__refill_word = 0U;
                __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state = 1U;
            }
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q = 0U;
        __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v3 = 1U;
        __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__addr_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__wdata_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__we_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unsigned_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__size_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__set_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tag_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__offset_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__refill_word = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__victim_way = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__response_q = 0U;
        __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v2 = 1U;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v0;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0][__Vdlyvdim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid__v0] = 1U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags__v0][__Vdlyvdim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags__v0;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v1;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v0][__Vdlyvdim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v0][__Vdlyvdim2__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v0;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v1) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v1][__Vdlyvdim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v1][__Vdlyvdim2__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v1] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v1;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v2) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v2][__Vdlyvdim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v2][__Vdlyvdim2__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v2] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v2;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data__v3) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[0U][0U][0U] = 0U;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru__v2) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[4U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[5U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[6U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru[7U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[0U][0U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[0U][0U][2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[0U][0U][3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[0U][1U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[0U][1U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[0U][1U][2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[0U][1U][3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[1U][0U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[1U][0U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[1U][0U][2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[1U][0U][3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[1U][1U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[1U][1U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[1U][1U][2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[1U][1U][3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[2U][0U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[2U][0U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[2U][0U][2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[2U][0U][3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[2U][1U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[2U][1U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[2U][1U][2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[2U][1U][3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[3U][0U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[3U][0U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[3U][0U][2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[3U][0U][3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[3U][1U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[3U][1U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[3U][1U][2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[3U][1U][3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[4U][0U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[4U][0U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[4U][0U][2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[4U][0U][3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[4U][1U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[4U][1U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[4U][1U][2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[4U][1U][3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[5U][0U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[5U][0U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[5U][0U][2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[5U][0U][3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[5U][1U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[5U][1U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[5U][1U][2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[5U][1U][3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[6U][0U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[6U][0U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[6U][0U][2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[6U][0U][3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[6U][1U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[6U][1U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[6U][1U][2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[6U][1U][3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[7U][0U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[7U][0U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[7U][0U][2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[7U][0U][3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[7U][1U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[7U][1U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[7U][1U][2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data[7U][1U][3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid[0U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid[0U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid[1U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid[1U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid[2U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid[2U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid[3U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid[3U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid[4U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid[4U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid[5U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid[5U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid[6U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid[6U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid[7U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid[7U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags[0U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags[0U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags[1U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags[1U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags[2U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags[2U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags[3U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags[3U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags[4U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags[4U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags[5U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags[5U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags[6U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags[6U][1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags[7U][0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags[7U][1U] = 0U;
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state 
        = __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt = 0U;
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [0U]) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [1U]) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [2U]) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [3U]) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [4U]) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [5U]) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 0xffffffffU;
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [0U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 0U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [1U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 1U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [2U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 2U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [3U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 3U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [4U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 4U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [5U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 5U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [6U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 6U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [7U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 7U;
        }
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 0xffffffffU;
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [0U]) {
        if (((0U == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [0U]) & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 0U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [1U]) {
        if (((0U == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [1U]) & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 1U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [2U]) {
        if (((0U == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [2U]) & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 2U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [3U]) {
        if (((0U == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [3U]) & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 3U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [4U]) {
        if (((0U == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [4U]) & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 4U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [5U]) {
        if (((0U == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [5U]) & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 5U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [6U]) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
        if (((0U == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [6U]) & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 6U;
        }
    }
    vlSelf->tb_core__DOT__dut__DOT__memwb_retire = 
        ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_retired_q)) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q));
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [7U]) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
        if (((0U == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [7U]) & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 7U;
        }
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)))) {
            vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                = (((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
                    & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_page_fault)))
                    ? vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q
                    : 0U);
            if (vlSelf->tb_core__DOT__dut__DOT__trap_ex) {
                vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q = 0U;
                vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q = 0U;
            } else {
                vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                    = ((IData)(4U) + vlSelf->tb_core__DOT__dut__DOT__idex_pc_q);
                vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                    = vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd;
            }
        }
        if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__resp_ack) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_seen = 0U;
        } else if (vlSelf->tb_core__DOT__dut__DOT__translation_done) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_seen = 1U;
        }
        if ((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q))) {
            if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walk_start) {
                vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn 
                    = (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                       >> 0xcU);
                vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_offset 
                    = (0xfffU & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q);
                __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q = 1U;
            }
        } else if ((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q))) {
            if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_done) {
                __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q = 2U;
            }
        } else if ((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q))) {
            if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__resp_ack) 
                       | (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req))))) {
                __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q = 0U;
            }
        } else {
            __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q = 0U;
        }
        if (vlSelf->tb_core__DOT__dut__DOT__jump_commit) {
            vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q = 0U;
            vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q = 0U;
            vlSelf->tb_core__DOT__dut__DOT__idex_imm_q = 0U;
            vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q = 0U;
            vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q = 0U;
        } else if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)))) {
            if (vlSelf->tb_core__DOT__dut__DOT__hazard_stall_if) {
                vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q = 0U;
                vlSelf->tb_core__DOT__dut__DOT__idex_imm_q = 0U;
                vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q = 0U;
                vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q = 0U;
            } else {
                vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                    = vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q;
                vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                    = vlSelf->tb_core__DOT__dut__DOT__id_imm;
                vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                    = ((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr))
                        ? 0U : (((IData)(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we) 
                                 & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                                    == (IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr)))
                                 ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                                 : ((0x1eU >= (0x1fU 
                                               & ((IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr) 
                                                  - (IData)(1U))))
                                     ? vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs
                                    [(0x1fU & ((IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr) 
                                               - (IData)(1U)))]
                                     : 0U)));
                vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                    = ((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr))
                        ? 0U : (((IData)(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we) 
                                 & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                                    == (IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr)))
                                 ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                                 : ((0x1eU >= (0x1fU 
                                               & ((IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr) 
                                                  - (IData)(1U))))
                                     ? vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs
                                    [(0x1fU & ((IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr) 
                                               - (IData)(1U)))]
                                     : 0U)));
            }
            vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q 
                = ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_stall_if))) 
                   && (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q));
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_seen = 0U;
        __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_offset = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_imm_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q = 0U;
    }
    if ((1U & (~ VL_ONEHOT0_I((((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                              >> 0xeU))) 
                                << 1U) | (1U == (3U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                                    >> 0xeU)))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: wb_stage.sv:13: Assertion failed in %Ntb_core.dut.wb_stage_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/wb_stage.sv", 13, "");
        }
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_done = 0U;
        vlSelf->tb_core__DOT__map_full_err = 0U;
        vlSelf->tb_core__DOT__map_busy_err = 0U;
        if (vlSelf->tb_core__DOT__map_we) {
            if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__state_q) {
                vlSelf->tb_core__DOT__map_busy_err = 1U;
            } else if (vlSelf->tb_core__DOT__map_valid) {
                if ((0xffffffffU != vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx)) {
                    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0 
                        = vlSelf->tb_core__DOT__map_ppn;
                    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0 = 1U;
                    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0 
                        = (7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx);
                } else if ((0xffffffffU != vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
                    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0 
                        = vlSelf->tb_core__DOT__map_vpn;
                    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0 = 1U;
                    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0 
                        = (7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx);
                    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v1 
                        = vlSelf->tb_core__DOT__map_ppn;
                    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v1 
                        = (7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx);
                    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v0 
                        = (7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx);
                } else {
                    vlSelf->tb_core__DOT__map_full_err = 1U;
                }
            } else if ((0xffffffffU != vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx)) {
                __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v1 = 1U;
                __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v1 
                    = (7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx);
            }
        }
        if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__state_q) {
            if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__state_q) {
                if ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
                     [vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__index_q] 
                     & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
                        [vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__index_q] 
                        == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__req_vpn_q))) {
                    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_ppn 
                        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table
                        [vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__index_q];
                    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_valid = 1U;
                    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_done = 1U;
                    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__state_q = 0U;
                } else if ((7U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__index_q))) {
                    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_ppn = 0U;
                    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_valid = 0U;
                    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_done = 1U;
                    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__state_q = 0U;
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__index_q 
                        = (7U & ((IData)(1U) + (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__index_q)));
                }
            } else {
                vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__state_q = 0U;
            }
        } else if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walk_start) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__req_vpn_q 
                = (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                   >> 0xcU);
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__index_q = 0U;
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_valid = 0U;
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_ppn = 0U;
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__state_q = 1U;
        }
        if (vlSelf->tb_core__DOT__dut__DOT__jump_commit) {
            vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q = 0U;
            vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q = 0U;
            vlSelf->tb_core__DOT__dut__DOT__idex_pc_q = 0U;
            vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q = 0U;
        } else {
            if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)))) {
                vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                    = ((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_stall_if)
                        ? 0U : vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q);
            }
            if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)))) {
                vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                    = vlSelf->tb_core__DOT__dut__DOT__pred_target_if;
                vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q 
                    = vlSelf->tb_core__DOT__dut__DOT__pred_taken_if;
                vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                    = vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q;
            }
        }
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)))) {
            vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                = ((IData)(vlSelf->tb_core__DOT__dut__DOT__trap_ex)
                    ? 0U : vlSelf->tb_core__DOT__dut__DOT__ex_alu_result);
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__state_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__req_vpn_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__index_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_done = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_valid = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_ppn = 0U;
        vlSelf->tb_core__DOT__map_full_err = 0U;
        vlSelf->tb_core__DOT__map_busy_err = 0U;
        __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v1 = 1U;
        vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_pc_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q = 0U;
    }
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
              >> 0x15U));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q 
        = __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 0xffffffffU;
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [0U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [0U] == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 0U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [1U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [1U] == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 1U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [2U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [2U] == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 2U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [3U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [3U] == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 3U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [4U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [4U] == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 4U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [5U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [5U] == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 5U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [6U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [6U] == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 6U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [7U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [7U] == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 7U;
        }
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v0;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v1] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table__v1;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v0;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v0] = 1U;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v1) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table__v1] = 0U;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table__v1) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[4U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[5U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[6U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[7U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[4U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[5U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[6U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[7U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[4U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[5U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[6U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[7U] = 0U;
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 0xffffffffU;
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [0U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 0U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [1U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 1U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [2U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 2U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [3U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 3U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [4U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 4U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [5U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 5U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [6U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 6U;
        }
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__pt_full = 1U;
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [0U]))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [1U]))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [2U]))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [3U]))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [4U]))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [5U]))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [6U]))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [7U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 7U;
        }
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__pt_full = 0U;
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_refill_en 
        = (((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q)) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_done)) 
           & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_valid));
    vlSelf->tb_core__DOT__dut__DOT__br_target_ex = 
        (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
         + vlSelf->tb_core__DOT__dut__DOT__idex_pc_q);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 0U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn = 0U;
    if ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
         [0U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                 [0U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                          >> 0xcU)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [0U];
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [1U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [1U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [1U];
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [2U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [2U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [2U];
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [3U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [3U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [3U];
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [4U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [4U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [4U];
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [5U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [5U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [5U];
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [6U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [6U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [6U];
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [7U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [7U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [7U];
    }
}

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__1(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__1\n"); );
    // Init
    CData/*4:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v2;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v2 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v2;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v2 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v4;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v4 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v4;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v4 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v5;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v5 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v5;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v5 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v6;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v6 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v6;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v6 = 0;
    // Body
    if (((IData)(vlSelf->tb_core__DOT__rst_n) & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_page_fault))) {
        if (vlSymsp->_vm_contextp__->assertOn()) {
            if (VL_LIKELY(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid)) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF("[%0t] %%Error: core_top.sv:482: Assertion failed in %Ntb_core.dut: page fault must suppress physical memory requests\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,vlSymsp->name());
                    VL_STOP_MT("rtl/core_top.sv", 482, "");
                }
            }
        }
    }
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 0U;
    if (vlSelf->tb_core__DOT__rst_n) {
        if ((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr))) {
            if (vlSymsp->_vm_contextp__->assertOn()) {
                if (VL_LIKELY((0U != ((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr))
                                       ? 0U : (((IData)(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we) 
                                                & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                                                   == (IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr)))
                                                ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                                                : (
                                                   (0x1eU 
                                                    >= 
                                                    (0x1fU 
                                                     & ((IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr) 
                                                        - (IData)(1U))))
                                                    ? 
                                                   vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs
                                                   [
                                                   (0x1fU 
                                                    & ((IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr) 
                                                       - (IData)(1U)))]
                                                    : 0U)))))) {
                    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                        VL_WRITEF("[%0t] %%Error: core_top.sv:490: Assertion failed in %Ntb_core.dut: x0 read on rs1 must return zero\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,vlSymsp->name());
                        VL_STOP_MT("rtl/core_top.sv", 490, "");
                    }
                }
            }
        }
        if ((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr))) {
            if (vlSymsp->_vm_contextp__->assertOn()) {
                if (VL_LIKELY((0U != ((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr))
                                       ? 0U : (((IData)(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we) 
                                                & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                                                   == (IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr)))
                                                ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                                                : (
                                                   (0x1eU 
                                                    >= 
                                                    (0x1fU 
                                                     & ((IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr) 
                                                        - (IData)(1U))))
                                                    ? 
                                                   vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs
                                                   [
                                                   (0x1fU 
                                                    & ((IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr) 
                                                       - (IData)(1U)))]
                                                    : 0U)))))) {
                    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                        VL_WRITEF("[%0t] %%Error: core_top.sv:494: Assertion failed in %Ntb_core.dut: x0 read on rs2 must return zero\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,vlSymsp->name());
                        VL_STOP_MT("rtl/core_top.sv", 494, "");
                    }
                }
            }
        }
    }
    if (((((((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q)) 
            & (0x200000U == (0x300000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q))) 
           & (IData)(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we)) 
          & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q))) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
            == (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q)))) {
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q) 
             == (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q))) {
            if (vlSymsp->_vm_contextp__->assertOn()) {
                if (VL_LIKELY((1U != (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel)))) {
                    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                        VL_WRITEF("[%0t] %%Error: core_top.sv:434: Assertion failed in %Ntb_core.dut: rs1 forwarding must select EX/MEM\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,vlSymsp->name());
                        VL_STOP_MT("rtl/core_top.sv", 434, "");
                    }
                }
            }
        }
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
             == (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q))) {
            if (vlSymsp->_vm_contextp__->assertOn()) {
                if (VL_LIKELY((1U != (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel)))) {
                    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                        VL_WRITEF("[%0t] %%Error: core_top.sv:436: Assertion failed in %Ntb_core.dut: rs2 forwarding must select EX/MEM\n",
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,vlSymsp->name());
                        VL_STOP_MT("rtl/core_top.sv", 436, "");
                    }
                }
            }
        }
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT__trap_ex) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)))) {
            vlSelf->tb_core__DOT__cov_ex_trap = ((IData)(1U) 
                                                 + vlSelf->tb_core__DOT__cov_ex_trap);
        }
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_stall_if) 
             & (~ (IData)(vlSelf->tb_core__DOT__prev_hazard_stall)))) {
            vlSelf->tb_core__DOT__cov_load_use = ((IData)(1U) 
                                                  + vlSelf->tb_core__DOT__cov_load_use);
        }
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_page_fault) 
             & (~ (IData)(vlSelf->tb_core__DOT__prev_page_fault)))) {
            vlSelf->tb_core__DOT__cov_page_fault = 
                ((IData)(1U) + vlSelf->tb_core__DOT__cov_page_fault);
        }
    } else {
        vlSelf->tb_core__DOT__cov_ex_trap = 0U;
        vlSelf->tb_core__DOT__cov_load_use = 0U;
        vlSelf->tb_core__DOT__cov_page_fault = 0U;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__active) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__we_q) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_ready)))) {
        if ((1U & (~ VL_ONEHOT0_I((((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__size_q)) 
                                    << 1U) | (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__size_q))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Error: dmem.sv:54: Assertion failed in %Ntb_core.dut.mem_stage_inst.backing_memory.dmem_inst: synthesis parallel_case, but multiple matches found\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("rtl/dmem.sv", 54, "");
            }
        }
        if ((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__size_q))) {
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0 
                = (0xffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__wdata_q);
            __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0 = 1U;
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0 
                = (0x3fffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q);
        } else if ((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__size_q))) {
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1 
                = (0xffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__wdata_q);
            __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1 = 1U;
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1 
                = (0x3fffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q);
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v2 
                = (0xffU & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__wdata_q 
                            >> 8U));
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v2 
                = (0x3fffU & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q));
        } else {
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3 
                = (0xffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__wdata_q);
            __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3 = 1U;
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3 
                = (0x3fffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q);
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v4 
                = (0xffU & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__wdata_q 
                            >> 8U));
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v4 
                = (0x3fffU & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q));
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v5 
                = (0xffU & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__wdata_q 
                            >> 0x10U));
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v5 
                = (0x3fffU & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q));
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v6 
                = (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__wdata_q 
                   >> 0x18U);
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v6 
                = (0x3fffU & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q));
        }
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        if ((1U & ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                    >> 6U) & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall))))) {
            if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__br_taken_ex)))) {
                vlSelf->tb_core__DOT__cov_branch_not_taken 
                    = ((IData)(1U) + vlSelf->tb_core__DOT__cov_branch_not_taken);
            }
            if (vlSelf->tb_core__DOT__dut__DOT__br_taken_ex) {
                vlSelf->tb_core__DOT__cov_branch_taken 
                    = ((IData)(1U) + vlSelf->tb_core__DOT__cov_branch_taken);
            }
        }
    } else {
        vlSelf->tb_core__DOT__cov_branch_not_taken = 0U;
        vlSelf->tb_core__DOT__cov_branch_taken = 0U;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we) 
         & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q)))) {
        vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT____Vlvbound_h41f78afe__0 
            = vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q;
        if ((0x1eU >= (0x1fU & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                                - (IData)(1U))))) {
            __Vdlyvval__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 
                = vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT____Vlvbound_h41f78afe__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 1U;
            __Vdlyvdim0__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 
                = (0x1fU & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                            - (IData)(1U)));
        }
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v0;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v1;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v2] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v2;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v3;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v4] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v4;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v5] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v5;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v6] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem__v6;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0) {
        vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[__Vdlyvdim0__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0;
    }
    vlSelf->tb_core__DOT__prev_hazard_stall = ((IData)(vlSelf->tb_core__DOT__rst_n) 
                                               && (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_stall_if));
    vlSelf->tb_core__DOT__prev_page_fault = ((IData)(vlSelf->tb_core__DOT__rst_n) 
                                             && (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_page_fault));
}

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__2(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__2\n"); );
    // Init
    CData/*0:0*/ tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0;
    tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0 = 0;
    SData/*9:0*/ tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0;
    tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0 = 0;
    CData/*4:0*/ __Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__8__rs;
    __Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__8__rs = 0;
    CData/*4:0*/ __Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__9__rs;
    __Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__9__rs = 0;
    // Body
    vlSelf->tb_core__DOT__dut__DOT__wb_rd_we = ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_retire) 
                                                & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                                   >> 0x15U));
    vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
        = ((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                         >> 0xeU))) ? vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q
            : ((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                             >> 0xeU))) ? vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q
                : vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    if (vlSelf->tb_core__DOT__rst_n) {
        if (vlSelf->tb_core__DOT__dut__DOT__jump_commit) {
            vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q = 0U;
            vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q = 0U;
        } else if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)))) {
            if (vlSelf->tb_core__DOT__dut__DOT__hazard_stall_if) {
                vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q = 0U;
                vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q = 0U;
            } else {
                vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q 
                    = vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr;
                vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q 
                    = vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr;
            }
        }
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)))) {
            vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q 
                = ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__trap_ex))) 
                   && (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q));
            vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                = ((IData)(vlSelf->tb_core__DOT__dut__DOT__trap_ex)
                    ? 0U : vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q);
        }
        if (((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__active)) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_valid))) {
            vlSelf->__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__active = 1U;
            vlSelf->__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__count = 0U;
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q 
                = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_addr;
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__wdata_q 
                = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_wdata;
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__size_q 
                = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_size;
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__unsigned_q = 1U;
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__we_q 
                = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_we;
        } else if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__active) {
            if (VL_LTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__count)) {
                vlSelf->__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__count 
                    = (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__count 
                       - (IData)(1U));
            } else if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_valid) {
                vlSelf->__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__active = 0U;
            }
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q = 0U;
        vlSelf->__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__active = 0U;
        vlSelf->__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__count = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__wdata_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__size_q = 2U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__unsigned_q = 1U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__we_q = 0U;
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_we = 0U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_wdata = 0U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_size = 2U;
    if ((1U != (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state))) {
        if ((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_we = 1U;
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_wdata 
                = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__wdata_q;
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_size 
                = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__size_q;
        }
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_addr = 0U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_valid = 0U;
    if ((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_addr 
            = ((0xfffffff0U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__addr_q) 
               + VL_SHIFTL_III(32,32,32, (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__refill_word), 2U));
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_valid = 1U;
    } else if ((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_addr 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__addr_q;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_valid = 1U;
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__active 
        = vlSelf->__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__active;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__count 
        = vlSelf->__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__count;
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
              >> 0x15U));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
           & (IData)((0U != (0x180000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q))));
    vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
        = ((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                         >> 0xeU))) ? vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q
            : vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q);
    if (vlSelf->tb_core__DOT__rst_n) {
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)))) {
            vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q 
                = vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q;
        }
        if (vlSelf->tb_core__DOT__dut__DOT__jump_commit) {
            vlSelf->tb_core__DOT__dut__DOT__idex_valid_q = 0U;
            vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q = 0U;
        } else if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)))) {
            vlSelf->tb_core__DOT__dut__DOT__idex_valid_q 
                = ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_stall_if))) 
                   && (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q));
            vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                = ((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_stall_if)
                    ? 0U : ((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)
                             ? vlSelf->tb_core__DOT__dut__DOT__id_ctrl
                             : 0U));
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_valid_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q = 0U;
    }
    if ((1U & (~ VL_ONEHOT0_I((((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__size_q)) 
                                << 1U) | (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__size_q))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: dmem.sv:43: Assertion failed in %Ntb_core.dut.mem_stage_inst.backing_memory.dmem_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/dmem.sv", 43, "");
        }
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_ready 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_valid) 
           & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__active) 
              & (0U == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__count)));
    vlSelf->tb_core__DOT__dut__DOT__mem_page_fault 
        = (((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q)) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req)) 
           & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_valid)));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found) 
           & ((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q)) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req)));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
              >> 0x14U));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walk_start 
        = (((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q)) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req)) 
           & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit)));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_busy 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walk_start) 
           | (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q)));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr = 0U;
    if ((((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q)) 
          & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req)) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr 
            = ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit)
                ? ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
                    << 0xcU) | (0xfffU & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q))
                : 0U);
    } else if ((((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q)) 
                 & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req)) 
                & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_valid))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr 
            = ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_ppn 
                << 0xcU) | (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_offset));
    }
    vlSelf->tb_core__DOT__dut__DOT__translation_done 
        = ((((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q)) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req)) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit)) 
           | ((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q)) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req)));
    __Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__9__rs 
        = vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q;
    if (vlSelf->tb_core__DOT__rst_n) {
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)))) {
            vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q 
                = ((IData)(vlSelf->tb_core__DOT__dut__DOT__trap_ex)
                    ? 0U : (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q));
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q = 0U;
    }
    {
        if ((0U == (IData)(__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__9__rs))) {
            vlSelf->__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__9__Vfuncout = 0U;
            goto __Vlabel1;
        }
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write) 
             & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
                == (IData)(__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__9__rs)))) {
            vlSelf->__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__9__Vfuncout 
                = ((0x100000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q)
                    ? 0U : 1U);
            goto __Vlabel1;
        }
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
             & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                == (IData)(__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__9__rs)))) {
            vlSelf->__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__9__Vfuncout = 2U;
            goto __Vlabel1;
        }
        vlSelf->__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__9__Vfuncout = 0U;
        __Vlabel1: ;
    }
    vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel = vlSelf->__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__9__Vfuncout;
    __Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__8__rs 
        = vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q;
    {
        if ((0U == (IData)(__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__8__rs))) {
            vlSelf->__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__8__Vfuncout = 0U;
            goto __Vlabel2;
        }
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write) 
             & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
                == (IData)(__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__8__rs)))) {
            vlSelf->__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__8__Vfuncout 
                = ((0x100000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q)
                    ? 0U : 1U);
            goto __Vlabel2;
        }
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
             & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                == (IData)(__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__8__rs)))) {
            vlSelf->__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__8__Vfuncout = 2U;
            goto __Vlabel2;
        }
        vlSelf->__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__8__Vfuncout = 0U;
        __Vlabel2: ;
    }
    vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel = vlSelf->__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__8__Vfuncout;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req) 
           & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_page_fault)) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__translation_done)));
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
        = ((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))
            ? vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data
            : ((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))
                ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                : vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    if (vlSelf->tb_core__DOT__rst_n) {
        if (vlSelf->tb_core__DOT__dut__DOT__jump_commit) {
            vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q = 0U;
            vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q = 0U;
        } else {
            if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)))) {
                vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q = 1U;
            }
            if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)))) {
                vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q 
                    = ((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_stall_if)
                        ? 0U : (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                         >> 7U)));
            }
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q = 0U;
    }
    if ((1U & (~ VL_ONEHOT0_I((((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel)) 
                                << 1U) | (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: ex_stage.sv:36: Assertion failed in %Ntb_core.dut.ex_stage_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/ex_stage.sv", 36, "");
        }
    }
    if ((1U & (~ VL_ONEHOT0_I((((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel)) 
                                << 1U) | (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: ex_stage.sv:41: Assertion failed in %Ntb_core.dut.ex_stage_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/ex_stage.sv", 41, "");
        }
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        if (vlSelf->tb_core__DOT__dut__DOT__jump_commit) {
            vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q = 0x13U;
            vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                = vlSelf->tb_core__DOT__dut__DOT__jump_target_ex;
        } else if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)))) {
            vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                = vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem
                [(0xfffU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                            >> 2U))];
            vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                = vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d;
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q = 0x13U;
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q = 0U;
    }
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
        = ((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))
            ? vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data
            : ((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))
                ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                : vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_access 
        = ((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state)) 
           & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid));
    vlSelf->tb_core__DOT__dut__DOT__mem_rdata = 0U;
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid) 
          & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
             >> 0x14U)) & (3U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_rdata = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__response_q;
    }
    if (((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state)) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set 
            = (7U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr 
                     >> 4U));
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag 
            = (0x1ffffffU & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr 
                             >> 7U));
    } else {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set 
            = (7U & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__set_q));
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag 
            = (0x1ffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tag_q);
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit = 0U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit_way = 0U;
    if ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
         [vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set]
         [0U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                 [vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set]
                 [0U] == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit = 1U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit_way = 0U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
         [vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set]
         [1U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                 [vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set]
                 [1U] == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit = 1U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit_way = 1U;
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stall = (((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__translation_done)) 
                                                  & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req)) 
                                                 | ((3U 
                                                     != (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state)) 
                                                    & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid)));
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
        = ((0x1000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
            ? vlSelf->tb_core__DOT__dut__DOT__idex_imm_q
            : vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
        = ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
            ? vlSelf->tb_core__DOT__dut__DOT__idex_pc_q
            : vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd);
    vlSelf->tb_core__DOT__dut__DOT__br_taken_ex = (
                                                   (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                    >> 6U) 
                                                   & ((0x20U 
                                                       & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                       ? 
                                                      ((0x10U 
                                                        & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                        ? 
                                                       ((8U 
                                                         & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                         ? 
                                                        (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                                         >= vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)
                                                         : 
                                                        (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                                         < vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd))
                                                        : 
                                                       ((8U 
                                                         & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                         ? 
                                                        VL_GTES_III(32, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)
                                                         : 
                                                        VL_LTS_III(32, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)))
                                                       : 
                                                      ((1U 
                                                        & (~ 
                                                           (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                            >> 4U))) 
                                                       && ((8U 
                                                            & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                            ? 
                                                           (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                                            != vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)
                                                            : 
                                                           (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                                            == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)))));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__resp_ack 
        = ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)) 
           & (IData)(vlSelf->tb_core__DOT__dut__DOT__translation_done));
    vlSelf->tb_core__DOT__dut__DOT__ex_alu_result = 
        ((0x800U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
          ? ((0x400U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
              ? 0U : ((0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                       ? vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b
                       : ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                           ? (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                              < vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)
                           : VL_LTS_III(32, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))
          : ((0x400U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
              ? ((0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                  ? ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                      ? VL_SHIFTRS_III(32,32,5, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a, 
                                       (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))
                      : (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         >> (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)))
                  : ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                      ? (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         << (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))
                      : (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)))
              : ((0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                  ? ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                      ? (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         | vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)
                      : (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))
                  : ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                      ? (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         - vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)
                      : (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         + vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)))));
    if ((0x40U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
        vlSelf->tb_core__DOT__dut__DOT__jump_taken_raw 
            = (1U & ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                      >> 6U) & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q) 
                                 != (IData)(vlSelf->tb_core__DOT__dut__DOT__br_taken_ex)) 
                                | ((IData)(vlSelf->tb_core__DOT__dut__DOT__br_taken_ex) 
                                   & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                                      != vlSelf->tb_core__DOT__dut__DOT__br_target_ex)))));
        vlSelf->tb_core__DOT__dut__DOT__jump_target_raw 
            = ((IData)(vlSelf->tb_core__DOT__dut__DOT__br_taken_ex)
                ? vlSelf->tb_core__DOT__dut__DOT__br_target_ex
                : ((IData)(4U) + vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    } else {
        vlSelf->tb_core__DOT__dut__DOT__jump_taken_raw 
            = (1U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                     >> 7U));
        vlSelf->tb_core__DOT__dut__DOT__jump_target_raw 
            = ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                ? (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                   + vlSelf->tb_core__DOT__dut__DOT__idex_imm_q)
                : (0xfffffffeU & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                  + vlSelf->tb_core__DOT__dut__DOT__idex_imm_q)));
    }
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__mem_misaligned = 0U;
    if ((IData)((0U != (0x180000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)))) {
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__mem_misaligned 
            = (1U & ((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                   >> 0x11U))) ? vlSelf->tb_core__DOT__dut__DOT__ex_alu_result
                      : ((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                       >> 0x11U))) 
                         && (0U != (3U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))));
    }
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
        = (((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                        >> 0x1fU))) << 0xcU) | (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0x14U));
    tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0 
        = ((0U == (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                         >> 0xcU))) | ((1U == (7U & 
                                               (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU))) 
                                       | (2U == (7U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xcU)))));
    tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0 
        = ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                      >> 0x16U)) | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                          >> 0xcU)));
    vlSelf->tb_core__DOT__dut__DOT__trap_ex = (1U & 
                                               (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                | ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                    >> 2U) 
                                                   | ((IData)(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__mem_misaligned) 
                                                      | ((0x40U 
                                                          & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                          ? 
                                                         ((IData)(vlSelf->tb_core__DOT__dut__DOT__br_taken_ex) 
                                                          & (vlSelf->tb_core__DOT__dut__DOT__br_target_ex 
                                                             >> 1U))
                                                          : 
                                                         ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                           >> 7U) 
                                                          & (vlSelf->tb_core__DOT__dut__DOT__jump_target_raw 
                                                             >> 1U)))))));
    vlSelf->tb_core__DOT__dut__DOT__id_ctrl = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_imm = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr = 0U;
    if ((0x40U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        if ((0x20U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((0x10U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                        ? (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl)
                        : ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                            ? (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl)
                            : ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                ? ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                    ? ((0x100073U == vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                        ? (2U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl)
                                        : ((0x73U == vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                            ? (4U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl)
                                            : (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl)))
                                    : (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl))
                                : (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl))));
            } else if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x200000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                            vlSelf->tb_core__DOT__dut__DOT__id_imm 
                                = (((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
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
                                                             >> 0x14U))))));
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x80U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (0xa000U | (0x3f1fffU 
                                              & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                        } else {
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                        }
                    } else {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        if ((0U != (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                          >> 0xcU)))) {
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                        } else {
                            vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr 
                                = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                            >> 0xfU));
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x200000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                            vlSelf->tb_core__DOT__dut__DOT__id_imm 
                                = vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i;
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x9080U | (0x3f007fU 
                                              & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                        }
                    } else {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if (((2U == (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                       >> 0xcU))) | 
                         (3U == (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                       >> 0xcU))))) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    } else {
                        vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr 
                            = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 0xfU));
                        vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr 
                            = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 0x14U));
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = ((0x3fff87U & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                               | (0x40U | (0x38U & 
                                           (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                            >> 9U))));
                        vlSelf->tb_core__DOT__dut__DOT__id_imm 
                            = (((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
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
                                                        >> 7U))))));
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x2000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        }
    } else if ((0x20U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        if ((0x10U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            } else if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x200000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                        vlSelf->tb_core__DOT__dut__DOT__id_imm 
                            = (0xfffff000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q);
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x1a00U | (0x3fe0ffU 
                                          & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x3f3fffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    } else {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr 
                        = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                    >> 0xfU));
                    vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr 
                        = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                    >> 0x14U));
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x200000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    if ((1U & (~ VL_ONEHOT0_I((((3U 
                                                 == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                << 9U) 
                                               | (((2U 
                                                    == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                   << 8U) 
                                                  | (((0x105U 
                                                       == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                      << 7U) 
                                                     | (((5U 
                                                          == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                         << 6U) 
                                                        | (((1U 
                                                             == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                            << 5U) 
                                                           | (((4U 
                                                                == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                               << 4U) 
                                                              | (((6U 
                                                                   == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                                  << 3U) 
                                                                 | (((7U 
                                                                      == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                                     << 2U) 
                                                                    | (((0x100U 
                                                                         == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                                        << 1U) 
                                                                       | (0U 
                                                                          == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0))))))))))))))) {
                        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                            VL_WRITEF("[%0t] %%Error: id_stage.sv:72: Assertion failed in %Ntb_core.dut.id_stage_inst: synthesis parallel_case, but multiple matches found\n",
                                      64,VL_TIME_UNITED_Q(1000),
                                      -9,vlSymsp->name());
                            VL_STOP_MT("rtl/id_stage.sv", 72, "");
                        }
                    }
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x3f0fffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    if (((((((((0U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU)))) 
                               | (0x100U == ((0x3f8U 
                                              & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0x16U)) 
                                             | (7U 
                                                & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0xcU))))) 
                              | (7U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0x16U)) 
                                        | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0xcU))))) 
                             | (6U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU))))) 
                            | (4U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0x16U)) 
                                      | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xcU))))) 
                           | (1U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0x16U)) 
                                     | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                              >> 0xcU))))) 
                          | (5U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x16U)) 
                                    | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                             >> 0xcU))))) 
                         | (0x105U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU)))))) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = ((0x3ff0ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                               | (((0U == ((0x3f8U 
                                            & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x16U)) 
                                           | (7U & 
                                              (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xcU))))
                                    ? 0U : ((0x100U 
                                             == ((0x3f8U 
                                                  & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0x16U)) 
                                                 | (7U 
                                                    & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                       >> 0xcU))))
                                             ? 1U : 
                                            ((7U == 
                                              ((0x3f8U 
                                                & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0x16U)) 
                                               | (7U 
                                                  & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0xcU))))
                                              ? 2U : 
                                             ((6U == 
                                               ((0x3f8U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0x16U)) 
                                                | (7U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0xcU))))
                                               ? 3U
                                               : ((4U 
                                                   == 
                                                   ((0x3f8U 
                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                        >> 0x16U)) 
                                                    | (7U 
                                                       & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                          >> 0xcU))))
                                                   ? 4U
                                                   : 
                                                  ((1U 
                                                    == 
                                                    ((0x3f8U 
                                                      & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                         >> 0x16U)) 
                                                     | (7U 
                                                        & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                           >> 0xcU))))
                                                    ? 5U
                                                    : 
                                                   ((5U 
                                                     == 
                                                     ((0x3f8U 
                                                       & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                          >> 0x16U)) 
                                                      | (7U 
                                                         & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                            >> 0xcU))))
                                                     ? 6U
                                                     : 7U))))))) 
                                  << 8U));
                    } else if ((2U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU))))) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x800U | (0x3ff0ffU 
                                         & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                    } else if ((3U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU))))) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x900U | (0x3ff0ffU 
                                         & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                    } else {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x1fffffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        } else if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        } else if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if (tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0) {
                    vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr 
                        = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                    >> 0xfU));
                    vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr 
                        = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                    >> 0x14U));
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x80000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    vlSelf->tb_core__DOT__dut__DOT__id_imm 
                        = (((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 0x1fU))) 
                            << 0xcU) | ((0xfe0U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0x14U)) 
                                        | (0x1fU & 
                                           (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                            >> 7U))));
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x1000U | (0x3fc0ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = ((0x39ffffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                           | (0x60000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                          << 5U)));
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        }
    } else if ((0x10U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        } else if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x200000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    vlSelf->tb_core__DOT__dut__DOT__id_imm 
                        = (0xfffff000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q);
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x3000U | (0x3f00ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr 
                    = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                >> 0xfU));
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (0x200000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                vlSelf->tb_core__DOT__dut__DOT__id_imm 
                    = vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i;
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (0x1000U | (0x3f0fffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                if ((0x4000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = ((0x3ff0ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                               | (((0x1000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                    ? 2U : 3U) << 8U));
                    } else if ((0x1000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = ((0x3ff0ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                               | (((0x40000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                    ? 7U : 6U) << 8U));
                        if (((0U != (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                     >> 0x19U)) & (0x20U 
                                                   != 
                                                   (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0x19U)))) {
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x1fffffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                        }
                    } else {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x400U | (0x3ff0ffU 
                                         & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                    }
                } else if ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = ((0x3ff0ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                           | (((0x1000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                ? 9U : 8U) << 8U));
                } else if ((0x1000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x500U | (0x3ff0ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                    if ((0U != (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                >> 0x19U))) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x1fffffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x3ff0ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        }
    } else if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        vlSelf->tb_core__DOT__dut__DOT__id_ctrl = (1U 
                                                   | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
    } else if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        vlSelf->tb_core__DOT__dut__DOT__id_ctrl = (1U 
                                                   | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
    } else if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if (((IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0) 
                 | ((4U == (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 0xcU))) | (5U 
                                                == 
                                                (7U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xcU)))))) {
                vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr 
                    = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                >> 0xfU));
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (0x300000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                vlSelf->tb_core__DOT__dut__DOT__id_imm 
                    = vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i;
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = ((0x3800ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                       | (0x5000U | ((0x60000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  << 5U)) 
                                     | (0x10000U & 
                                        (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                         << 2U)))));
            } else {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__id_ctrl = (1U 
                                                   | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
    }
    vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__trap_ex)
            ? 0x100U : vlSelf->tb_core__DOT__dut__DOT__jump_target_raw);
    vlSelf->tb_core__DOT__dut__DOT__jump_commit = (
                                                   (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)) 
                                                   & ((IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_raw) 
                                                      | (IData)(vlSelf->tb_core__DOT__dut__DOT__trap_ex)));
    vlSelf->tb_core__DOT__cov_rs2_m = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                                       == (IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr));
    vlSelf->tb_core__DOT__cov_rs1_m = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                                       == (IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr));
    vlSelf->tb_core__DOT__dut__DOT__hazard_stall_if 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read) 
           & ((0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)) 
              & (((IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr) 
                  == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)) 
                 | ((IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr) 
                    == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)))));
    vlSelf->tb_core__DOT__dut__DOT__pred_taken_if = 
        ((vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__vld
          [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                     >> 2U))] & (vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tag
                                 [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                            >> 2U))] 
                                 == (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                     >> 8U))) & (vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                                                 [(0x3fU 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                      >> 2U))] 
                                                 >> 1U));
    vlSelf->tb_core__DOT__dut__DOT__stall_if = ((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_stall_if) 
                                                | (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall));
    vlSelf->tb_core__DOT__cov_stall = (((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)) 
                                        & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_commit))) 
                                       & (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_stall_if));
    vlSelf->tb_core__DOT__dut__DOT__pred_target_if 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__pred_taken_if)
            ? vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt
           [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                      >> 2U))] : ((IData)(4U) + vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    vlSelf->tb_core__DOT____VdfgTmp_h34041882__0 = 
        ((IData)(vlSelf->tb_core__DOT__cov_rs1_m) & (IData)(vlSelf->tb_core__DOT__cov_stall));
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__jump_commit)
            ? vlSelf->tb_core__DOT__dut__DOT__jump_target_ex
            : ((IData)(vlSelf->tb_core__DOT__dut__DOT__pred_taken_if)
                ? vlSelf->tb_core__DOT__dut__DOT__pred_target_if
                : ((IData)(4U) + vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q)));
}
