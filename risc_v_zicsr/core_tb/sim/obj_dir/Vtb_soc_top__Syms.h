// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_SOC_TOP__SYMS_H_
#define VERILATED_VTB_SOC_TOP__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_soc_top.h"

// INCLUDE MODULE CLASSES
#include "Vtb_soc_top___024root.h"
#include "Vtb_soc_top_tb_soc_top.h"
#include "Vtb_soc_top_instr_mem__R80000.h"
#include "Vtb_soc_top_data_mem__M80000.h"
#include "Vtb_soc_top_memory_bus_if.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_soc_top__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_soc_top* const __Vm_modelp;
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_soc_top___024root          TOP;
    Vtb_soc_top_tb_soc_top         TOP__tb_soc_top;
    Vtb_soc_top_data_mem__M80000   TOP__tb_soc_top__U_data_mem;
    Vtb_soc_top_instr_mem__R80000  TOP__tb_soc_top__U_instr_mem;
    Vtb_soc_top_memory_bus_if      TOP__tb_soc_top__data_bus;
    Vtb_soc_top_memory_bus_if      TOP__tb_soc_top__instr_bus;

    // SCOPE NAMES
    VerilatedScope __Vscope_tb_soc_top__U_data_mem;
    VerilatedScope __Vscope_tb_soc_top__U_instr_mem;

    // CONSTRUCTORS
    Vtb_soc_top__Syms(VerilatedContext* contextp, const char* namep, Vtb_soc_top* modelp);
    ~Vtb_soc_top__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
