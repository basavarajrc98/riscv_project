// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vriscv_top.h for the primary calling header

#include "Vriscv_top__pch.h"
#include "Vriscv_top_memory_bus_if.h"

std::string VL_TO_STRING(const Vriscv_top_memory_bus_if* obj) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vriscv_top_memory_bus_if::VL_TO_STRING\n"); );
    // Body
    return (obj ? obj->name() : "null");
}
