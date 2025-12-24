// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_soc_top.h for the primary calling header

#ifndef VERILATED_VTB_SOC_TOP_MEMORY_BUS_IF_H_
#define VERILATED_VTB_SOC_TOP_MEMORY_BUS_IF_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_soc_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_soc_top_memory_bus_if final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __PVT__ready;
    IData/*31:0*/ __PVT__rdata;

    // INTERNAL VARIABLES
    Vtb_soc_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_soc_top_memory_bus_if(Vtb_soc_top__Syms* symsp, const char* v__name);
    ~Vtb_soc_top_memory_bus_if();
    VL_UNCOPYABLE(Vtb_soc_top_memory_bus_if);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};

std::string VL_TO_STRING(const Vtb_soc_top_memory_bus_if* obj);

#endif  // guard
