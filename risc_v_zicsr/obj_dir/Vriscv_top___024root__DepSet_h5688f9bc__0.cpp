// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vriscv_top.h for the primary calling header

#include "Vriscv_top__pch.h"
#include "Vriscv_top__Syms.h"
#include "Vriscv_top___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vriscv_top___024root___dump_triggers__ico(Vriscv_top___024root* vlSelf);
#endif  // VL_DEBUG

void Vriscv_top___024root___eval_triggers__ico(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___eval_triggers__ico\n"); );
    // Body
    vlSelf->__VicoTriggered.set(0U, (IData)(vlSelf->__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vriscv_top___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vriscv_top___024root___dump_triggers__act(Vriscv_top___024root* vlSelf);
#endif  // VL_DEBUG

void Vriscv_top___024root___eval_triggers__act(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, (((IData)(vlSelf->clk) 
                                      & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__clk__0))) 
                                     | ((IData)(vlSelf->rst) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__rst__0)))));
    vlSelf->__VactTriggered.set(1U, ((IData)(vlSelf->clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__clk__0))));
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
    vlSelf->__Vtrigprevexpr___TOP__rst__0 = vlSelf->rst;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vriscv_top___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vriscv_top___024root___nba_sequent__TOP__0(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ __Vdlyvset__riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v0;
    __Vdlyvset__riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v0 = 0;
    CData/*4:0*/ __Vdlyvdim0__riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1;
    __Vdlyvdim0__riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1 = 0;
    IData/*31:0*/ __Vdlyvval__riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1;
    __Vdlyvval__riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1 = 0;
    CData/*0:0*/ __Vdlyvset__riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1;
    __Vdlyvset__riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1 = 0;
    SData/*9:0*/ __Vdlyvdim0__riscv_top__DOT__U_data_mem__DOT__RAM__v0;
    __Vdlyvdim0__riscv_top__DOT__U_data_mem__DOT__RAM__v0 = 0;
    CData/*4:0*/ __Vdlyvlsb__riscv_top__DOT__U_data_mem__DOT__RAM__v0;
    __Vdlyvlsb__riscv_top__DOT__U_data_mem__DOT__RAM__v0 = 0;
    CData/*7:0*/ __Vdlyvval__riscv_top__DOT__U_data_mem__DOT__RAM__v0;
    __Vdlyvval__riscv_top__DOT__U_data_mem__DOT__RAM__v0 = 0;
    CData/*0:0*/ __Vdlyvset__riscv_top__DOT__U_data_mem__DOT__RAM__v0;
    __Vdlyvset__riscv_top__DOT__U_data_mem__DOT__RAM__v0 = 0;
    SData/*9:0*/ __Vdlyvdim0__riscv_top__DOT__U_data_mem__DOT__RAM__v1;
    __Vdlyvdim0__riscv_top__DOT__U_data_mem__DOT__RAM__v1 = 0;
    CData/*4:0*/ __Vdlyvlsb__riscv_top__DOT__U_data_mem__DOT__RAM__v1;
    __Vdlyvlsb__riscv_top__DOT__U_data_mem__DOT__RAM__v1 = 0;
    CData/*7:0*/ __Vdlyvval__riscv_top__DOT__U_data_mem__DOT__RAM__v1;
    __Vdlyvval__riscv_top__DOT__U_data_mem__DOT__RAM__v1 = 0;
    CData/*0:0*/ __Vdlyvset__riscv_top__DOT__U_data_mem__DOT__RAM__v1;
    __Vdlyvset__riscv_top__DOT__U_data_mem__DOT__RAM__v1 = 0;
    SData/*9:0*/ __Vdlyvdim0__riscv_top__DOT__U_data_mem__DOT__RAM__v2;
    __Vdlyvdim0__riscv_top__DOT__U_data_mem__DOT__RAM__v2 = 0;
    CData/*4:0*/ __Vdlyvlsb__riscv_top__DOT__U_data_mem__DOT__RAM__v2;
    __Vdlyvlsb__riscv_top__DOT__U_data_mem__DOT__RAM__v2 = 0;
    CData/*7:0*/ __Vdlyvval__riscv_top__DOT__U_data_mem__DOT__RAM__v2;
    __Vdlyvval__riscv_top__DOT__U_data_mem__DOT__RAM__v2 = 0;
    CData/*0:0*/ __Vdlyvset__riscv_top__DOT__U_data_mem__DOT__RAM__v2;
    __Vdlyvset__riscv_top__DOT__U_data_mem__DOT__RAM__v2 = 0;
    SData/*9:0*/ __Vdlyvdim0__riscv_top__DOT__U_data_mem__DOT__RAM__v3;
    __Vdlyvdim0__riscv_top__DOT__U_data_mem__DOT__RAM__v3 = 0;
    CData/*4:0*/ __Vdlyvlsb__riscv_top__DOT__U_data_mem__DOT__RAM__v3;
    __Vdlyvlsb__riscv_top__DOT__U_data_mem__DOT__RAM__v3 = 0;
    CData/*7:0*/ __Vdlyvval__riscv_top__DOT__U_data_mem__DOT__RAM__v3;
    __Vdlyvval__riscv_top__DOT__U_data_mem__DOT__RAM__v3 = 0;
    CData/*0:0*/ __Vdlyvset__riscv_top__DOT__U_data_mem__DOT__RAM__v3;
    __Vdlyvset__riscv_top__DOT__U_data_mem__DOT__RAM__v3 = 0;
    // Body
    __Vdlyvset__riscv_top__DOT__U_data_mem__DOT__RAM__v0 = 0U;
    __Vdlyvset__riscv_top__DOT__U_data_mem__DOT__RAM__v1 = 0U;
    __Vdlyvset__riscv_top__DOT__U_data_mem__DOT__RAM__v2 = 0U;
    __Vdlyvset__riscv_top__DOT__U_data_mem__DOT__RAM__v3 = 0U;
    __Vdlyvset__riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v0 = 0U;
    __Vdlyvset__riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1 = 0U;
    if ((((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd) 
          | (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr)) 
         & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr))) {
        if ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))) {
            __Vdlyvval__riscv_top__DOT__U_data_mem__DOT__RAM__v0 
                = (0xffU & vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_rd_data2);
            __Vdlyvset__riscv_top__DOT__U_data_mem__DOT__RAM__v0 = 1U;
            __Vdlyvlsb__riscv_top__DOT__U_data_mem__DOT__RAM__v0 = 0U;
            __Vdlyvdim0__riscv_top__DOT__U_data_mem__DOT__RAM__v0 
                = (0x3ffU & (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_result 
                             >> 2U));
        }
        if ((2U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))) {
            __Vdlyvval__riscv_top__DOT__U_data_mem__DOT__RAM__v1 
                = (0xffU & (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_rd_data2 
                            >> 8U));
            __Vdlyvset__riscv_top__DOT__U_data_mem__DOT__RAM__v1 = 1U;
            __Vdlyvlsb__riscv_top__DOT__U_data_mem__DOT__RAM__v1 = 8U;
            __Vdlyvdim0__riscv_top__DOT__U_data_mem__DOT__RAM__v1 
                = (0x3ffU & (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_result 
                             >> 2U));
        }
        if ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))) {
            __Vdlyvval__riscv_top__DOT__U_data_mem__DOT__RAM__v2 
                = (0xffU & (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_rd_data2 
                            >> 0x10U));
            __Vdlyvset__riscv_top__DOT__U_data_mem__DOT__RAM__v2 = 1U;
            __Vdlyvlsb__riscv_top__DOT__U_data_mem__DOT__RAM__v2 = 0x10U;
            __Vdlyvdim0__riscv_top__DOT__U_data_mem__DOT__RAM__v2 
                = (0x3ffU & (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_result 
                             >> 2U));
        }
        if ((8U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))) {
            __Vdlyvval__riscv_top__DOT__U_data_mem__DOT__RAM__v3 
                = (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_rd_data2 
                   >> 0x18U);
            __Vdlyvset__riscv_top__DOT__U_data_mem__DOT__RAM__v3 = 1U;
            __Vdlyvlsb__riscv_top__DOT__U_data_mem__DOT__RAM__v3 = 0x18U;
            __Vdlyvdim0__riscv_top__DOT__U_data_mem__DOT__RAM__v3 
                = (0x3ffU & (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_result 
                             >> 2U));
        }
    }
    if (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr) {
        if ((0U == (0x1fU & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                             >> 7U)))) {
            __Vdlyvset__riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v0 = 1U;
        } else {
            __Vdlyvval__riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1 
                = (((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_valid) 
                    & (0U != (0x1fU & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                       >> 7U)))) ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_read_data
                    : ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg)
                        ? ((1U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                            ? (((- (IData)((1U & (vlSymsp->TOP__riscv_top__DOT__data_bus.rdata 
                                                  >> 7U)))) 
                                << 8U) | (0xffU & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata))
                            : ((3U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                ? (((- (IData)((1U 
                                                & (vlSymsp->TOP__riscv_top__DOT__data_bus.rdata 
                                                   >> 0xfU)))) 
                                    << 0x10U) | (0xffffU 
                                                 & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata))
                                : ((0xfU == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                    ? vlSymsp->TOP__riscv_top__DOT__data_bus.rdata
                                    : ((0x11U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                        ? (0xffU & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata)
                                        : ((0x13U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                            ? (0xffffU 
                                               & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata)
                                            : vlSymsp->TOP__riscv_top__DOT__data_bus.rdata)))))
                        : (((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal) 
                            | (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr))
                            ? ((IData)(4U) + vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out)
                            : vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_result)));
            __Vdlyvset__riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1 = 1U;
            __Vdlyvdim0__riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1 
                = (0x1fU & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                            >> 7U));
        }
    }
    if (__Vdlyvset__riscv_top__DOT__U_data_mem__DOT__RAM__v0) {
        vlSelf->riscv_top__DOT__U_data_mem__DOT__RAM[__Vdlyvdim0__riscv_top__DOT__U_data_mem__DOT__RAM__v0] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__riscv_top__DOT__U_data_mem__DOT__RAM__v0))) 
                & vlSelf->riscv_top__DOT__U_data_mem__DOT__RAM
                [__Vdlyvdim0__riscv_top__DOT__U_data_mem__DOT__RAM__v0]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__riscv_top__DOT__U_data_mem__DOT__RAM__v0) 
                                   << (IData)(__Vdlyvlsb__riscv_top__DOT__U_data_mem__DOT__RAM__v0))));
    }
    if (__Vdlyvset__riscv_top__DOT__U_data_mem__DOT__RAM__v1) {
        vlSelf->riscv_top__DOT__U_data_mem__DOT__RAM[__Vdlyvdim0__riscv_top__DOT__U_data_mem__DOT__RAM__v1] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__riscv_top__DOT__U_data_mem__DOT__RAM__v1))) 
                & vlSelf->riscv_top__DOT__U_data_mem__DOT__RAM
                [__Vdlyvdim0__riscv_top__DOT__U_data_mem__DOT__RAM__v1]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__riscv_top__DOT__U_data_mem__DOT__RAM__v1) 
                                   << (IData)(__Vdlyvlsb__riscv_top__DOT__U_data_mem__DOT__RAM__v1))));
    }
    if (__Vdlyvset__riscv_top__DOT__U_data_mem__DOT__RAM__v2) {
        vlSelf->riscv_top__DOT__U_data_mem__DOT__RAM[__Vdlyvdim0__riscv_top__DOT__U_data_mem__DOT__RAM__v2] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__riscv_top__DOT__U_data_mem__DOT__RAM__v2))) 
                & vlSelf->riscv_top__DOT__U_data_mem__DOT__RAM
                [__Vdlyvdim0__riscv_top__DOT__U_data_mem__DOT__RAM__v2]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__riscv_top__DOT__U_data_mem__DOT__RAM__v2) 
                                   << (IData)(__Vdlyvlsb__riscv_top__DOT__U_data_mem__DOT__RAM__v2))));
    }
    if (__Vdlyvset__riscv_top__DOT__U_data_mem__DOT__RAM__v3) {
        vlSelf->riscv_top__DOT__U_data_mem__DOT__RAM[__Vdlyvdim0__riscv_top__DOT__U_data_mem__DOT__RAM__v3] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__riscv_top__DOT__U_data_mem__DOT__RAM__v3))) 
                & vlSelf->riscv_top__DOT__U_data_mem__DOT__RAM
                [__Vdlyvdim0__riscv_top__DOT__U_data_mem__DOT__RAM__v3]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__riscv_top__DOT__U_data_mem__DOT__RAM__v3) 
                                   << (IData)(__Vdlyvlsb__riscv_top__DOT__U_data_mem__DOT__RAM__v3))));
    }
    if (__Vdlyvset__riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v0) {
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[0U] = 0U;
    }
    if (__Vdlyvset__riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1) {
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[__Vdlyvdim0__riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1] 
            = __Vdlyvval__riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1;
    }
}

extern const VlUnpacked<CData/*2:0*/, 128> Vriscv_top__ConstPool__TABLE_hc98fd255_0;

VL_INLINE_OPT void Vriscv_top___024root___nba_sequent__TOP__1(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___nba_sequent__TOP__1\n"); );
    // Init
    CData/*6:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    IData/*31:0*/ __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus;
    __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus = 0;
    IData/*31:0*/ __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mie;
    __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mie = 0;
    IData/*31:0*/ __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mip;
    __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mip = 0;
    IData/*31:0*/ __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec;
    __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec = 0;
    IData/*31:0*/ __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mepc;
    __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mepc = 0;
    IData/*31:0*/ __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mcause;
    __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mcause = 0;
    IData/*31:0*/ __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtval;
    __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtval = 0;
    // Body
    __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtval 
        = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtval;
    __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mcause 
        = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mcause;
    __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mip 
        = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mip;
    __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mepc 
        = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mepc;
    __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec 
        = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec;
    __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mie 
        = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mie;
    __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus 
        = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus;
    if (vlSelf->rst) {
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out = 0U;
        __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus = 0U;
        __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mie = 0U;
        __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mip = 0U;
        __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec = 0U;
        __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mepc = 0U;
        __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mcause = 0U;
        __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtval = 0U;
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mscratch = 0U;
    } else {
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out 
            = ((IData)(vlSelf->en) ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_next
                : vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out);
        __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mip 
            = ((0xfffff7ffU & __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mip) 
               | ((IData)((0U != (IData)(vlSelf->external_irq_lines))) 
                  << 0xbU));
        if (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_take_trap) {
            __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mepc 
                = vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mepc;
            __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mcause 
                = vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mcause;
            __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtval 
                = vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mtval;
            __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus 
                = vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mstatus;
        } else if (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mret) {
            __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus 
                = vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mstatus_after_mret;
        } else if (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_valid) {
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__old 
                = ((0x300U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                               >> 0x14U)) ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus
                    : ((0x304U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                   >> 0x14U)) ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mie
                        : ((0x344U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                       >> 0x14U)) ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mip
                            : ((0x305U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                           >> 0x14U))
                                ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec
                                : ((0x341U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                               >> 0x14U))
                                    ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mepc
                                    : ((0x342U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                   >> 0x14U))
                                        ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mcause
                                        : ((0x343U 
                                            == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                >> 0x14U))
                                            ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtval
                                            : 0U)))))));
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__newval 
                = ((1U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op))
                    ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_src
                    : ((2U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op))
                        ? (vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__old 
                           | vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_src)
                        : ((3U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op))
                            ? (vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__old 
                               & (~ vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_src))
                            : vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__old)));
            if (((((((((0x300U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                   >> 0x14U)) | (0x304U 
                                                 == 
                                                 (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                  >> 0x14U))) 
                      | (0x305U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                    >> 0x14U))) | (0x340U 
                                                   == 
                                                   (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                    >> 0x14U))) 
                    | (0x341U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                  >> 0x14U))) | (0x342U 
                                                 == 
                                                 (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                  >> 0x14U))) 
                  | (0x343U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                >> 0x14U))) | (0x344U 
                                               == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                   >> 0x14U)))) {
                if ((0x300U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                >> 0x14U))) {
                    __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus 
                        = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__newval;
                } else if ((0x304U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                       >> 0x14U))) {
                    __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mie 
                        = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__newval;
                } else if ((0x305U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                       >> 0x14U))) {
                    __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec 
                        = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__newval;
                } else if ((0x340U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                       >> 0x14U))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mscratch 
                        = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__newval;
                } else if ((0x341U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                       >> 0x14U))) {
                    __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mepc 
                        = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__newval;
                } else if ((0x342U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                       >> 0x14U))) {
                    __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mcause 
                        = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__newval;
                } else if ((0x343U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                       >> 0x14U))) {
                    __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtval 
                        = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__newval;
                } else {
                    __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mip 
                        = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__newval;
                }
            }
        }
    }
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mip 
        = __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mip;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mcause 
        = __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mcause;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtval 
        = __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtval;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec 
        = __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mepc 
        = __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mepc;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mie 
        = __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mie;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus 
        = __Vdly__riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus;
    vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata = 
        ((0x3ffU >= VL_SHIFTR_III(32,32,32, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out, 2U))
          ? vlSelf->riscv_top__DOT__U_instr_mem__DOT__ROM
         [(0x3ffU & (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out 
                     >> 2U))] : 0U);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_take_trap 
        = ((vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus 
            >> 3U) & ((vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mie 
                       >> 0xbU) & (0U != (IData)(vlSelf->external_irq_lines))));
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_read_data 
        = (((((((((0x300U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                              >> 0x14U)) | (0x304U 
                                            == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                >> 0x14U))) 
                 | (0x305U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                               >> 0x14U))) | (0x340U 
                                              == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                  >> 0x14U))) 
               | (0x341U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                             >> 0x14U))) | (0x342U 
                                            == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                >> 0x14U))) 
             | (0x343U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                           >> 0x14U))) | (0x344U == 
                                          (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                           >> 0x14U)))
            ? ((0x300U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                           >> 0x14U)) ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus
                : ((0x304U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                               >> 0x14U)) ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mie
                    : ((0x305U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                   >> 0x14U)) ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec
                        : ((0x340U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                       >> 0x14U)) ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mscratch
                            : ((0x341U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                           >> 0x14U))
                                ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mepc
                                : ((0x342U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                               >> 0x14U))
                                    ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mcause
                                    : ((0x343U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                   >> 0x14U))
                                        ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtval
                                        : vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mip)))))))
            : 0U);
    __Vtableidx1 = (0x7fU & vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type 
        = Vriscv_top__ConstPool__TABLE_hc98fd255_0[__Vtableidx1];
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode 
        = (0x7fU & vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3 
        = (7U & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                 >> 0xcU));
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7 
        = (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
           >> 0x19U);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_auipc = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mret = 0U;
    if ((3U != (3U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode)))) {
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
    } else {
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 0U;
        if ((0x40U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
            if ((0x20U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                if ((0x10U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                    if ((8U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                    } else if ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                    } else {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_valid = 1U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                        if ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                            if ((2U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                                if ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op 
                                        = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3;
                                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                                } else {
                                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op 
                                        = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3;
                                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                                }
                            } else if ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op 
                                    = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                            } else {
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_valid = 0U;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                            }
                        } else if ((2U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                            if ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op 
                                    = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                            } else {
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op 
                                    = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                            }
                        } else if ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op 
                                = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3;
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                        } else {
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_valid = 0U;
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                            if ((0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7))) {
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                            } else if ((1U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7))) {
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                            } else if ((0x18U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7))) {
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mret = 1U;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 0U;
                            } else {
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mret = 0U;
                            }
                        }
                    }
                } else if ((8U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                    if ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 1U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0x10U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 1U;
                    } else {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                    }
                } else if ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                    if ((0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 1U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 1U;
                    } else {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                    }
                } else {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 1U;
                    if ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                        if ((2U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                        } else {
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op 
                                = ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))
                                    ? 0xfU : 0xeU);
                        }
                    } else {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op 
                            = ((2U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))
                                ? ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))
                                    ? 0xdU : 0xcU) : 
                               ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))
                                 ? 0xbU : 0xaU));
                    }
                }
            } else {
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
            }
        } else if ((0x20U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
            if ((0x10U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                if ((8U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                } else if ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 1U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0x12U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                } else {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                    if (((0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                         & (0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                    } else if (((0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0x20U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 1U;
                    } else if (((4U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 2U;
                    } else if (((6U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 3U;
                    } else if (((7U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 4U;
                    } else if (((1U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 5U;
                    } else if (((5U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 6U;
                    } else if (((5U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0x20U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 7U;
                    } else if (((2U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 8U;
                    } else if (((3U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 9U;
                    } else {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                    }
                }
            } else if ((8U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
            } else if ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
            } else {
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 1U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 1U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                if ((0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable = 1U;
                } else if ((1U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable = 3U;
                } else if ((2U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable = 0xfU;
                } else {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                }
            }
        } else if ((0x10U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
            if ((8U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
            } else if ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 1U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_auipc = 1U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
            } else {
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 1U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                if ((0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                } else if ((4U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 2U;
                } else if ((6U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 3U;
                } else if ((7U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 4U;
                } else if (((1U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                            & (0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 5U;
                } else if (((5U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                            & (0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 6U;
                } else if (((5U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                            & (0x20U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 7U;
                } else if ((2U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 8U;
                } else if ((3U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 9U;
                } else {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                }
            }
        } else if ((8U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
        } else if ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
        } else {
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 1U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 1U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 1U;
            if ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                if ((2U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                } else {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable 
                        = ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))
                            ? 0x13U : 0x11U);
                }
            } else if ((2U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                if ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                } else {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable = 0xfU;
                }
            } else {
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable 
                    = ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))
                        ? 3U : 1U);
            }
        }
    }
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mtval = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mepc = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mstatus = 0U;
    if (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_take_trap) {
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mtval = 0U;
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mepc 
            = vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out;
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mstatus 
            = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus;
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mstatus 
            = ((0xffffff7fU & vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mstatus) 
               | (0x80U & (vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus 
                           << 4U)));
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mstatus 
            = (0xfffffff7U & vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mstatus);
    }
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen 
        = ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type))
            ? ((2U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type))
                ? 0U : ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type))
                         ? (0xfffff000U & vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata)
                         : (((- (IData)((vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                         >> 0x1fU))) 
                             << 0x15U) | ((0x100000U 
                                           & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                              >> 0xbU)) 
                                          | ((0xff000U 
                                              & vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata) 
                                             | ((0x800U 
                                                 & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                    >> 9U)) 
                                                | (0x7feU 
                                                   & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                      >> 0x14U))))))))
            : ((2U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type))
                ? ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type))
                    ? (((- (IData)((vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                    >> 0x1fU))) << 0xdU) 
                       | ((0x1000U & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                      >> 0x13U)) | 
                          ((0x800U & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                      << 4U)) | ((0x7e0U 
                                                  & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                     >> 0x14U)) 
                                                 | (0x1eU 
                                                    & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                       >> 7U))))))
                    : (((- (IData)((vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                    >> 0x1fU))) << 0xcU) 
                       | ((0xfe0U & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                     >> 0x14U)) | (0x1fU 
                                                   & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                      >> 7U)))))
                : ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type))
                    ? (((- (IData)((vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                    >> 0x1fU))) << 0xcU) 
                       | (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                          >> 0x14U)) : 0U)));
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mstatus_after_mret = 0U;
    if (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mret) {
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mstatus_after_mret 
            = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus;
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mstatus_after_mret 
            = ((0xfffffff7U & vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mstatus_after_mret) 
               | (8U & (vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus 
                        >> 4U)));
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mstatus_after_mret 
            = (0x80U | vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mstatus_after_mret);
    }
}

VL_INLINE_OPT void Vriscv_top___024root___nba_comb__TOP__0(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___nba_comb__TOP__0\n"); );
    // Body
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_rd_data2 
        = ((0U != (0x1fU & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                            >> 0x14U))) ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM
           [(0x1fU & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                      >> 0x14U))] : 0U);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_rd_data1 
        = ((0U != (0x1fU & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                            >> 0xfU))) ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM
           [(0x1fU & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                      >> 0xfU))] : 0U);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out 
        = ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src)
            ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen
            : vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_rd_data2);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_src 
        = ((1U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op))
            ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_rd_data1
            : ((2U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op))
                ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_rd_data1
                : ((3U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op))
                    ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_rd_data1
                    : ((5U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op))
                        ? (0x1fU & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                    >> 0xfU)) : ((6U 
                                                  == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op))
                                                  ? 
                                                 (0x1fU 
                                                  & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                     >> 0xfU))
                                                  : 
                                                 ((7U 
                                                   == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op))
                                                   ? 
                                                  (0x1fU 
                                                   & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                      >> 0xfU))
                                                   : 0U))))));
    vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
        = ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_auipc)
            ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out
            : vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_rd_data1);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_result 
        = ((0x10U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
            ? ((8U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                ? 0U : ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                         ? 0U : ((2U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                  ? ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                      ? 0U : vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                  : 0U))) : ((8U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                              ? ((4U 
                                                  & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                  ? 0U
                                                  : 
                                                 ((2U 
                                                   & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                   ? 0U
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   ((vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                     < vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                     ? 1U
                                                     : 0U)
                                                    : 
                                                   (VL_LTS_III(32, vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                     ? 1U
                                                     : 0U))))
                                              : ((4U 
                                                  & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                  ? 
                                                 ((2U 
                                                   & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   VL_SHIFTRS_III(32,32,5, vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1, 
                                                                  (0x1fU 
                                                                   & vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out))
                                                    : 
                                                   (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    >> 
                                                    (0x1fU 
                                                     & vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)))
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    << 
                                                    (0x1fU 
                                                     & vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out))
                                                    : 
                                                   (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    & vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)))
                                                  : 
                                                 ((2U 
                                                   & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    | vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                    : 
                                                   (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    ^ vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out))
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    - vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                    : 
                                                   (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    + vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out))))));
    vlSymsp->TOP__riscv_top__DOT__data_bus.rdata = 
        vlSelf->riscv_top__DOT__U_data_mem__DOT__RAM
        [(0x3ffU & (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_result 
                    >> 2U))];
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_next 
        = ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr)
            ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_result
            : (((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch) 
                & ((0x10U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                    ? ((1U & (~ ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                 >> 3U))) && ((1U & 
                                               (~ ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                   >> 2U))) 
                                              && ((1U 
                                                   & (~ 
                                                      ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                       >> 1U))) 
                                                  && (1U 
                                                      & (~ (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))))))
                    : ((1U & ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                              >> 3U)) && ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                           ? ((2U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                               ? ((1U 
                                                   & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                   ? 
                                                  (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                   >= vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                   : 
                                                  (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                   < vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out))
                                               : ((1U 
                                                   & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                   ? 
                                                  VL_GTES_III(32, vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                   : 
                                                  VL_LTS_III(32, vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)))
                                           : ((1U & 
                                               ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                >> 1U)) 
                                              && ((1U 
                                                   & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                   ? 
                                                  (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                   != vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                   : 
                                                  (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                   == vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)))))))
                ? (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out 
                   + VL_SHIFTL_III(32,32,32, vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen, 1U))
                : ((IData)(4U) + vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out)));
    if (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_take_trap) {
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_next 
            = (0xfffffffcU & vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec);
    }
    if (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mret) {
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_next 
            = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mepc;
    }
}
