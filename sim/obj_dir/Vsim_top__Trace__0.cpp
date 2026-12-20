// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vsim_top__Syms.h"


void Vsim_top___024root__trace_chg_0_sub_0(Vsim_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vsim_top___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root__trace_chg_0\n"); );
    // Init
    Vsim_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsim_top___024root*>(voidSelf);
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vsim_top___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vsim_top___024root__trace_chg_0_sub_0(Vsim_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    VlWide<5>/*159:0*/ __Vtemp_2;
    VlWide<6>/*191:0*/ __Vtemp_3;
    VlWide<3>/*95:0*/ __Vtemp_4;
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgIData(oldp+0,(vlSelf->sim_top__DOT__imem0__DOT__memory
                               [(0xffU & (vlSelf->sim_top__DOT__core__DOT__pc 
                                          >> 2U))]),32);
        bufp->chgCData(oldp+1,((0x1fU & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                         >> 0xfU))),5);
        bufp->chgCData(oldp+2,((0x1fU & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                         >> 0x14U))),5);
        bufp->chgCData(oldp+3,((0x1fU & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                         >> 7U))),5);
        bufp->chgIData(oldp+4,(((0U == (0x1fU & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                 >> 0xfU)))
                                 ? 0U : vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs
                                [(0x1fU & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                           >> 0xfU))])),32);
        bufp->chgIData(oldp+5,(((0U == (0x1fU & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                 >> 0x14U)))
                                 ? 0U : vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs
                                [(0x1fU & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                           >> 0x14U))])),32);
        bufp->chgIData(oldp+6,(vlSelf->sim_top__DOT__core__DOT__immediate),32);
        bufp->chgIData(oldp+7,(vlSelf->sim_top__DOT__core__DOT__alu_result),32);
        bufp->chgIData(oldp+8,(vlSelf->sim_top__DOT__core__DOT__alu_operand_a),32);
        bufp->chgIData(oldp+9,(vlSelf->sim_top__DOT__core__DOT__alu_operand_b),32);
        bufp->chgCData(oldp+10,(vlSelf->sim_top__DOT__core__DOT__alu_op),4);
        bufp->chgCData(oldp+11,(vlSelf->sim_top__DOT__core__DOT__imm_type),3);
        bufp->chgBit(oldp+12,(vlSelf->sim_top__DOT__core__DOT__reg_write));
        bufp->chgBit(oldp+13,(vlSelf->sim_top__DOT__core__DOT__alu_a_sel));
        bufp->chgBit(oldp+14,(vlSelf->sim_top__DOT__core__DOT__alu_b_sel));
        bufp->chgCData(oldp+15,(vlSelf->sim_top__DOT__core__DOT__pc_sel),2);
        bufp->chgCData(oldp+16,(vlSelf->sim_top__DOT__core__DOT__wb_sel),2);
        bufp->chgIData(oldp+17,(vlSelf->sim_top__DOT__core__DOT__pc),32);
        bufp->chgIData(oldp+18,(vlSelf->sim_top__DOT__core__DOT__writeback_data),32);
        bufp->chgCData(oldp+19,((0x7fU & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])),7);
        bufp->chgCData(oldp+20,((7U & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                       >> 0xcU))),3);
        bufp->chgCData(oldp+21,((vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                 >> 0x19U)),7);
        bufp->chgBit(oldp+22,(vlSelf->sim_top__DOT__core__DOT__mem_read));
        bufp->chgBit(oldp+23,(vlSelf->sim_top__DOT__core__DOT__mem_write));
        bufp->chgBit(oldp+24,(vlSelf->sim_top__DOT__core__DOT__branch));
        bufp->chgBit(oldp+25,(vlSelf->sim_top__DOT__core__DOT__jump));
        bufp->chgCData(oldp+26,(vlSelf->sim_top__DOT__core__DOT__mem_size),2);
        bufp->chgBit(oldp+27,(vlSelf->sim_top__DOT__core__DOT__mem_unsigned));
        bufp->chgBit(oldp+28,(vlSelf->sim_top__DOT__core__DOT__take_branch));
        bufp->chgWData(oldp+29,(vlSelf->sim_top__DOT__core__DOT__dmem_req),70);
        bufp->chgQData(oldp+32,(vlSelf->sim_top__DOT__core__DOT__dmem__DOT__resp),33);
        bufp->chgCData(oldp+34,((3U & vlSelf->sim_top__DOT__core__DOT__alu_result)),2);
        bufp->chgIData(oldp+35,(((4U & (IData)(vlSelf->sim_top__DOT__core__DOT__load_funct3))
                                  ? ((2U & (IData)(vlSelf->sim_top__DOT__core__DOT__load_funct3))
                                      ? 0U : ((1U & (IData)(vlSelf->sim_top__DOT__core__DOT__load_funct3))
                                               ? (IData)(vlSelf->sim_top__DOT__core__DOT__lu__DOT__selected_half)
                                               : (IData)(vlSelf->sim_top__DOT__core__DOT__lu__DOT__selected_byte)))
                                  : ((2U & (IData)(vlSelf->sim_top__DOT__core__DOT__load_funct3))
                                      ? ((1U & (IData)(vlSelf->sim_top__DOT__core__DOT__load_funct3))
                                          ? 0U : (IData)(vlSelf->sim_top__DOT__core__DOT__dmem__DOT__resp))
                                      : ((1U & (IData)(vlSelf->sim_top__DOT__core__DOT__load_funct3))
                                          ? (((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelf->sim_top__DOT__core__DOT__lu__DOT__selected_half) 
                                                             >> 0xfU)))) 
                                              << 0x10U) 
                                             | (IData)(vlSelf->sim_top__DOT__core__DOT__lu__DOT__selected_half))
                                          : (((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelf->sim_top__DOT__core__DOT__lu__DOT__selected_byte) 
                                                             >> 7U)))) 
                                              << 8U) 
                                             | (IData)(vlSelf->sim_top__DOT__core__DOT__lu__DOT__selected_byte)))))),32);
        bufp->chgIData(oldp+36,(vlSelf->sim_top__DOT__core__DOT__store_wdata),32);
        bufp->chgCData(oldp+37,(vlSelf->sim_top__DOT__core__DOT__store_wstrb),4);
        __Vtemp_2[3U] = (((IData)((((QData)((IData)(
                                                    ((0U 
                                                      == 
                                                      (0x1fU 
                                                       & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                          >> 0xfU)))
                                                      ? 0U
                                                      : 
                                                     vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs
                                                     [
                                                     (0x1fU 
                                                      & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                         >> 0xfU))]))) 
                                    << 0x20U) | (QData)((IData)(
                                                                ((0U 
                                                                  == 
                                                                  (0x1fU 
                                                                   & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                                      >> 0x14U)))
                                                                  ? 0U
                                                                  : 
                                                                 vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs
                                                                 [
                                                                 (0x1fU 
                                                                  & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                                     >> 0x14U))]))))) 
                          >> 0x1eU) | ((IData)(((((QData)((IData)(
                                                                  ((0U 
                                                                    == 
                                                                    (0x1fU 
                                                                     & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                                        >> 0xfU)))
                                                                    ? 0U
                                                                    : 
                                                                   vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs
                                                                   [
                                                                   (0x1fU 
                                                                    & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                                       >> 0xfU))]))) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   ((0U 
                                                                     == 
                                                                     (0x1fU 
                                                                      & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                                         >> 0x14U)))
                                                                     ? 0U
                                                                     : 
                                                                    vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs
                                                                    [
                                                                    (0x1fU 
                                                                     & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                                        >> 0x14U))])))) 
                                                >> 0x20U)) 
                                       << 2U));
        __Vtemp_3[0U] = (IData)((((QData)((IData)((0x1fU 
                                                   & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                      >> 0xfU)))) 
                                  << 0x1dU) | (QData)((IData)(
                                                              ((0x1f000000U 
                                                                & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                                   << 4U)) 
                                                               | ((0xf80000U 
                                                                   & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                                      << 0xcU)) 
                                                                  | ((0x70000U 
                                                                      & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                                         << 4U)) 
                                                                     | (IData)(vlSelf->sim_top__DOT__core__DOT__control))))))));
        __Vtemp_3[1U] = ((vlSelf->sim_top__DOT__core__DOT__immediate 
                          << 2U) | (IData)(((((QData)((IData)(
                                                              (0x1fU 
                                                               & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                                  >> 0xfU)))) 
                                              << 0x1dU) 
                                             | (QData)((IData)(
                                                               ((0x1f000000U 
                                                                 & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                                    << 4U)) 
                                                                | ((0xf80000U 
                                                                    & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                                       << 0xcU)) 
                                                                   | ((0x70000U 
                                                                       & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                                          << 4U)) 
                                                                      | (IData)(vlSelf->sim_top__DOT__core__DOT__control))))))) 
                                            >> 0x20U)));
        __Vtemp_3[2U] = ((vlSelf->sim_top__DOT__core__DOT__immediate 
                          >> 0x1eU) | ((IData)((((QData)((IData)(
                                                                 ((0U 
                                                                   == 
                                                                   (0x1fU 
                                                                    & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                                       >> 0xfU)))
                                                                   ? 0U
                                                                   : 
                                                                  vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs
                                                                  [
                                                                  (0x1fU 
                                                                   & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                                      >> 0xfU))]))) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  ((0U 
                                                                    == 
                                                                    (0x1fU 
                                                                     & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                                        >> 0x14U)))
                                                                    ? 0U
                                                                    : 
                                                                   vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs
                                                                   [
                                                                   (0x1fU 
                                                                    & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                                       >> 0x14U))]))))) 
                                       << 2U));
        __Vtemp_3[3U] = __Vtemp_2[3U];
        __Vtemp_3[4U] = (((IData)((0x1ffffffffULL & 
                                   (((QData)((IData)(
                                                     vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[2U])) 
                                     << 0x20U) | (QData)((IData)(
                                                                 vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[1U]))))) 
                          << 2U) | ((IData)(((((QData)((IData)(
                                                               ((0U 
                                                                 == 
                                                                 (0x1fU 
                                                                  & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                                     >> 0xfU)))
                                                                 ? 0U
                                                                 : 
                                                                vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs
                                                                [
                                                                (0x1fU 
                                                                 & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                                    >> 0xfU))]))) 
                                               << 0x20U) 
                                              | (QData)((IData)(
                                                                ((0U 
                                                                  == 
                                                                  (0x1fU 
                                                                   & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                                      >> 0x14U)))
                                                                  ? 0U
                                                                  : 
                                                                 vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs
                                                                 [
                                                                 (0x1fU 
                                                                  & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                                     >> 0x14U))])))) 
                                             >> 0x20U)) 
                                    >> 0x1eU));
        __Vtemp_3[5U] = (((IData)((0x1ffffffffULL & 
                                   (((QData)((IData)(
                                                     vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[2U])) 
                                     << 0x20U) | (QData)((IData)(
                                                                 vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[1U]))))) 
                          >> 0x1eU) | ((IData)(((0x1ffffffffULL 
                                                 & (((QData)((IData)(
                                                                     vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[2U])) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[1U])))) 
                                                >> 0x20U)) 
                                       << 2U));
        bufp->chgWData(oldp+38,(__Vtemp_3),163);
        bufp->chgWData(oldp+44,(vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg),163);
        bufp->chgSData(oldp+50,(vlSelf->sim_top__DOT__core__DOT__control),16);
        __Vtemp_4[0U] = (IData)((((QData)((IData)(vlSelf->sim_top__DOT__core__DOT__pc)) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->sim_top__DOT__imem0__DOT__memory
                                                              [
                                                              (0xffU 
                                                               & (vlSelf->sim_top__DOT__core__DOT__pc 
                                                                  >> 2U))]))));
        __Vtemp_4[1U] = (IData)(((((QData)((IData)(vlSelf->sim_top__DOT__core__DOT__pc)) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->sim_top__DOT__imem0__DOT__memory
                                                               [
                                                               (0xffU 
                                                                & (vlSelf->sim_top__DOT__core__DOT__pc 
                                                                   >> 2U))]))) 
                                 >> 0x20U));
        __Vtemp_4[2U] = 1U;
        bufp->chgWData(oldp+51,(__Vtemp_4),65);
        bufp->chgWData(oldp+54,(vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg),65);
        bufp->chgBit(oldp+57,(vlSelf->sim_top__DOT__core__DOT__redirect));
        bufp->chgIData(oldp+58,(vlSelf->sim_top__DOT__core__DOT__redirect_pc),32);
        bufp->chgBit(oldp+59,(((IData)(vlSelf->sim_top__DOT__core__DOT____VdfgTmp_hc827e1ad__0) 
                               & ((IData)(vlSelf->sim_top__DOT__core__DOT__ex_rd) 
                                  == (0x1fU & ((vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[1U] 
                                                << 3U) 
                                               | (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                                                  >> 0x1dU)))))));
        bufp->chgBit(oldp+60,(((IData)(vlSelf->sim_top__DOT__core__DOT____VdfgTmp_hc827e1ad__0) 
                               & ((IData)(vlSelf->sim_top__DOT__core__DOT__ex_rd) 
                                  == (0x1fU & (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                                               >> 0x18U))))));
        bufp->chgCData(oldp+61,(vlSelf->sim_top__DOT__core__DOT__ex_rd),5);
        bufp->chgBit(oldp+62,(vlSelf->sim_top__DOT__core__DOT__ex_reg_write));
        bufp->chgIData(oldp+63,(vlSelf->sim_top__DOT__core__DOT__ex_result),32);
        bufp->chgBit(oldp+64,(vlSelf->sim_top__DOT__core__DOT__load_use_hazard));
        bufp->chgBit(oldp+65,(vlSelf->sim_top__DOT__core__DOT__uses_rs1));
        bufp->chgBit(oldp+66,(vlSelf->sim_top__DOT__core__DOT__uses_rs2));
        bufp->chgBit(oldp+67,(vlSelf->sim_top__DOT__core__DOT__mem_pending));
        bufp->chgCData(oldp+68,(vlSelf->sim_top__DOT__core__DOT__load_rd),5);
        bufp->chgCData(oldp+69,(vlSelf->sim_top__DOT__core__DOT__load_funct3),3);
        bufp->chgCData(oldp+70,(vlSelf->sim_top__DOT__core__DOT__load_addr_offset),2);
        bufp->chgBit(oldp+71,(vlSelf->sim_top__DOT__core__DOT__load_wb));
        bufp->chgCData(oldp+72,((0xfU & (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                                         >> 4U))),4);
        bufp->chgCData(oldp+73,((7U & (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                                       >> 0x10U))),3);
        bufp->chgIData(oldp+74,((IData)(vlSelf->sim_top__DOT__core__DOT__dmem__DOT__resp)),32);
        bufp->chgBit(oldp+75,(vlSelf->sim_top__DOT__core__DOT__dmem__DOT__pending_read));
        bufp->chgIData(oldp+76,(vlSelf->sim_top__DOT__core__DOT__dmem__DOT__pending_addr),32);
        bufp->chgBit(oldp+77,(((IData)(vlSelf->sim_top__DOT__core__DOT__redirect) 
                               | (IData)(vlSelf->sim_top__DOT__core__DOT__load_use_hazard))));
        bufp->chgBit(oldp+78,((1U & (~ (IData)(vlSelf->sim_top__DOT__core__DOT__mem_pending)))));
        bufp->chgBit(oldp+79,((1U & ((~ (IData)(vlSelf->sim_top__DOT__core__DOT__load_use_hazard)) 
                                     & (~ (IData)(vlSelf->sim_top__DOT__core__DOT__mem_pending))))));
        bufp->chgCData(oldp+80,(vlSelf->sim_top__DOT__core__DOT__lu__DOT__selected_byte),8);
        bufp->chgSData(oldp+81,(vlSelf->sim_top__DOT__core__DOT__lu__DOT__selected_half),16);
        bufp->chgIData(oldp+82,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[0]),32);
        bufp->chgIData(oldp+83,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[1]),32);
        bufp->chgIData(oldp+84,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[2]),32);
        bufp->chgIData(oldp+85,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[3]),32);
        bufp->chgIData(oldp+86,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[4]),32);
        bufp->chgIData(oldp+87,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[5]),32);
        bufp->chgIData(oldp+88,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[6]),32);
        bufp->chgIData(oldp+89,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[7]),32);
        bufp->chgIData(oldp+90,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[8]),32);
        bufp->chgIData(oldp+91,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[9]),32);
        bufp->chgIData(oldp+92,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[10]),32);
        bufp->chgIData(oldp+93,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[11]),32);
        bufp->chgIData(oldp+94,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[12]),32);
        bufp->chgIData(oldp+95,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[13]),32);
        bufp->chgIData(oldp+96,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[14]),32);
        bufp->chgIData(oldp+97,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[15]),32);
        bufp->chgIData(oldp+98,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[16]),32);
        bufp->chgIData(oldp+99,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[17]),32);
        bufp->chgIData(oldp+100,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[18]),32);
        bufp->chgIData(oldp+101,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[19]),32);
        bufp->chgIData(oldp+102,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[20]),32);
        bufp->chgIData(oldp+103,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[21]),32);
        bufp->chgIData(oldp+104,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[22]),32);
        bufp->chgIData(oldp+105,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[23]),32);
        bufp->chgIData(oldp+106,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[24]),32);
        bufp->chgIData(oldp+107,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[25]),32);
        bufp->chgIData(oldp+108,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[26]),32);
        bufp->chgIData(oldp+109,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[27]),32);
        bufp->chgIData(oldp+110,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[28]),32);
        bufp->chgIData(oldp+111,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[29]),32);
        bufp->chgIData(oldp+112,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[30]),32);
        bufp->chgIData(oldp+113,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[31]),32);
    }
    bufp->chgBit(oldp+114,(vlSelf->clk));
    bufp->chgBit(oldp+115,(vlSelf->rst));
    bufp->chgIData(oldp+116,(vlSelf->dbg_pc),32);
    bufp->chgIData(oldp+117,(vlSelf->dbg_instr),32);
    bufp->chgBit(oldp+118,(vlSelf->dbg_reg_write));
    bufp->chgCData(oldp+119,(vlSelf->dbg_rd),5);
    bufp->chgIData(oldp+120,(vlSelf->dbg_write_data),32);
    bufp->chgBit(oldp+121,(vlSelf->req_valid));
    bufp->chgBit(oldp+122,(vlSelf->req_write));
    bufp->chgIData(oldp+123,(vlSelf->req_addr),32);
    bufp->chgIData(oldp+124,(vlSelf->req_wdata),32);
    bufp->chgCData(oldp+125,(vlSelf->req_wstrb),4);
    bufp->chgBit(oldp+126,(vlSelf->resp_valid));
    bufp->chgIData(oldp+127,(vlSelf->resp_rdata),32);
    bufp->chgBit(oldp+128,(vlSelf->dbg_stall));
    bufp->chgBit(oldp+129,(vlSelf->dbg_branch));
    bufp->chgBit(oldp+130,(vlSelf->dbg_take_branch));
    bufp->chgIData(oldp+131,(vlSelf->dbg_branch_rs1),32);
    bufp->chgIData(oldp+132,(vlSelf->dbg_branch_rs2),32);
    bufp->chgBit(oldp+133,(vlSelf->dbg_redirect));
    bufp->chgIData(oldp+134,(vlSelf->dbg_redirect_pc),32);
    bufp->chgIData(oldp+135,(vlSelf->dbg_x3),32);
}

void Vsim_top___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root__trace_cleanup\n"); );
    // Init
    Vsim_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsim_top___024root*>(voidSelf);
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
