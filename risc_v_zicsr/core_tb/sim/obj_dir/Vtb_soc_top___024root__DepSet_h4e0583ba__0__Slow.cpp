// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_soc_top.h for the primary calling header

#include "Vtb_soc_top__pch.h"
#include "Vtb_soc_top__Syms.h"
#include "Vtb_soc_top___024root.h"

VL_ATTR_COLD void Vtb_soc_top_tb_soc_top___eval_static__TOP__tb_soc_top(Vtb_soc_top_tb_soc_top* vlSelf);
VL_ATTR_COLD void Vtb_soc_top_data_mem__M80000___eval_static__TOP__tb_soc_top__U_data_mem(Vtb_soc_top_data_mem__M80000* vlSelf);

VL_ATTR_COLD void Vtb_soc_top___024root___eval_static(Vtb_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc_top___024root___eval_static\n"); );
    // Body
    Vtb_soc_top_tb_soc_top___eval_static__TOP__tb_soc_top((&vlSymsp->TOP__tb_soc_top));
    Vtb_soc_top_data_mem__M80000___eval_static__TOP__tb_soc_top__U_data_mem((&vlSymsp->TOP__tb_soc_top__U_data_mem));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_soc_top___024root___dump_triggers__stl(Vtb_soc_top___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_soc_top___024root___eval_triggers__stl(Vtb_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc_top___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.set(0U, (IData)(vlSelf->__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_soc_top___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

VL_ATTR_COLD void Vtb_soc_top_tb_soc_top___stl_sequent__TOP__tb_soc_top__0(Vtb_soc_top_tb_soc_top* vlSelf);
void Vtb_soc_top_instr_mem__R80000___ico_sequent__TOP__tb_soc_top__U_instr_mem__0(Vtb_soc_top_instr_mem__R80000* vlSelf);
VL_ATTR_COLD void Vtb_soc_top_tb_soc_top___stl_sequent__TOP__tb_soc_top__1(Vtb_soc_top_tb_soc_top* vlSelf);
void Vtb_soc_top_data_mem__M80000___ico_sequent__TOP__tb_soc_top__U_data_mem__0(Vtb_soc_top_data_mem__M80000* vlSelf);
void Vtb_soc_top_tb_soc_top___ico_sequent__TOP__tb_soc_top__1(Vtb_soc_top_tb_soc_top* vlSelf);

VL_ATTR_COLD void Vtb_soc_top___024root___eval_stl(Vtb_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc_top___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_soc_top_tb_soc_top___stl_sequent__TOP__tb_soc_top__0((&vlSymsp->TOP__tb_soc_top));
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
        Vtb_soc_top_instr_mem__R80000___ico_sequent__TOP__tb_soc_top__U_instr_mem__0((&vlSymsp->TOP__tb_soc_top__U_instr_mem));
        Vtb_soc_top_tb_soc_top___stl_sequent__TOP__tb_soc_top__1((&vlSymsp->TOP__tb_soc_top));
        Vtb_soc_top_data_mem__M80000___ico_sequent__TOP__tb_soc_top__U_data_mem__0((&vlSymsp->TOP__tb_soc_top__U_data_mem));
        Vtb_soc_top_tb_soc_top___ico_sequent__TOP__tb_soc_top__1((&vlSymsp->TOP__tb_soc_top));
    }
}
