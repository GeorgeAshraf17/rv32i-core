// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_CACHE__SYMS_H_
#define VERILATED_VTB_CACHE__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_cache.h"

// INCLUDE MODULE CLASSES
#include "Vtb_cache___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_cache__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_cache* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_cache___024root            TOP;

    // SCOPE NAMES
    VerilatedScope __Vscope_tb_cache;
    VerilatedScope __Vscope_tb_cache__access;
    VerilatedScope __Vscope_tb_cache__memory__dmem_inst;

    // CONSTRUCTORS
    Vtb_cache__Syms(VerilatedContext* contextp, const char* namep, Vtb_cache* modelp);
    ~Vtb_cache__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
