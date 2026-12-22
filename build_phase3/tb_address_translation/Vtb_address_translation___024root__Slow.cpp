// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_address_translation.h for the primary calling header

#include "Vtb_address_translation__pch.h"
#include "Vtb_address_translation__Syms.h"
#include "Vtb_address_translation___024root.h"

void Vtb_address_translation___024root___ctor_var_reset(Vtb_address_translation___024root* vlSelf);

Vtb_address_translation___024root::Vtb_address_translation___024root(Vtb_address_translation__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_address_translation___024root___ctor_var_reset(this);
}

void Vtb_address_translation___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_address_translation___024root::~Vtb_address_translation___024root() {
}
