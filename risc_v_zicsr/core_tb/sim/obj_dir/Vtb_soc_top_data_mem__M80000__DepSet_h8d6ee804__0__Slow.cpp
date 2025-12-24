// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_soc_top.h for the primary calling header

#include "Vtb_soc_top__pch.h"
#include "Vtb_soc_top_data_mem__M80000.h"

VL_ATTR_COLD void Vtb_soc_top_data_mem__M80000___eval_static__TOP__tb_soc_top__U_data_mem(Vtb_soc_top_data_mem__M80000* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtb_soc_top_data_mem__M80000___eval_static__TOP__tb_soc_top__U_data_mem\n"); );
    // Body
    vlSelf->__PVT__sig_filename = std::string{"dut.signature"};
}

VL_ATTR_COLD void Vtb_soc_top_data_mem__M80000___ctor_var_reset(Vtb_soc_top_data_mem__M80000* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtb_soc_top_data_mem__M80000___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dmem_base = VL_RAND_RESET_I(32);
    vlSelf->__PVT__tohost_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__sig_begin_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__sig_end_addr = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 524288; ++__Vi0) {
        vlSelf->RAM[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__PVT__dump_signature__Vstatic__f = 0;
    vlSelf->__PVT__dump_signature__Vstatic__start_idx = 0;
    vlSelf->__PVT__dump_signature__Vstatic__end_idx = 0;
}
