// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_soc_top.h for the primary calling header

#include "Vtb_soc_top__pch.h"
#include "Vtb_soc_top__Syms.h"
#include "Vtb_soc_top_data_mem__M80000.h"

VL_INLINE_OPT void Vtb_soc_top_data_mem__M80000___ico_sequent__TOP__tb_soc_top__U_data_mem__0(Vtb_soc_top_data_mem__M80000* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtb_soc_top_data_mem__M80000___ico_sequent__TOP__tb_soc_top__U_data_mem__0\n"); );
    // Body
    vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata 
        = vlSelf->RAM[(0x7ffffU & ((vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_result 
                                    - (IData)(0x80400000U)) 
                                   >> 2U))];
}

VL_INLINE_OPT void Vtb_soc_top_data_mem__M80000___nba_sequent__TOP__tb_soc_top__U_data_mem__0(Vtb_soc_top_data_mem__M80000* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtb_soc_top_data_mem__M80000___nba_sequent__TOP__tb_soc_top__U_data_mem__0\n"); );
    // Init
    std::string __Vtask_dump_signature__0__filename;
    IData/*31:0*/ __Vtask_dump_signature__0__unnamedblk1__DOT__i;
    __Vtask_dump_signature__0__unnamedblk1__DOT__i = 0;
    IData/*18:0*/ __Vdlyvdim0__RAM__v0;
    __Vdlyvdim0__RAM__v0 = 0;
    CData/*4:0*/ __Vdlyvlsb__RAM__v0;
    __Vdlyvlsb__RAM__v0 = 0;
    CData/*7:0*/ __Vdlyvval__RAM__v0;
    __Vdlyvval__RAM__v0 = 0;
    CData/*0:0*/ __Vdlyvset__RAM__v0;
    __Vdlyvset__RAM__v0 = 0;
    IData/*18:0*/ __Vdlyvdim0__RAM__v1;
    __Vdlyvdim0__RAM__v1 = 0;
    CData/*4:0*/ __Vdlyvlsb__RAM__v1;
    __Vdlyvlsb__RAM__v1 = 0;
    CData/*7:0*/ __Vdlyvval__RAM__v1;
    __Vdlyvval__RAM__v1 = 0;
    CData/*0:0*/ __Vdlyvset__RAM__v1;
    __Vdlyvset__RAM__v1 = 0;
    IData/*18:0*/ __Vdlyvdim0__RAM__v2;
    __Vdlyvdim0__RAM__v2 = 0;
    CData/*4:0*/ __Vdlyvlsb__RAM__v2;
    __Vdlyvlsb__RAM__v2 = 0;
    CData/*7:0*/ __Vdlyvval__RAM__v2;
    __Vdlyvval__RAM__v2 = 0;
    CData/*0:0*/ __Vdlyvset__RAM__v2;
    __Vdlyvset__RAM__v2 = 0;
    IData/*18:0*/ __Vdlyvdim0__RAM__v3;
    __Vdlyvdim0__RAM__v3 = 0;
    CData/*4:0*/ __Vdlyvlsb__RAM__v3;
    __Vdlyvlsb__RAM__v3 = 0;
    CData/*7:0*/ __Vdlyvval__RAM__v3;
    __Vdlyvval__RAM__v3 = 0;
    CData/*0:0*/ __Vdlyvset__RAM__v3;
    __Vdlyvset__RAM__v3 = 0;
    // Body
    __Vdlyvset__RAM__v0 = 0U;
    __Vdlyvset__RAM__v1 = 0U;
    __Vdlyvset__RAM__v2 = 0U;
    __Vdlyvset__RAM__v3 = 0U;
    if (VL_UNLIKELY((((IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mem_rd) 
                      | (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mem_wr)) 
                     & (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_mem_wr)))) {
        VL_WRITEF("STORE %08x <= %08x\n",32,vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_result,
                  32,vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_data_bus_wdata);
        if (VL_UNLIKELY(((vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_result 
                          == vlSelf->__PVT__tohost_addr) 
                         & (0U != vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_data_bus_wdata)))) {
            VL_WRITEF("[DMEM] TOHOST write @%0t value=%08x\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      32,vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_data_bus_wdata);
            __Vtask_dump_signature__0__filename = vlSelf->__PVT__sig_filename;
            vlSelf->__PVT__dump_signature__Vstatic__start_idx 
                = VL_SHIFTR_III(32,32,32, (vlSelf->__PVT__sig_begin_addr 
                                           - (IData)(0x80400000U)), 2U);
            vlSelf->__PVT__dump_signature__Vstatic__end_idx 
                = VL_SHIFTR_III(32,32,32, (vlSelf->__PVT__sig_end_addr 
                                           - (IData)(0x80400000U)), 2U);
            vlSelf->__PVT__dump_signature__Vstatic__f 
                = VL_FOPEN_NN(VL_CVT_PACK_STR_NN(__Vtask_dump_signature__0__filename)
                              , std::string{"w"});
            ;
            __Vtask_dump_signature__0__unnamedblk1__DOT__i 
                = vlSelf->__PVT__dump_signature__Vstatic__start_idx;
            while (VL_LTS_III(32, __Vtask_dump_signature__0__unnamedblk1__DOT__i, vlSelf->__PVT__dump_signature__Vstatic__end_idx)) {
                VL_FWRITEF(vlSelf->__PVT__dump_signature__Vstatic__f,"%08x\n",
                           32,vlSelf->RAM[(0x7ffffU 
                                           & __Vtask_dump_signature__0__unnamedblk1__DOT__i)]);
                __Vtask_dump_signature__0__unnamedblk1__DOT__i 
                    = ((IData)(1U) + __Vtask_dump_signature__0__unnamedblk1__DOT__i);
            }
            VL_FCLOSE_I(vlSelf->__PVT__dump_signature__Vstatic__f); VL_WRITEF("Signature dumped to %@\n",
                                                                              -1,
                                                                              &(__Vtask_dump_signature__0__filename));
            VL_FINISH_MT("../../data_mem.sv", 84, "");
        } else {
            if ((1U & (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_data_bus_byte_enable))) {
                __Vdlyvval__RAM__v0 = (0xffU & vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_data_bus_wdata);
                __Vdlyvset__RAM__v0 = 1U;
                __Vdlyvlsb__RAM__v0 = 0U;
                __Vdlyvdim0__RAM__v0 = (0x7ffffU & 
                                        ((vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_result 
                                          - (IData)(0x80400000U)) 
                                         >> 2U));
            }
            if ((2U & (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_data_bus_byte_enable))) {
                __Vdlyvval__RAM__v1 = (0xffU & (vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_data_bus_wdata 
                                                >> 8U));
                __Vdlyvset__RAM__v1 = 1U;
                __Vdlyvlsb__RAM__v1 = 8U;
                __Vdlyvdim0__RAM__v1 = (0x7ffffU & 
                                        ((vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_result 
                                          - (IData)(0x80400000U)) 
                                         >> 2U));
            }
            if ((4U & (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_data_bus_byte_enable))) {
                __Vdlyvval__RAM__v2 = (0xffU & (vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_data_bus_wdata 
                                                >> 0x10U));
                __Vdlyvset__RAM__v2 = 1U;
                __Vdlyvlsb__RAM__v2 = 0x10U;
                __Vdlyvdim0__RAM__v2 = (0x7ffffU & 
                                        ((vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_result 
                                          - (IData)(0x80400000U)) 
                                         >> 2U));
            }
            if ((8U & (IData)(vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_data_bus_byte_enable))) {
                __Vdlyvval__RAM__v3 = (vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_data_bus_wdata 
                                       >> 0x18U);
                __Vdlyvset__RAM__v3 = 1U;
                __Vdlyvlsb__RAM__v3 = 0x18U;
                __Vdlyvdim0__RAM__v3 = (0x7ffffU & 
                                        ((vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_alu_result 
                                          - (IData)(0x80400000U)) 
                                         >> 2U));
            }
        }
    }
    if (__Vdlyvset__RAM__v0) {
        vlSelf->RAM[__Vdlyvdim0__RAM__v0] = (((~ ((IData)(0xffU) 
                                                  << (IData)(__Vdlyvlsb__RAM__v0))) 
                                              & vlSelf->RAM
                                              [__Vdlyvdim0__RAM__v0]) 
                                             | (0xffffffffULL 
                                                & ((IData)(__Vdlyvval__RAM__v0) 
                                                   << (IData)(__Vdlyvlsb__RAM__v0))));
    }
    if (__Vdlyvset__RAM__v1) {
        vlSelf->RAM[__Vdlyvdim0__RAM__v1] = (((~ ((IData)(0xffU) 
                                                  << (IData)(__Vdlyvlsb__RAM__v1))) 
                                              & vlSelf->RAM
                                              [__Vdlyvdim0__RAM__v1]) 
                                             | (0xffffffffULL 
                                                & ((IData)(__Vdlyvval__RAM__v1) 
                                                   << (IData)(__Vdlyvlsb__RAM__v1))));
    }
    if (__Vdlyvset__RAM__v2) {
        vlSelf->RAM[__Vdlyvdim0__RAM__v2] = (((~ ((IData)(0xffU) 
                                                  << (IData)(__Vdlyvlsb__RAM__v2))) 
                                              & vlSelf->RAM
                                              [__Vdlyvdim0__RAM__v2]) 
                                             | (0xffffffffULL 
                                                & ((IData)(__Vdlyvval__RAM__v2) 
                                                   << (IData)(__Vdlyvlsb__RAM__v2))));
    }
    if (__Vdlyvset__RAM__v3) {
        vlSelf->RAM[__Vdlyvdim0__RAM__v3] = (((~ ((IData)(0xffU) 
                                                  << (IData)(__Vdlyvlsb__RAM__v3))) 
                                              & vlSelf->RAM
                                              [__Vdlyvdim0__RAM__v3]) 
                                             | (0xffffffffULL 
                                                & ((IData)(__Vdlyvval__RAM__v3) 
                                                   << (IData)(__Vdlyvlsb__RAM__v3))));
    }
}
