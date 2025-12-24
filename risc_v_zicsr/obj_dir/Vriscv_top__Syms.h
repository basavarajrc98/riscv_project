// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VRISCV_TOP__SYMS_H_
#define VERILATED_VRISCV_TOP__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vriscv_top.h"

// INCLUDE MODULE CLASSES
#include "Vriscv_top___024root.h"
#include "Vriscv_top_memory_bus_if.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vriscv_top__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vriscv_top* const __Vm_modelp;
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vriscv_top___024root           TOP;
    Vriscv_top_memory_bus_if       TOP__riscv_top__DOT__data_bus;
    Vriscv_top_memory_bus_if       TOP__riscv_top__DOT__instr_bus;

    // CONSTRUCTORS
    Vriscv_top__Syms(VerilatedContext* contextp, const char* namep, Vriscv_top* modelp);
    ~Vriscv_top__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
