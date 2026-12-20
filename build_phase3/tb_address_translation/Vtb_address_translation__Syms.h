// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_ADDRESS_TRANSLATION__SYMS_H_
#define VERILATED_VTB_ADDRESS_TRANSLATION__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_address_translation.h"

// INCLUDE MODULE CLASSES
#include "Vtb_address_translation___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_address_translation__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_address_translation* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_address_translation___024root TOP;

    // SCOPE NAMES
    VerilatedScope __Vscope_tb_address_translation;

    // CONSTRUCTORS
    Vtb_address_translation__Syms(VerilatedContext* contextp, const char* namep, Vtb_address_translation* modelp);
    ~Vtb_address_translation__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
