// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_mem_stage__pch.h"
#include "Vtb_mem_stage.h"
#include "Vtb_mem_stage___024root.h"

// FUNCTIONS
Vtb_mem_stage__Syms::~Vtb_mem_stage__Syms()
{
}

Vtb_mem_stage__Syms::Vtb_mem_stage__Syms(VerilatedContext* contextp, const char* namep, Vtb_mem_stage* modelp)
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
    __Vscope_tb_mem_stage.configure(this, name(), "tb_mem_stage", "tb_mem_stage", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_mem_stage__dut__backing_memory__dmem_inst.configure(this, name(), "tb_mem_stage.dut.backing_memory.dmem_inst", "dmem_inst", -9, VerilatedScope::SCOPE_OTHER);
}
