// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vriscv_top__Syms.h"


void Vriscv_top___024root__trace_chg_0_sub_0(Vriscv_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vriscv_top___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root__trace_chg_0\n"); );
    // Init
    Vriscv_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vriscv_top___024root*>(voidSelf);
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vriscv_top___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vriscv_top___024root__trace_chg_0_sub_0(Vriscv_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgIData(oldp+0,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[0]),32);
        bufp->chgIData(oldp+1,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[1]),32);
        bufp->chgIData(oldp+2,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[2]),32);
        bufp->chgIData(oldp+3,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[3]),32);
        bufp->chgIData(oldp+4,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[4]),32);
        bufp->chgIData(oldp+5,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[5]),32);
        bufp->chgIData(oldp+6,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[6]),32);
        bufp->chgIData(oldp+7,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[7]),32);
        bufp->chgIData(oldp+8,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[8]),32);
        bufp->chgIData(oldp+9,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[9]),32);
        bufp->chgIData(oldp+10,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[10]),32);
        bufp->chgIData(oldp+11,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[11]),32);
        bufp->chgIData(oldp+12,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[12]),32);
        bufp->chgIData(oldp+13,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[13]),32);
        bufp->chgIData(oldp+14,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[14]),32);
        bufp->chgIData(oldp+15,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[15]),32);
        bufp->chgIData(oldp+16,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[16]),32);
        bufp->chgIData(oldp+17,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[17]),32);
        bufp->chgIData(oldp+18,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[18]),32);
        bufp->chgIData(oldp+19,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[19]),32);
        bufp->chgIData(oldp+20,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[20]),32);
        bufp->chgIData(oldp+21,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[21]),32);
        bufp->chgIData(oldp+22,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[22]),32);
        bufp->chgIData(oldp+23,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[23]),32);
        bufp->chgIData(oldp+24,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[24]),32);
        bufp->chgIData(oldp+25,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[25]),32);
        bufp->chgIData(oldp+26,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[26]),32);
        bufp->chgIData(oldp+27,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[27]),32);
        bufp->chgIData(oldp+28,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[28]),32);
        bufp->chgIData(oldp+29,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[29]),32);
        bufp->chgIData(oldp+30,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[30]),32);
        bufp->chgIData(oldp+31,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[31]),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgIData(oldp+32,(VL_SHIFTR_III(32,32,32, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out, 2U)),32);
        bufp->chgBit(oldp+33,((0x3ffU >= VL_SHIFTR_III(32,32,32, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out, 2U))));
        bufp->chgIData(oldp+34,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out),32);
        bufp->chgIData(oldp+35,(vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata),32);
        bufp->chgIData(oldp+36,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen),32);
        bufp->chgBit(oldp+37,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch));
        bufp->chgBit(oldp+38,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd));
        bufp->chgBit(oldp+39,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg));
        bufp->chgCData(oldp+40,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op),5);
        bufp->chgBit(oldp+41,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr));
        bufp->chgBit(oldp+42,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src));
        bufp->chgBit(oldp+43,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr));
        bufp->chgBit(oldp+44,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal));
        bufp->chgBit(oldp+45,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr));
        bufp->chgBit(oldp+46,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_auipc));
        bufp->chgBit(oldp+47,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr));
        bufp->chgCData(oldp+48,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable),5);
        bufp->chgCData(oldp+49,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op),3);
        bufp->chgBit(oldp+50,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_valid));
        bufp->chgBit(oldp+51,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mret));
        bufp->chgIData(oldp+52,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_read_data),32);
        bufp->chgIData(oldp+53,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus),32);
        bufp->chgIData(oldp+54,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mie),32);
        bufp->chgIData(oldp+55,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mip),32);
        bufp->chgIData(oldp+56,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec),32);
        bufp->chgIData(oldp+57,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mepc),32);
        bufp->chgIData(oldp+58,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mcause),32);
        bufp->chgIData(oldp+59,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mscratch),32);
        bufp->chgIData(oldp+60,(((IData)(4U) + vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out)),32);
        bufp->chgIData(oldp+61,((vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out 
                                 + VL_SHIFTL_III(32,32,32, vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen, 1U))),32);
        bufp->chgIData(oldp+62,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mstatus_after_mret),32);
        bufp->chgBit(oldp+63,((1U & (IData)((1ULL & 
                                             ((4ULL 
                                               + (QData)((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out))) 
                                              >> 0x20U))))));
        bufp->chgIData(oldp+64,(VL_SHIFTL_III(32,32,32, vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen, 1U)),32);
        bufp->chgBit(oldp+65,((1U & (IData)((1ULL & 
                                             (((QData)((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out)) 
                                               + (QData)((IData)(
                                                                 VL_SHIFTL_III(32,32,32, vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen, 1U)))) 
                                              >> 0x20U))))));
        bufp->chgSData(oldp+66,((vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                 >> 0x14U)),12);
        bufp->chgIData(oldp+67,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtval),32);
        bufp->chgIData(oldp+68,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__newval),32);
        bufp->chgIData(oldp+69,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__old),32);
        bufp->chgCData(oldp+70,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode),7);
        bufp->chgCData(oldp+71,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3),3);
        bufp->chgCData(oldp+72,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7),7);
        bufp->chgCData(oldp+73,((0x7fU & vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata)),7);
        bufp->chgCData(oldp+74,((7U & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                       >> 0xcU))),3);
        bufp->chgCData(oldp+75,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type),3);
        bufp->chgBit(oldp+76,((1U & (vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus 
                                     >> 3U))));
        bufp->chgBit(oldp+77,((1U & (vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mie 
                                     >> 0xbU))));
        bufp->chgCData(oldp+78,((0x1fU & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                          >> 0xfU))),5);
        bufp->chgCData(oldp+79,((0x1fU & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                          >> 0x14U))),5);
        bufp->chgCData(oldp+80,((0x1fU & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                          >> 7U))),5);
        bufp->chgBit(oldp+81,(((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd) 
                               | (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr))));
        bufp->chgCData(oldp+82,((0xfU & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))),4);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[2U] 
                     | vlSelf->__Vm_traceActivity[3U]))) {
        bufp->chgIData(oldp+83,(((1U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                  ? (((- (IData)((1U 
                                                  & (vlSymsp->TOP__riscv_top__DOT__data_bus.rdata 
                                                     >> 7U)))) 
                                      << 8U) | (0xffU 
                                                & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata))
                                  : ((3U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                      ? (((- (IData)(
                                                     (1U 
                                                      & (vlSymsp->TOP__riscv_top__DOT__data_bus.rdata 
                                                         >> 0xfU)))) 
                                          << 0x10U) 
                                         | (0xffffU 
                                            & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata))
                                      : ((0xfU == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                          ? vlSymsp->TOP__riscv_top__DOT__data_bus.rdata
                                          : ((0x11U 
                                              == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                              ? (0xffU 
                                                 & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata)
                                              : ((0x13U 
                                                  == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                                  ? 
                                                 (0xffffU 
                                                  & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata)
                                                  : vlSymsp->TOP__riscv_top__DOT__data_bus.rdata)))))),32);
        bufp->chgIData(oldp+84,(((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg)
                                  ? ((1U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                      ? (((- (IData)(
                                                     (1U 
                                                      & (vlSymsp->TOP__riscv_top__DOT__data_bus.rdata 
                                                         >> 7U)))) 
                                          << 8U) | 
                                         (0xffU & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata))
                                      : ((3U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                          ? (((- (IData)(
                                                         (1U 
                                                          & (vlSymsp->TOP__riscv_top__DOT__data_bus.rdata 
                                                             >> 0xfU)))) 
                                              << 0x10U) 
                                             | (0xffffU 
                                                & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata))
                                          : ((0xfU 
                                              == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                              ? vlSymsp->TOP__riscv_top__DOT__data_bus.rdata
                                              : ((0x11U 
                                                  == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                                  ? 
                                                 (0xffU 
                                                  & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata)
                                                  : 
                                                 ((0x13U 
                                                   == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                                   ? 
                                                  (0xffffU 
                                                   & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata)
                                                   : vlSymsp->TOP__riscv_top__DOT__data_bus.rdata)))))
                                  : (((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal) 
                                      | (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr))
                                      ? ((IData)(4U) 
                                         + vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out)
                                      : vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_result))),32);
        bufp->chgIData(oldp+85,((((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch) 
                                  & ((0x10U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                      ? ((1U & (~ ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                   >> 3U))) 
                                         && ((1U & 
                                              (~ ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                  >> 2U))) 
                                             && ((1U 
                                                  & (~ 
                                                     ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                      >> 1U))) 
                                                 && (1U 
                                                     & (~ (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))))))
                                      : ((1U & ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                >> 3U)) 
                                         && ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                              ? ((2U 
                                                  & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                  ? 
                                                 ((1U 
                                                   & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                   ? 
                                                  (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                   >= vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                   : 
                                                  (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                   < vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out))
                                                  : 
                                                 ((1U 
                                                   & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                   ? 
                                                  VL_GTES_III(32, vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                   : 
                                                  VL_LTS_III(32, vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)))
                                              : ((1U 
                                                  & ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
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
                                  : ((IData)(4U) + vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out))),32);
        bufp->chgIData(oldp+86,(((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr)
                                  ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_result
                                  : (((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch) 
                                      & ((0x10U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                          ? ((1U & 
                                              (~ ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                  >> 3U))) 
                                             && ((1U 
                                                  & (~ 
                                                     ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                      >> 2U))) 
                                                 && ((1U 
                                                      & (~ 
                                                         ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                          >> 1U))) 
                                                     && (1U 
                                                         & (~ (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))))))
                                          : ((1U & 
                                              ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                               >> 3U)) 
                                             && ((4U 
                                                  & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                  ? 
                                                 ((2U 
                                                   & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    >= vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                    : 
                                                   (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    < vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out))
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   VL_GTES_III(32, vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                    : 
                                                   VL_LTS_III(32, vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)))
                                                  : 
                                                 ((1U 
                                                   & ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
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
                                      : ((IData)(4U) 
                                         + vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out)))),32);
        bufp->chgBit(oldp+87,(((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch) 
                               & ((0x10U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                   ? ((1U & (~ ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                >> 3U))) 
                                      && ((1U & (~ 
                                                 ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                  >> 2U))) 
                                          && ((1U & 
                                               (~ ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                   >> 1U))) 
                                              && (1U 
                                                  & (~ (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))))))
                                   : ((1U & ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                             >> 3U)) 
                                      && ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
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
                                                   == vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)))))))));
        bufp->chgBit(oldp+88,(((0x10U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                ? ((1U & (~ ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                             >> 3U))) 
                                   && ((1U & (~ ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                 >> 2U))) 
                                       && ((1U & (~ 
                                                  ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                   >> 1U))) 
                                           && (1U & 
                                               (~ (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))))))
                                : ((1U & ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                          >> 3U)) && 
                                   ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                     ? ((2U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                         ? ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                             ? (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                >= vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                             : (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                < vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out))
                                         : ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                             ? VL_GTES_III(32, vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                             : VL_LTS_III(32, vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)))
                                     : ((1U & ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                               >> 1U)) 
                                        && ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                             ? (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                != vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                             : (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                == vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out))))))));
        bufp->chgIData(oldp+89,((((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal) 
                                  | (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr))
                                  ? ((IData)(4U) + vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out)
                                  : vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_result)),32);
        bufp->chgIData(oldp+90,((((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_valid) 
                                  & (0U != (0x1fU & 
                                            (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                             >> 7U))))
                                  ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_read_data
                                  : ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg)
                                      ? ((1U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                          ? (((- (IData)(
                                                         (1U 
                                                          & (vlSymsp->TOP__riscv_top__DOT__data_bus.rdata 
                                                             >> 7U)))) 
                                              << 8U) 
                                             | (0xffU 
                                                & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata))
                                          : ((3U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                              ? (((- (IData)(
                                                             (1U 
                                                              & (vlSymsp->TOP__riscv_top__DOT__data_bus.rdata 
                                                                 >> 0xfU)))) 
                                                  << 0x10U) 
                                                 | (0xffffU 
                                                    & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata))
                                              : ((0xfU 
                                                  == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                                  ? vlSymsp->TOP__riscv_top__DOT__data_bus.rdata
                                                  : 
                                                 ((0x11U 
                                                   == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                                   ? 
                                                  (0xffU 
                                                   & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata)
                                                   : 
                                                  ((0x13U 
                                                    == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable))
                                                    ? 
                                                   (0xffffU 
                                                    & vlSymsp->TOP__riscv_top__DOT__data_bus.rdata)
                                                    : vlSymsp->TOP__riscv_top__DOT__data_bus.rdata)))))
                                      : (((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal) 
                                          | (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr))
                                          ? ((IData)(4U) 
                                             + vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out)
                                          : vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_result)))),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[3U])) {
        bufp->chgIData(oldp+91,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_rd_data1),32);
        bufp->chgIData(oldp+92,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_rd_data2),32);
        bufp->chgIData(oldp+93,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out),32);
        bufp->chgIData(oldp+94,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_result),32);
        bufp->chgIData(oldp+95,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_src),32);
        bufp->chgIData(oldp+96,(vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1),32);
        bufp->chgIData(oldp+97,(vlSymsp->TOP__riscv_top__DOT__data_bus.rdata),32);
    }
    bufp->chgBit(oldp+98,(vlSelf->clk));
    bufp->chgBit(oldp+99,(vlSelf->rst));
    bufp->chgBit(oldp+100,(vlSelf->en));
    bufp->chgCData(oldp+101,(vlSelf->external_irq_lines),8);
    bufp->chgIData(oldp+102,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_next),32);
    bufp->chgBit(oldp+103,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_take_trap));
    bufp->chgBit(oldp+104,((0U != (IData)(vlSelf->external_irq_lines))));
    bufp->chgIData(oldp+105,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_interrupt_controller__DOT__highest_id),32);
    bufp->chgIData(oldp+106,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mepc),32);
    bufp->chgIData(oldp+107,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mcause),32);
    bufp->chgIData(oldp+108,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mtval),32);
    bufp->chgIData(oldp+109,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mstatus),32);
    bufp->chgIData(oldp+110,(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_interrupt_controller__DOT__i),32);
}

void Vriscv_top___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root__trace_cleanup\n"); );
    // Init
    Vriscv_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vriscv_top___024root*>(voidSelf);
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
}
