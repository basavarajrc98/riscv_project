// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_soc_top.h for the primary calling header

#include "Vtb_soc_top__pch.h"
#include "Vtb_soc_top_memory_bus_if.h"

std::string VL_TO_STRING(const Vtb_soc_top_memory_bus_if* obj) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_soc_top_memory_bus_if::VL_TO_STRING\n"); );
    // Body
    return (obj ? obj->name() : "null");
}
