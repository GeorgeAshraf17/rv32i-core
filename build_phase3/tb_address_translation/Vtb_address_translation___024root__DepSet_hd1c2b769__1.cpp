// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_address_translation.h for the primary calling header

#include "Vtb_address_translation__pch.h"
#include "Vtb_address_translation__Syms.h"
#include "Vtb_address_translation___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_address_translation___024root___eval_initial__TOP__Vtiming__1(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Body
    co_await vlSelf->__VdlySched.delay(0x1dcd6500ULL, 
                                       nullptr, "tb/tb_address_translation.sv", 
                                       247);
    VL_WRITEF("[%0t] %%Fatal: tb_address_translation.sv:247: Assertion failed in %Ntb_address_translation: FAIL: tb_address_translation timeout\n",
              64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
    VL_STOP_MT("tb/tb_address_translation.sv", 247, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_address_translation___024root___dump_triggers__act(Vtb_address_translation___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_address_translation___024root___eval_triggers__act(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSelf->tb_address_translation__DOT__clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_address_translation__DOT__clk__0))));
    vlSelf->__VactTriggered.set(1U, (((IData)(vlSelf->tb_address_translation__DOT__clk) 
                                      & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_address_translation__DOT__clk__0))) 
                                     | ((~ (IData)(vlSelf->tb_address_translation__DOT__rst_n)) 
                                        & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_address_translation__DOT__rst_n__0))));
    vlSelf->__VactTriggered.set(2U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__VactTriggered.set(3U, ((~ (IData)(vlSelf->tb_address_translation__DOT__clk)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_address_translation__DOT__clk__0)));
    vlSelf->__Vtrigprevexpr___TOP__tb_address_translation__DOT__clk__0 
        = vlSelf->tb_address_translation__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_address_translation__DOT__rst_n__0 
        = vlSelf->tb_address_translation__DOT__rst_n;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_address_translation___024root___dump_triggers__act(vlSelf);
    }
#endif
}
