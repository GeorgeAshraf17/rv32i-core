// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_PAGE_TABLE_WALKER__SYMS_H_
#define VERILATED_VTB_PAGE_TABLE_WALKER__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_page_table_walker.h"

// INCLUDE MODULE CLASSES
#include "Vtb_page_table_walker___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_page_table_walker__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_page_table_walker* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_page_table_walker___024root TOP;

    // SCOPE NAMES
    VerilatedScope __Vscope_tb_page_table_walker;

    // CONSTRUCTORS
    Vtb_page_table_walker__Syms(VerilatedContext* contextp, const char* namep, Vtb_page_table_walker* modelp);
    ~Vtb_page_table_walker__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
