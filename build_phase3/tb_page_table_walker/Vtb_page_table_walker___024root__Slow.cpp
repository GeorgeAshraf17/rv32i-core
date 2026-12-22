// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_page_table_walker.h for the primary calling header

#include "Vtb_page_table_walker__pch.h"
#include "Vtb_page_table_walker__Syms.h"
#include "Vtb_page_table_walker___024root.h"

void Vtb_page_table_walker___024root___ctor_var_reset(Vtb_page_table_walker___024root* vlSelf);

Vtb_page_table_walker___024root::Vtb_page_table_walker___024root(Vtb_page_table_walker__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_page_table_walker___024root___ctor_var_reset(this);
}

void Vtb_page_table_walker___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_page_table_walker___024root::~Vtb_page_table_walker___024root() {
}
