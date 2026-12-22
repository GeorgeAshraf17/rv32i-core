// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_address_translation.h for the primary calling header

#include "Vtb_address_translation__pch.h"
#include "Vtb_address_translation__Syms.h"
#include "Vtb_address_translation___024root.h"

extern const VlWide<9>/*287:0*/ Vtb_address_translation__ConstPool__CONST_h05d287ed_0;

VL_ATTR_COLD void Vtb_address_translation___024root___eval_initial__TOP(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___eval_initial__TOP\n"); );
    // Body
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(9, Vtb_address_translation__ConstPool__CONST_h05d287ed_0));
    vlSymsp->_traceDumpOpen();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_address_translation___024root___dump_triggers__stl(Vtb_address_translation___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_address_translation___024root___eval_triggers__stl(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.set(0U, (IData)(vlSelf->__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_address_translation___024root___dump_triggers__stl(vlSelf);
    }
#endif
}
