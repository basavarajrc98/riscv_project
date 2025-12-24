// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_soc_top.h for the primary calling header

#ifndef VERILATED_VTB_SOC_TOP_INSTR_MEM__R80000_H_
#define VERILATED_VTB_SOC_TOP_INSTR_MEM__R80000_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_soc_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_soc_top_instr_mem__R80000 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VlUnpacked<IData/*31:0*/, 524288> ROM;
    std::string __PVT__unnamedblk1__DOT__filename;

    // INTERNAL VARIABLES
    Vtb_soc_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_soc_top_instr_mem__R80000(Vtb_soc_top__Syms* symsp, const char* v__name);
    ~Vtb_soc_top_instr_mem__R80000();
    VL_UNCOPYABLE(Vtb_soc_top_instr_mem__R80000);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
