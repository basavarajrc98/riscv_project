// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_soc_top.h for the primary calling header

#include "Vtb_soc_top__pch.h"
#include "Vtb_soc_top_data_mem__M80000.h"

VL_INLINE_OPT void Vtb_soc_top_data_mem__M80000___eval_initial__TOP__tb_soc_top__U_data_mem(Vtb_soc_top_data_mem__M80000* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtb_soc_top_data_mem__M80000___eval_initial__TOP__tb_soc_top__U_data_mem\n"); );
    // Init
    VlWide<3>/*95:0*/ __Vtemp_1;
    VlWide<3>/*95:0*/ __Vtemp_2;
    VlWide<3>/*95:0*/ __Vtemp_3;
    // Body
    vlSelf->__PVT__dmem_base = 0x80400000U;
    __Vtemp_1[0U] = 0x743d2568U;
    __Vtemp_1[1U] = 0x6f686f73U;
    __Vtemp_1[2U] = 0x74U;
    if (VL_UNLIKELY((! VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(3, __Vtemp_1), 
                                            vlSelf->__PVT__tohost_addr)))) {
        VL_WRITEF("ERROR: +tohost not provided\n");
    }
    __Vtemp_2[0U] = 0x6e3d2568U;
    __Vtemp_2[1U] = 0x62656769U;
    __Vtemp_2[2U] = 0x7369675fU;
    if (VL_UNLIKELY((! VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(3, __Vtemp_2), 
                                            vlSelf->__PVT__sig_begin_addr)))) {
        VL_WRITEF("ERROR: +sig_begin not provided\n");
    }
    __Vtemp_3[0U] = 0x643d2568U;
    __Vtemp_3[1U] = 0x675f656eU;
    __Vtemp_3[2U] = 0x7369U;
    if (VL_UNLIKELY((! VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(3, __Vtemp_3), 
                                            vlSelf->__PVT__sig_end_addr)))) {
        VL_WRITEF("ERROR: +sig_end not provided\n");
    }
    (void)VL_VALUEPLUSARGS_INN(64, std::string{"sig=%s"}, 
                               vlSelf->__PVT__sig_filename);
    VL_WRITEF("[DMEM] base       = 80400000\n[DMEM] tohost     = %08x\n[DMEM] sig_begin  = %08x\n[DMEM] sig_end    = %08x\n[DMEM] sig_file   = %08x\n",
              32,vlSelf->__PVT__tohost_addr,32,vlSelf->__PVT__sig_begin_addr,
              32,vlSelf->__PVT__sig_end_addr,-1,vlSelf->__PVT__sig_filename);
    if (VL_UNLIKELY(VL_VALUEPLUSARGS_INN(64, std::string{"dmem=%s"}, 
                                         vlSelf->__PVT__mem_filename))) {
        VL_WRITEF("Loading Data Memory from %@\n",-1,
                  &(vlSelf->__PVT__mem_filename));
        VL_READMEM_N(true, 32, 524288, 0, VL_CVT_PACK_STR_NN(vlSelf->__PVT__mem_filename)
                     ,  &(vlSelf->RAM), 0, ~0ULL);
    }
}
