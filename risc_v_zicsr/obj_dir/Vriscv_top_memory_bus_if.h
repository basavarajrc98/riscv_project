// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vriscv_top.h for the primary calling header

#ifndef VERILATED_VRISCV_TOP_MEMORY_BUS_IF_H_
#define VERILATED_VRISCV_TOP_MEMORY_BUS_IF_H_  // guard

#include "verilated.h"


class Vriscv_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vriscv_top_memory_bus_if final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ ready;
    IData/*31:0*/ rdata;

    // INTERNAL VARIABLES
    Vriscv_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vriscv_top_memory_bus_if(Vriscv_top__Syms* symsp, const char* v__name);
    ~Vriscv_top_memory_bus_if();
    VL_UNCOPYABLE(Vriscv_top_memory_bus_if);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};

std::string VL_TO_STRING(const Vriscv_top_memory_bus_if* obj);

#endif  // guard
