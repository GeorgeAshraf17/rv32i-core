// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_cache__pch.h"
#include "Vtb_cache.h"
#include "Vtb_cache___024root.h"

// FUNCTIONS
Vtb_cache__Syms::~Vtb_cache__Syms()
{
}

Vtb_cache__Syms::Vtb_cache__Syms(VerilatedContext* contextp, const char* namep, Vtb_cache* modelp)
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
    __Vscope_tb_cache.configure(this, name(), "tb_cache", "tb_cache", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_cache__access.configure(this, name(), "tb_cache.access", "access", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_cache__memory__dmem_inst.configure(this, name(), "tb_cache.memory.dmem_inst", "dmem_inst", -9, VerilatedScope::SCOPE_OTHER);
}
