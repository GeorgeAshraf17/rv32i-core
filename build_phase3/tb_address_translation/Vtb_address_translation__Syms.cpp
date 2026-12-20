// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_address_translation__pch.h"
#include "Vtb_address_translation.h"
#include "Vtb_address_translation___024root.h"

// FUNCTIONS
Vtb_address_translation__Syms::~Vtb_address_translation__Syms()
{
}

Vtb_address_translation__Syms::Vtb_address_translation__Syms(VerilatedContext* contextp, const char* namep, Vtb_address_translation* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_tb_address_translation.configure(this, name(), "tb_address_translation", "tb_address_translation", -9, VerilatedScope::SCOPE_OTHER);
}
