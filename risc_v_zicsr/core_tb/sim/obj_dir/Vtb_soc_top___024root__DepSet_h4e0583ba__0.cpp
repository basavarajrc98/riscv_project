// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_soc_top.h for the primary calling header

#include "Vtb_soc_top__pch.h"
#include "Vtb_soc_top__Syms.h"
#include "Vtb_soc_top___024root.h"

VlCoroutine Vtb_soc_top_tb_soc_top___eval_initial__TOP__tb_soc_top__Vtiming__0(Vtb_soc_top_tb_soc_top* vlSelf);
VlCoroutine Vtb_soc_top_tb_soc_top___eval_initial__TOP__tb_soc_top__Vtiming__1(Vtb_soc_top_tb_soc_top* vlSelf);
void Vtb_soc_top_instr_mem__R80000___eval_initial__TOP__tb_soc_top__U_instr_mem(Vtb_soc_top_instr_mem__R80000* vlSelf);
void Vtb_soc_top_data_mem__M80000___eval_initial__TOP__tb_soc_top__U_data_mem(Vtb_soc_top_data_mem__M80000* vlSelf);

void Vtb_soc_top___024root___eval_initial(Vtb_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc_top___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vm_traceActivity[1U] = 1U;
    Vtb_soc_top_tb_soc_top___eval_initial__TOP__tb_soc_top__Vtiming__0((&vlSymsp->TOP__tb_soc_top));
    Vtb_soc_top_tb_soc_top___eval_initial__TOP__tb_soc_top__Vtiming__1((&vlSymsp->TOP__tb_soc_top));
    Vtb_soc_top_instr_mem__R80000___eval_initial__TOP__tb_soc_top__U_instr_mem((&vlSymsp->TOP__tb_soc_top__U_instr_mem));
    Vtb_soc_top_data_mem__M80000___eval_initial__TOP__tb_soc_top__U_data_mem((&vlSymsp->TOP__tb_soc_top__U_data_mem));
    vlSelf->__Vtrigprevexpr___TOP__tb_soc_top____PVT__clk__0 
        = vlSymsp->TOP__tb_soc_top.__PVT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_soc_top____PVT__reset__0 
        = vlSymsp->TOP__tb_soc_top.__PVT__reset;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_soc_top___024root___dump_triggers__ico(Vtb_soc_top___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_soc_top___024root___eval_triggers__ico(Vtb_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc_top___024root___eval_triggers__ico\n"); );
    // Body
    vlSelf->__VicoTriggered.set(0U, (IData)(vlSelf->__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_soc_top___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

void Vtb_soc_top_instr_mem__R80000___ico_sequent__TOP__tb_soc_top__U_instr_mem__0(Vtb_soc_top_instr_mem__R80000* vlSelf);
void Vtb_soc_top_tb_soc_top___ico_sequent__TOP__tb_soc_top__0(Vtb_soc_top_tb_soc_top* vlSelf);
void Vtb_soc_top_data_mem__M80000___ico_sequent__TOP__tb_soc_top__U_data_mem__0(Vtb_soc_top_data_mem__M80000* vlSelf);
void Vtb_soc_top_tb_soc_top___ico_sequent__TOP__tb_soc_top__1(Vtb_soc_top_tb_soc_top* vlSelf);

void Vtb_soc_top___024root___eval_ico(Vtb_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc_top___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        Vtb_soc_top_instr_mem__R80000___ico_sequent__TOP__tb_soc_top__U_instr_mem__0((&vlSymsp->TOP__tb_soc_top__U_instr_mem));
        vlSelf->__Vm_traceActivity[2U] = 1U;
        Vtb_soc_top_tb_soc_top___ico_sequent__TOP__tb_soc_top__0((&vlSymsp->TOP__tb_soc_top));
        Vtb_soc_top_data_mem__M80000___ico_sequent__TOP__tb_soc_top__U_data_mem__0((&vlSymsp->TOP__tb_soc_top__U_data_mem));
        Vtb_soc_top_tb_soc_top___ico_sequent__TOP__tb_soc_top__1((&vlSymsp->TOP__tb_soc_top));
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_soc_top___024root___dump_triggers__act(Vtb_soc_top___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_soc_top___024root___eval_triggers__act(Vtb_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc_top___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, (((IData)(vlSymsp->TOP__tb_soc_top.__PVT__clk) 
                                      & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_soc_top____PVT__clk__0))) 
                                     | ((IData)(vlSymsp->TOP__tb_soc_top.__PVT__reset) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_soc_top____PVT__reset__0)))));
    vlSelf->__VactTriggered.set(1U, ((IData)(vlSymsp->TOP__tb_soc_top.__PVT__clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_soc_top____PVT__clk__0))));
    vlSelf->__VactTriggered.set(2U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__Vtrigprevexpr___TOP__tb_soc_top____PVT__clk__0 
        = vlSymsp->TOP__tb_soc_top.__PVT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_soc_top____PVT__reset__0 
        = vlSymsp->TOP__tb_soc_top.__PVT__reset;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_soc_top___024root___dump_triggers__act(vlSelf);
    }
#endif
}

void Vtb_soc_top_data_mem__M80000___nba_sequent__TOP__tb_soc_top__U_data_mem__0(Vtb_soc_top_data_mem__M80000* vlSelf);
void Vtb_soc_top_tb_soc_top___nba_sequent__TOP__tb_soc_top__0(Vtb_soc_top_tb_soc_top* vlSelf);
void Vtb_soc_top_tb_soc_top___nba_sequent__TOP__tb_soc_top__1(Vtb_soc_top_tb_soc_top* vlSelf);
void Vtb_soc_top_tb_soc_top___nba_sequent__TOP__tb_soc_top__2(Vtb_soc_top_tb_soc_top* vlSelf);
void Vtb_soc_top_tb_soc_top___nba_comb__TOP__tb_soc_top__0(Vtb_soc_top_tb_soc_top* vlSelf);

void Vtb_soc_top___024root___eval_nba(Vtb_soc_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc_top___024root___eval_nba\n"); );
    // Body
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_soc_top_data_mem__M80000___nba_sequent__TOP__tb_soc_top__U_data_mem__0((&vlSymsp->TOP__tb_soc_top__U_data_mem));
        vlSelf->__Vm_traceActivity[3U] = 1U;
        Vtb_soc_top_tb_soc_top___nba_sequent__TOP__tb_soc_top__0((&vlSymsp->TOP__tb_soc_top));
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_soc_top_tb_soc_top___nba_sequent__TOP__tb_soc_top__1((&vlSymsp->TOP__tb_soc_top));
        vlSelf->__Vm_traceActivity[4U] = 1U;
        Vtb_soc_top_instr_mem__R80000___ico_sequent__TOP__tb_soc_top__U_instr_mem__0((&vlSymsp->TOP__tb_soc_top__U_instr_mem));
        Vtb_soc_top_tb_soc_top___nba_sequent__TOP__tb_soc_top__2((&vlSymsp->TOP__tb_soc_top));
    }
    if ((3ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_soc_top_tb_soc_top___nba_comb__TOP__tb_soc_top__0((&vlSymsp->TOP__tb_soc_top));
        vlSelf->__Vm_traceActivity[5U] = 1U;
        Vtb_soc_top_data_mem__M80000___ico_sequent__TOP__tb_soc_top__U_data_mem__0((&vlSymsp->TOP__tb_soc_top__U_data_mem));
        Vtb_soc_top_tb_soc_top___ico_sequent__TOP__tb_soc_top__1((&vlSymsp->TOP__tb_soc_top));
    }
}
