// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_MEM_STAGE__SYMS_H_
#define VERILATED_VTB_MEM_STAGE__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_mem_stage.h"

// INCLUDE MODULE CLASSES
#include "Vtb_mem_stage___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_mem_stage__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_mem_stage* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_mem_stage___024root        TOP;

    // SCOPE NAMES
    VerilatedScope __Vscope_tb_mem_stage;
    VerilatedScope __Vscope_tb_mem_stage__dut__backing_memory__dmem_inst;

    // CONSTRUCTORS
    Vtb_mem_stage__Syms(VerilatedContext* contextp, const char* namep, Vtb_mem_stage* modelp);
    ~Vtb_mem_stage__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
