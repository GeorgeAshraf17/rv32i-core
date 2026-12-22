// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_address_translation.h for the primary calling header

#include "Vtb_address_translation__pch.h"
#include "Vtb_address_translation___024root.h"

VL_ATTR_COLD void Vtb_address_translation___024root___eval_initial__TOP(Vtb_address_translation___024root* vlSelf);
VlCoroutine Vtb_address_translation___024root___eval_initial__TOP__Vtiming__0(Vtb_address_translation___024root* vlSelf);
VlCoroutine Vtb_address_translation___024root___eval_initial__TOP__Vtiming__1(Vtb_address_translation___024root* vlSelf);
VlCoroutine Vtb_address_translation___024root___eval_initial__TOP__Vtiming__2(Vtb_address_translation___024root* vlSelf);
VlCoroutine Vtb_address_translation___024root___eval_initial__TOP__Vtiming__3(Vtb_address_translation___024root* vlSelf);

void Vtb_address_translation___024root___eval_initial(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___eval_initial\n"); );
    // Body
    Vtb_address_translation___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    Vtb_address_translation___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_address_translation___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vtb_address_translation___024root___eval_initial__TOP__Vtiming__2(vlSelf);
    Vtb_address_translation___024root___eval_initial__TOP__Vtiming__3(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__tb_address_translation__DOT__clk__0 
        = vlSelf->tb_address_translation__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_address_translation__DOT__rst_n__0 
        = vlSelf->tb_address_translation__DOT__rst_n;
}

VL_INLINE_OPT VlCoroutine Vtb_address_translation___024root___eval_initial__TOP__Vtiming__2(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___eval_initial__TOP__Vtiming__2\n"); );
    // Body
    while (1U) {
        co_await vlSelf->__VdlySched.delay(0x1388ULL, 
                                           nullptr, 
                                           "tb/tb_address_translation.sv", 
                                           31);
        vlSelf->__Vdlyvval__tb_address_translation__DOT__clk__v0 
            = (1U & (~ (IData)(vlSelf->tb_address_translation__DOT__clk)));
        vlSelf->__Vdlyvset__tb_address_translation__DOT__clk__v0 = 1U;
    }
}

VL_INLINE_OPT VlCoroutine Vtb_address_translation___024root___eval_initial__TOP__Vtiming__3(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___eval_initial__TOP__Vtiming__3\n"); );
    // Init
    CData/*0:0*/ __Vtask_tb_address_translation__DOT__check__0__cond;
    __Vtask_tb_address_translation__DOT__check__0__cond = 0;
    std::string __Vtask_tb_address_translation__DOT__check__0__msg;
    CData/*0:0*/ __Vtask_tb_address_translation__DOT__check__1__cond;
    __Vtask_tb_address_translation__DOT__check__1__cond = 0;
    std::string __Vtask_tb_address_translation__DOT__check__1__msg;
    CData/*0:0*/ __Vtask_tb_address_translation__DOT__check__2__cond;
    __Vtask_tb_address_translation__DOT__check__2__cond = 0;
    std::string __Vtask_tb_address_translation__DOT__check__2__msg;
    CData/*0:0*/ __Vtask_tb_address_translation__DOT__check__3__cond;
    __Vtask_tb_address_translation__DOT__check__3__cond = 0;
    std::string __Vtask_tb_address_translation__DOT__check__3__msg;
    CData/*0:0*/ __Vtask_tb_address_translation__DOT__check__4__cond;
    __Vtask_tb_address_translation__DOT__check__4__cond = 0;
    std::string __Vtask_tb_address_translation__DOT__check__4__msg;
    CData/*0:0*/ __Vtask_tb_address_translation__DOT__check__5__cond;
    __Vtask_tb_address_translation__DOT__check__5__cond = 0;
    std::string __Vtask_tb_address_translation__DOT__check__5__msg;
    // Body
    while (1U) {
        co_await vlSelf->__VtrigSched_hc53216e3__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_address_translation.clk)", 
                                                           "tb/tb_address_translation.sv", 
                                                           40);
        if (vlSelf->tb_address_translation__DOT__rst_n) {
            co_await vlSelf->__VdlySched.delay(0x7d0ULL, 
                                               nullptr, 
                                               "tb/tb_address_translation.sv", 
                                               41);
            __Vtask_tb_address_translation__DOT__check__0__msg = 
                std::string{"INV: busy and done both high"};
            __Vtask_tb_address_translation__DOT__check__0__cond 
                = (1U & (~ ((IData)(vlSelf->tb_address_translation__DOT__busy) 
                            & (IData)(vlSelf->tb_address_translation__DOT__done))));
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_address_translation__DOT__check__0__cond))))) {
                vlSelf->tb_address_translation__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_address_translation__DOT__errors);
                VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_address_translation__DOT__check__0__msg),
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
            __Vtask_tb_address_translation__DOT__check__1__msg = 
                std::string{"INV: request outstanding but neither busy nor done"};
            __Vtask_tb_address_translation__DOT__check__1__cond 
                = (1U & (~ (((IData)(vlSelf->tb_address_translation__DOT__req_valid) 
                             & (~ (IData)(vlSelf->tb_address_translation__DOT__busy))) 
                            & (~ (IData)(vlSelf->tb_address_translation__DOT__done)))));
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_address_translation__DOT__check__1__cond))))) {
                vlSelf->tb_address_translation__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_address_translation__DOT__errors);
                VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_address_translation__DOT__check__1__msg),
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
            if ((1U & (~ (IData)(vlSelf->tb_address_translation__DOT__done)))) {
                __Vtask_tb_address_translation__DOT__check__2__msg = 
                    std::string{"INV: paddr/page_fault must be clean when !done"};
                __Vtask_tb_address_translation__DOT__check__2__cond 
                    = ((0U == vlSelf->tb_address_translation__DOT__paddr) 
                       & (~ (IData)(vlSelf->tb_address_translation__DOT__page_fault)));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_address_translation__DOT__check__2__cond))))) {
                    vlSelf->tb_address_translation__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_address_translation__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_address_translation__DOT__check__2__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if (vlSelf->tb_address_translation__DOT__page_fault) {
                __Vtask_tb_address_translation__DOT__check__3__msg = 
                    std::string{"INV: fault must come with done and paddr=0"};
                __Vtask_tb_address_translation__DOT__check__3__cond 
                    = ((0U == vlSelf->tb_address_translation__DOT__paddr) 
                       & (IData)(vlSelf->tb_address_translation__DOT__done));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_address_translation__DOT__check__3__cond))))) {
                    vlSelf->tb_address_translation__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_address_translation__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_address_translation__DOT__check__3__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            if ((1U & (~ (IData)(vlSelf->tb_address_translation__DOT__req_valid)))) {
                __Vtask_tb_address_translation__DOT__check__4__msg = 
                    std::string{"INV: response/busy without request"};
                __Vtask_tb_address_translation__DOT__check__4__cond 
                    = (1U & (((~ (IData)(vlSelf->tb_address_translation__DOT__done)) 
                              & (~ (IData)(vlSelf->tb_address_translation__DOT__page_fault))) 
                             & ((IData)(vlSelf->tb_address_translation__DOT__aborting) 
                                | (~ (IData)(vlSelf->tb_address_translation__DOT__busy)))));
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_address_translation__DOT__check__4__cond))))) {
                    vlSelf->tb_address_translation__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_address_translation__DOT__errors);
                    VL_WRITEF("FAIL: %@ (t=%0t)\n",
                              -1,&(__Vtask_tb_address_translation__DOT__check__4__msg),
                              64,VL_TIME_UNITED_Q(1000),
                              -9);
                }
            }
            __Vtask_tb_address_translation__DOT__check__5__msg = 
                std::string{"INV: walk_start must imply busy"};
            __Vtask_tb_address_translation__DOT__check__5__cond 
                = (1U & (~ ((IData)(vlSelf->tb_address_translation__DOT__walk_start) 
                            & (~ (IData)(vlSelf->tb_address_translation__DOT__busy)))));
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_address_translation__DOT__check__5__cond))))) {
                vlSelf->tb_address_translation__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_address_translation__DOT__errors);
                VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_address_translation__DOT__check__5__msg),
                          64,VL_TIME_UNITED_Q(1000),
                          -9);
            }
        }
    }
}

VL_INLINE_OPT void Vtb_address_translation___024root___act_comb__TOP__0(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___act_comb__TOP__0\n"); );
    // Body
    vlSelf->tb_address_translation__DOT__page_fault 
        = (((2U == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
            & (IData)(vlSelf->tb_address_translation__DOT__req_valid)) 
           & (~ (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_valid)));
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx = 0xffffffffU;
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [0U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
              [0U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx = 0U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [1U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
              [1U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx = 1U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [2U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
              [2U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx = 2U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [3U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
              [3U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx = 3U;
        }
    }
    vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 0xffffffffU;
    if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
        [0U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
              [0U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 0U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
        [1U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
              [1U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 1U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
        [2U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
              [2U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 2U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
        [3U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
              [3U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 3U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
        [4U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
              [4U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 4U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
        [5U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
              [5U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 5U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
        [6U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
              [6U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 6U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
        [7U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
              [7U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 7U;
        }
    }
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found = 0U;
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__lookup_ppn = 0U;
    if ((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
         [0U] & (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
                 [0U] == (vlSelf->tb_address_translation__DOT__vaddr 
                          >> 0xcU)))) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array
            [0U];
    }
    if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
          [1U] & (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
                  [1U] == (vlSelf->tb_address_translation__DOT__vaddr 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array
            [1U];
    }
    if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
          [2U] & (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
                  [2U] == (vlSelf->tb_address_translation__DOT__vaddr 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array
            [2U];
    }
    if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
          [3U] & (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
                  [3U] == (vlSelf->tb_address_translation__DOT__vaddr 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array
            [3U];
    }
    vlSelf->tb_address_translation__DOT__tlb_hit = 
        ((IData)(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found) 
         & ((0U == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
            & (IData)(vlSelf->tb_address_translation__DOT__req_valid)));
    vlSelf->tb_address_translation__DOT__done = (((
                                                   (0U 
                                                    == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
                                                   & (IData)(vlSelf->tb_address_translation__DOT__req_valid)) 
                                                  & (IData)(vlSelf->tb_address_translation__DOT__tlb_hit)) 
                                                 | ((2U 
                                                     == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
                                                    & (IData)(vlSelf->tb_address_translation__DOT__req_valid)));
    vlSelf->tb_address_translation__DOT__walk_start 
        = (((0U == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
            & (IData)(vlSelf->tb_address_translation__DOT__req_valid)) 
           & (~ (IData)(vlSelf->tb_address_translation__DOT__tlb_hit)));
    vlSelf->tb_address_translation__DOT__busy = ((IData)(vlSelf->tb_address_translation__DOT__walk_start) 
                                                 | (1U 
                                                    == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)));
    vlSelf->tb_address_translation__DOT__paddr = 0U;
    if ((((0U == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
          & (IData)(vlSelf->tb_address_translation__DOT__req_valid)) 
         & (IData)(vlSelf->tb_address_translation__DOT__tlb_hit))) {
        vlSelf->tb_address_translation__DOT__paddr 
            = ((IData)(vlSelf->tb_address_translation__DOT__tlb_hit)
                ? ((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__lookup_ppn 
                    << 0xcU) | (0xfffU & vlSelf->tb_address_translation__DOT__vaddr))
                : 0U);
    } else if ((((2U == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
                 & (IData)(vlSelf->tb_address_translation__DOT__req_valid)) 
                & (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_valid))) {
        vlSelf->tb_address_translation__DOT__paddr 
            = ((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_ppn 
                << 0xcU) | (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__saved_offset));
    }
}

void Vtb_address_translation___024root___eval_act(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___eval_act\n"); );
    // Body
    if ((0xcULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_address_translation___024root___act_comb__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[3U] = 1U;
    }
}

VL_INLINE_OPT void Vtb_address_translation___024root___nba_sequent__TOP__0(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___nba_sequent__TOP__0\n"); );
    // Body
    if (vlSelf->tb_address_translation__DOT__walk_start) {
        vlSelf->tb_address_translation__DOT__walks 
            = ((IData)(1U) + vlSelf->tb_address_translation__DOT__walks);
    }
}

VL_INLINE_OPT void Vtb_address_translation___024root___nba_sequent__TOP__1(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___nba_sequent__TOP__1\n"); );
    // Init
    CData/*1:0*/ __Vdly__tb_address_translation__DOT__dut__DOT__state_q;
    __Vdly__tb_address_translation__DOT__dut__DOT__state_q = 0;
    CData/*1:0*/ __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v0;
    __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v0 = 0;
    IData/*19:0*/ __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v0;
    __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v0;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v0 = 0;
    CData/*1:0*/ __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v1;
    __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v1 = 0;
    IData/*19:0*/ __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v1;
    __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v1;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v1 = 0;
    CData/*1:0*/ __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v2;
    __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v2 = 0;
    IData/*19:0*/ __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v2;
    __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v2;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v3;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v3 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v0;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v0 = 0;
    CData/*1:0*/ __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v4;
    __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v4 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v4;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v4 = 0;
    CData/*1:0*/ __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v5;
    __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v5 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v5;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v5 = 0;
    CData/*1:0*/ __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v6;
    __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v6 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v6;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v6 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v7;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v7 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v0;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v0 = 0;
    CData/*1:0*/ __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v4;
    __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v4 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v4;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v4 = 0;
    CData/*1:0*/ __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v5;
    __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v5 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v5;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v5 = 0;
    CData/*1:0*/ __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v6;
    __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v6 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v6;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v6 = 0;
    CData/*1:0*/ __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v7;
    __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v7 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v7;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v7 = 0;
    CData/*1:0*/ __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v8;
    __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v8 = 0;
    CData/*1:0*/ __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v8;
    __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v8 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v8;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v8 = 0;
    CData/*1:0*/ __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v9;
    __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v9 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v9;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v9 = 0;
    CData/*1:0*/ __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v10;
    __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v10 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v10;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v10 = 0;
    CData/*1:0*/ __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v11;
    __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v11 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v11;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v11 = 0;
    CData/*1:0*/ __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v12;
    __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v12 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v12;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v12 = 0;
    CData/*1:0*/ __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v13;
    __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v13 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v13;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v13 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v14;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v14 = 0;
    CData/*1:0*/ __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v0;
    __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v0 = 0;
    IData/*19:0*/ __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v0;
    __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v0;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v0 = 0;
    CData/*1:0*/ __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v1;
    __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v1 = 0;
    IData/*19:0*/ __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v1;
    __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v1;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v2;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v2 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table__v0;
    __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table__v0 = 0;
    IData/*19:0*/ __Vdlyvval__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table__v0;
    __Vdlyvval__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table__v0;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table__v0;
    __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table__v0 = 0;
    IData/*19:0*/ __Vdlyvval__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table__v0;
    __Vdlyvval__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table__v0;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table__v1;
    __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table__v1 = 0;
    IData/*19:0*/ __Vdlyvval__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table__v1;
    __Vdlyvval__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table__v1 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table__v0;
    __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table__v1;
    __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table__v1;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table__v1;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table__v1 = 0;
    // Body
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table__v0 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table__v1 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table__v0 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table__v1 = 0U;
    __Vdly__tb_address_translation__DOT__dut__DOT__state_q 
        = vlSelf->tb_address_translation__DOT__dut__DOT__state_q;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v0 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v4 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v5 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v6 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v7 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v0 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v4 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v5 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v6 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v7 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v8 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v9 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v10 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v11 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v12 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v13 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v14 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v0 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v1 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v2 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v3 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v0 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v1 = 0U;
    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v2 = 0U;
    if ((1U & (~ (IData)(vlSelf->tb_address_translation__DOT__rst_n)))) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__unnamedblk3__DOT__i = 4U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__unnamedblk2__DOT__i = 8U;
    }
    if (vlSelf->tb_address_translation__DOT__rst_n) {
        if (vlSelf->tb_address_translation__DOT__tlb_flush) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__unnamedblk4__DOT__i = 4U;
            __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v0 = 1U;
            __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v0 = 1U;
        } else if (vlSelf->tb_address_translation__DOT__map_we) {
            if ((0xffffffffU != vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx)) {
                __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v4 = 1U;
                __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v4 
                    = (3U & vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx);
                if ((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
                     [0U] & (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
                             [0U] > vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
                             [(3U & vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v4 
                        = (3U & (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
                                 [0U] - (IData)(1U)));
                    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v4 = 1U;
                }
                if ((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
                     [1U] & (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
                             [1U] > vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
                             [(3U & vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v5 
                        = (3U & (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
                                 [1U] - (IData)(1U)));
                    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v5 = 1U;
                }
                if ((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
                     [2U] & (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
                             [2U] > vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
                             [(3U & vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v6 
                        = (3U & (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
                                 [2U] - (IData)(1U)));
                    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v6 = 1U;
                }
                if ((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
                     [3U] & (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
                             [3U] > vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
                             [(3U & vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v7 
                        = (3U & (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
                                 [3U] - (IData)(1U)));
                    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v7 = 1U;
                }
            }
        } else if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_refill_en) {
            if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx)) {
                if ((0xffffffffU != vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx)) {
                    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v5 = 1U;
                    __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v5 
                        = (3U & vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx);
                    __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v8 
                        = (3U & vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_cnt);
                    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v8 = 1U;
                    __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v8 
                        = (3U & vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx);
                } else {
                    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v6 = 1U;
                    __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v6 
                        = (3U & vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx);
                    if ((0U != vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
                         [0U])) {
                        __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v9 
                            = (3U & (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
                                     [0U] - (IData)(1U)));
                        __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v9 = 1U;
                    }
                    if ((0U != vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
                         [1U])) {
                        __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v10 
                            = (3U & (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
                                     [1U] - (IData)(1U)));
                        __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v10 = 1U;
                    }
                    if ((0U != vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
                         [2U])) {
                        __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v11 
                            = (3U & (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
                                     [2U] - (IData)(1U)));
                        __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v11 = 1U;
                    }
                    if ((0U != vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
                         [3U])) {
                        __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v12 
                            = (3U & (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
                                     [3U] - (IData)(1U)));
                        __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v12 = 1U;
                    }
                    __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v13 = 1U;
                    __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v13 
                        = (3U & vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx);
                }
            }
        }
        if ((1U & (~ (IData)(vlSelf->tb_address_translation__DOT__tlb_flush)))) {
            if (vlSelf->tb_address_translation__DOT__map_we) {
                if ((0xffffffffU != vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx)) {
                    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__unnamedblk5__DOT__i = 4U;
                }
            }
            if ((1U & (~ (IData)(vlSelf->tb_address_translation__DOT__map_we)))) {
                if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_refill_en) {
                    if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx)) {
                        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx)) {
                            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__unnamedblk6__DOT__i = 4U;
                        }
                        if ((0xffffffffU != vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx)) {
                            __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v0 
                                = vlSelf->tb_address_translation__DOT__dut__DOT__saved_vpn;
                            __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v0 = 1U;
                            __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v0 
                                = (3U & vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx);
                        } else {
                            __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v1 
                                = vlSelf->tb_address_translation__DOT__dut__DOT__saved_vpn;
                            __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v1 = 1U;
                            __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v1 
                                = (3U & vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx);
                        }
                    }
                    if ((0xffffffffU != vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx)) {
                        __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v0 
                            = vlSelf->tb_address_translation__DOT__dut__DOT__ptw_ppn;
                        __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v0 = 1U;
                        __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v0 
                            = (3U & vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx);
                    } else if ((0xffffffffU != vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx)) {
                        __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v1 
                            = vlSelf->tb_address_translation__DOT__dut__DOT__ptw_ppn;
                        __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v1 = 1U;
                        __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v1 
                            = (3U & vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx);
                    } else {
                        __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v2 
                            = vlSelf->tb_address_translation__DOT__dut__DOT__ptw_ppn;
                        __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v2 = 1U;
                        __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v2 
                            = (3U & vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx);
                    }
                }
            }
        }
        if ((0U == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q))) {
            if (vlSelf->tb_address_translation__DOT__walk_start) {
                vlSelf->tb_address_translation__DOT__dut__DOT__saved_vpn 
                    = (vlSelf->tb_address_translation__DOT__vaddr 
                       >> 0xcU);
                vlSelf->tb_address_translation__DOT__dut__DOT__saved_offset 
                    = (0xfffU & vlSelf->tb_address_translation__DOT__vaddr);
                __Vdly__tb_address_translation__DOT__dut__DOT__state_q = 1U;
            }
        } else if ((1U == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q))) {
            if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_done) {
                __Vdly__tb_address_translation__DOT__dut__DOT__state_q = 2U;
            }
        } else if ((2U == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q))) {
            if ((1U & ((IData)(vlSelf->tb_address_translation__DOT__resp_ack) 
                       | (~ (IData)(vlSelf->tb_address_translation__DOT__req_valid))))) {
                __Vdly__tb_address_translation__DOT__dut__DOT__state_q = 0U;
            }
        } else {
            __Vdly__tb_address_translation__DOT__dut__DOT__state_q = 0U;
        }
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_done = 0U;
        vlSelf->tb_address_translation__DOT__map_full_err = 0U;
        vlSelf->tb_address_translation__DOT__map_busy_err = 0U;
        if (vlSelf->tb_address_translation__DOT__map_we) {
            if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__state_q) {
                vlSelf->tb_address_translation__DOT__map_busy_err = 1U;
            } else if (vlSelf->tb_address_translation__DOT__map_valid) {
                if ((0xffffffffU != vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx)) {
                    __Vdlyvval__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table__v0 
                        = vlSelf->tb_address_translation__DOT__map_ppn;
                    __Vdlyvset__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table__v0 = 1U;
                    __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table__v0 
                        = (7U & vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx);
                } else if ((0xffffffffU != vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx)) {
                    __Vdlyvval__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table__v0 
                        = vlSelf->tb_address_translation__DOT__map_vpn;
                    __Vdlyvset__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table__v0 = 1U;
                    __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table__v0 
                        = (7U & vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx);
                    __Vdlyvval__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table__v1 
                        = vlSelf->tb_address_translation__DOT__map_ppn;
                    __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table__v1 
                        = (7U & vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx);
                    __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table__v0 
                        = (7U & vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx);
                } else {
                    vlSelf->tb_address_translation__DOT__map_full_err = 1U;
                }
            } else if ((0xffffffffU != vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx)) {
                __Vdlyvset__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table__v1 = 1U;
                __Vdlyvdim0__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table__v1 
                    = (7U & vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx);
            }
        }
        if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__state_q) {
            if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__state_q) {
                if ((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
                     [vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__index_q] 
                     & (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
                        [vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__index_q] 
                        == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__req_vpn_q))) {
                    vlSelf->tb_address_translation__DOT__dut__DOT__ptw_ppn 
                        = vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table
                        [vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__index_q];
                    vlSelf->tb_address_translation__DOT__dut__DOT__ptw_valid = 1U;
                    vlSelf->tb_address_translation__DOT__dut__DOT__ptw_done = 1U;
                    vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__state_q = 0U;
                } else if ((7U == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__index_q))) {
                    vlSelf->tb_address_translation__DOT__dut__DOT__ptw_ppn = 0U;
                    vlSelf->tb_address_translation__DOT__dut__DOT__ptw_valid = 0U;
                    vlSelf->tb_address_translation__DOT__dut__DOT__ptw_done = 1U;
                    vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__state_q = 0U;
                } else {
                    vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__index_q 
                        = (7U & ((IData)(1U) + (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__index_q)));
                }
            } else {
                vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__state_q = 0U;
            }
        } else if (vlSelf->tb_address_translation__DOT__walk_start) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__req_vpn_q 
                = (vlSelf->tb_address_translation__DOT__vaddr 
                   >> 0xcU);
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__index_q = 0U;
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_valid = 0U;
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_ppn = 0U;
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__state_q = 1U;
        }
    } else {
        __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v7 = 1U;
        __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v14 = 1U;
        __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v3 = 1U;
        __Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v2 = 1U;
        __Vdly__tb_address_translation__DOT__dut__DOT__state_q = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__saved_vpn = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__saved_offset = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__state_q = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__req_vpn_q = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__index_q = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_done = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_valid = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_ppn = 0U;
        vlSelf->tb_address_translation__DOT__map_full_err = 0U;
        vlSelf->tb_address_translation__DOT__map_busy_err = 0U;
        __Vdlyvset__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table__v1 = 1U;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v0) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[0U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[1U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[2U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[3U] = 0U;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v4) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[0U] 
            = __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v4;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v5) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[1U] 
            = __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v5;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v6) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[2U] 
            = __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v6;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v7) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[3U] 
            = __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v7;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v8) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[__Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v8] 
            = __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v8;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v9) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[0U] 
            = __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v9;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v10) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[1U] 
            = __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v10;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v11) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[2U] 
            = __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v11;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v12) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[3U] 
            = __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v12;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v13) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[__Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v13] = 3U;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array__v14) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[0U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[1U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[2U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[3U] = 0U;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v0) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array[0U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array[1U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array[2U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array[3U] = 0U;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v4) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array[__Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v4] = 0U;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v5) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array[__Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v5] = 1U;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v6) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array[__Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v6] = 1U;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array__v7) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array[0U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array[1U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array[2U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array[3U] = 0U;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v0) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array[__Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v0] 
            = __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v0;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v1) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array[__Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v1] 
            = __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v1;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v2) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array[__Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v2] 
            = __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v2;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array__v3) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array[0U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array[1U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array[2U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array[3U] = 0U;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v0) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array[__Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v0] 
            = __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v0;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v1) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array[__Vdlyvdim0__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v1] 
            = __Vdlyvval__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v1;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array__v2) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array[0U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array[1U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array[2U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array[3U] = 0U;
    }
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx = 0xffffffffU;
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
               [0U]))) {
        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx = 0U;
        }
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
               [1U]))) {
        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx = 1U;
        }
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
               [2U]))) {
        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx = 2U;
        }
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
               [3U]))) {
        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx = 3U;
        }
    }
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_cnt = 0U;
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [0U]) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_cnt);
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [1U]) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_cnt);
    }
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx = 0xffffffffU;
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [0U]) {
        if (((0U == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
              [0U]) & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx = 0U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [1U]) {
        if (((0U == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
              [1U]) & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx = 1U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [2U]) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_cnt);
        if (((0U == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
              [2U]) & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx = 2U;
        }
    }
    vlSelf->tb_address_translation__DOT__dut__DOT__state_q 
        = __Vdly__tb_address_translation__DOT__dut__DOT__state_q;
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx = 0xffffffffU;
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [0U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
              [0U] == vlSelf->tb_address_translation__DOT__dut__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx = 0U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [1U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
              [1U] == vlSelf->tb_address_translation__DOT__dut__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx = 1U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [2U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
              [2U] == vlSelf->tb_address_translation__DOT__dut__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx = 2U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [3U]) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_cnt);
        if (((0U == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
              [3U]) & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx = 3U;
        }
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
              [3U] == vlSelf->tb_address_translation__DOT__dut__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx = 3U;
        }
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table__v0) {
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[__Vdlyvdim0__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table__v0] 
            = __Vdlyvval__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table__v0;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table__v0) {
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[__Vdlyvdim0__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table__v1] 
            = __Vdlyvval__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table__v1;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[__Vdlyvdim0__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table__v0] 
            = __Vdlyvval__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table__v0;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[__Vdlyvdim0__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table__v0] = 1U;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table__v1) {
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[__Vdlyvdim0__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table__v1] = 0U;
    }
    if (__Vdlyvset__tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table__v1) {
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[0U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[1U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[2U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[3U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[4U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[5U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[6U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[7U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[0U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[1U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[2U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[3U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[4U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[5U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[6U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[7U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[0U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[1U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[2U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[3U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[4U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[5U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[6U] = 0U;
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[7U] = 0U;
    }
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_refill_en 
        = (((1U == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
            & (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_done)) 
           & (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_valid));
    vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx = 0xffffffffU;
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [0U]))) {
        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx = 0U;
        }
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [1U]))) {
        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx = 1U;
        }
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [2U]))) {
        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx = 2U;
        }
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [3U]))) {
        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx = 3U;
        }
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [4U]))) {
        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx = 4U;
        }
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [5U]))) {
        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx = 5U;
        }
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [6U]))) {
        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx = 6U;
        }
    }
    vlSelf->tb_address_translation__DOT__pt_full = 1U;
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [0U]))) {
        vlSelf->tb_address_translation__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [1U]))) {
        vlSelf->tb_address_translation__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [2U]))) {
        vlSelf->tb_address_translation__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [3U]))) {
        vlSelf->tb_address_translation__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [4U]))) {
        vlSelf->tb_address_translation__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [5U]))) {
        vlSelf->tb_address_translation__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [6U]))) {
        vlSelf->tb_address_translation__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [7U]))) {
        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx = 7U;
        }
        vlSelf->tb_address_translation__DOT__pt_full = 0U;
    }
}

VL_INLINE_OPT void Vtb_address_translation___024root___nba_sequent__TOP__2(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___nba_sequent__TOP__2\n"); );
    // Body
    if (vlSelf->__Vdlyvset__tb_address_translation__DOT__clk__v0) {
        vlSelf->tb_address_translation__DOT__clk = vlSelf->__Vdlyvval__tb_address_translation__DOT__clk__v0;
        vlSelf->__Vdlyvset__tb_address_translation__DOT__clk__v0 = 0U;
    }
}

VL_INLINE_OPT void Vtb_address_translation___024root___nba_comb__TOP__0(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___nba_comb__TOP__0\n"); );
    // Body
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx = 0xffffffffU;
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [0U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
              [0U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx = 0U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [1U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
              [1U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx = 1U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [2U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
              [2U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx = 2U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [3U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
              [3U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx = 3U;
        }
    }
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found = 0U;
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__lookup_ppn = 0U;
    if ((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
         [0U] & (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
                 [0U] == (vlSelf->tb_address_translation__DOT__vaddr 
                          >> 0xcU)))) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array
            [0U];
    }
    if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
          [1U] & (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
                  [1U] == (vlSelf->tb_address_translation__DOT__vaddr 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array
            [1U];
    }
    if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
          [2U] & (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
                  [2U] == (vlSelf->tb_address_translation__DOT__vaddr 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array
            [2U];
    }
    if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
          [3U] & (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
                  [3U] == (vlSelf->tb_address_translation__DOT__vaddr 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array
            [3U];
    }
    vlSelf->tb_address_translation__DOT__page_fault 
        = (((2U == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
            & (IData)(vlSelf->tb_address_translation__DOT__req_valid)) 
           & (~ (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_valid)));
    vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 0xffffffffU;
    if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
        [0U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
              [0U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 0U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
        [1U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
              [1U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 1U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
        [2U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
              [2U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 2U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
        [3U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
              [3U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 3U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
        [4U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
              [4U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 4U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
        [5U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
              [5U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 5U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
        [6U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
              [6U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 6U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
        [7U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
              [7U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 7U;
        }
    }
    vlSelf->tb_address_translation__DOT__tlb_hit = 
        ((IData)(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found) 
         & ((0U == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
            & (IData)(vlSelf->tb_address_translation__DOT__req_valid)));
    vlSelf->tb_address_translation__DOT__done = (((
                                                   (0U 
                                                    == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
                                                   & (IData)(vlSelf->tb_address_translation__DOT__req_valid)) 
                                                  & (IData)(vlSelf->tb_address_translation__DOT__tlb_hit)) 
                                                 | ((2U 
                                                     == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
                                                    & (IData)(vlSelf->tb_address_translation__DOT__req_valid)));
    vlSelf->tb_address_translation__DOT__walk_start 
        = (((0U == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
            & (IData)(vlSelf->tb_address_translation__DOT__req_valid)) 
           & (~ (IData)(vlSelf->tb_address_translation__DOT__tlb_hit)));
    vlSelf->tb_address_translation__DOT__busy = ((IData)(vlSelf->tb_address_translation__DOT__walk_start) 
                                                 | (1U 
                                                    == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)));
    vlSelf->tb_address_translation__DOT__paddr = 0U;
    if ((((0U == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
          & (IData)(vlSelf->tb_address_translation__DOT__req_valid)) 
         & (IData)(vlSelf->tb_address_translation__DOT__tlb_hit))) {
        vlSelf->tb_address_translation__DOT__paddr 
            = ((IData)(vlSelf->tb_address_translation__DOT__tlb_hit)
                ? ((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__lookup_ppn 
                    << 0xcU) | (0xfffU & vlSelf->tb_address_translation__DOT__vaddr))
                : 0U);
    } else if ((((2U == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
                 & (IData)(vlSelf->tb_address_translation__DOT__req_valid)) 
                & (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_valid))) {
        vlSelf->tb_address_translation__DOT__paddr 
            = ((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_ppn 
                << 0xcU) | (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__saved_offset));
    }
}

void Vtb_address_translation___024root___eval_nba(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_address_translation___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_address_translation___024root___nba_sequent__TOP__1(vlSelf);
        vlSelf->__Vm_traceActivity[4U] = 1U;
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_address_translation___024root___nba_sequent__TOP__2(vlSelf);
    }
    if ((0xeULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_address_translation___024root___nba_comb__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[5U] = 1U;
    }
}

void Vtb_address_translation___024root___timing_resume(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___timing_resume\n"); );
    // Body
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_hc53216e3__0.resume("@(negedge tb_address_translation.clk)");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_address_translation___024root___timing_commit(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___timing_commit\n"); );
    // Body
    if ((! (8ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_hc53216e3__0.commit("@(negedge tb_address_translation.clk)");
    }
}

void Vtb_address_translation___024root___eval_triggers__act(Vtb_address_translation___024root* vlSelf);

bool Vtb_address_translation___024root___eval_phase__act(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<4> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_address_translation___024root___eval_triggers__act(vlSelf);
    Vtb_address_translation___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_address_translation___024root___timing_resume(vlSelf);
        Vtb_address_translation___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_address_translation___024root___eval_phase__nba(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_address_translation___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_address_translation___024root___dump_triggers__nba(Vtb_address_translation___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_address_translation___024root___dump_triggers__act(Vtb_address_translation___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_address_translation___024root___eval(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_address_translation___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_address_translation.sv", 5, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_address_translation___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/tb_address_translation.sv", 5, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_address_translation___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_address_translation___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_address_translation___024root___eval_debug_assertions(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
