// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_soc_top.h for the primary calling header

#include "Vtb_soc_top__pch.h"
#include "Vtb_soc_top__Syms.h"
#include "Vtb_soc_top_memory_bus_if.h"

void Vtb_soc_top_memory_bus_if___ctor_var_reset(Vtb_soc_top_memory_bus_if* vlSelf);

Vtb_soc_top_memory_bus_if::Vtb_soc_top_memory_bus_if(Vtb_soc_top__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_soc_top_memory_bus_if___ctor_var_reset(this);
}

void Vtb_soc_top_memory_bus_if::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_soc_top_memory_bus_if::~Vtb_soc_top_memory_bus_if() {
}
