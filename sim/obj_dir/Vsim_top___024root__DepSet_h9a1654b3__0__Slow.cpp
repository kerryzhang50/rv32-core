// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsim_top.h for the primary calling header

#include "Vsim_top__pch.h"
#include "Vsim_top___024root.h"

VL_ATTR_COLD void Vsim_top___024root___eval_static(Vsim_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_static\n"); );
}

VL_ATTR_COLD void Vsim_top___024root___eval_initial__TOP(Vsim_top___024root* vlSelf);

VL_ATTR_COLD void Vsim_top___024root___eval_initial(Vsim_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_initial\n"); );
    // Body
    Vsim_top___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
}

VL_ATTR_COLD void Vsim_top___024root___eval_initial__TOP(Vsim_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_initial__TOP\n"); );
    // Body
    VL_READMEM_N(true, 32, 256, 0, std::string{"../tests/hex/branch_test.hex"}
                 ,  &(vlSelf->sim_top__DOT__imem0__DOT__memory)
                 , 0, ~0ULL);
}

VL_ATTR_COLD void Vsim_top___024root___eval_final(Vsim_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim_top___024root___dump_triggers__stl(Vsim_top___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vsim_top___024root___eval_phase__stl(Vsim_top___024root* vlSelf);

VL_ATTR_COLD void Vsim_top___024root___eval_settle(Vsim_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vsim_top___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("sim_top.sv", 1, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vsim_top___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim_top___024root___dump_triggers__stl(Vsim_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

extern const VlUnpacked<CData/*0:0*/, 128> Vsim_top__ConstPool__TABLE_h00ac34ca_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vsim_top__ConstPool__TABLE_h5c845093_0;

VL_ATTR_COLD void Vsim_top___024root___stl_sequent__TOP__0(Vsim_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___stl_sequent__TOP__0\n"); );
    // Init
    CData/*6:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    vlSelf->dbg_pc = vlSelf->sim_top__DOT__core__DOT__pc;
    vlSelf->dbg_branch = (1U & (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                                >> 9U));
    vlSelf->sim_top__DOT__core__DOT__imm_type = 0U;
    vlSelf->dbg_instr = vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U];
    vlSelf->req_write = ((vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                          >> 0xdU) & (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[5U] 
                                      >> 2U));
    vlSelf->req_valid = (IData)((((vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[5U] 
                                   >> 2U) & (~ (IData)(vlSelf->sim_top__DOT__core__DOT__mem_pending))) 
                                 & (0U != (0x6000U 
                                           & vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U]))));
    vlSelf->sim_top__DOT__core__DOT__alu_b_sel = 0U;
    vlSelf->sim_top__DOT__core__DOT__jump = 0U;
    vlSelf->sim_top__DOT__core__DOT__branch = 0U;
    vlSelf->sim_top__DOT__core__DOT__mem_write = 0U;
    vlSelf->sim_top__DOT__core__DOT__mem_read = 0U;
    vlSelf->sim_top__DOT__core__DOT__reg_write = 0U;
    vlSelf->sim_top__DOT__core__DOT__alu_a_sel = 0U;
    if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                  >> 6U)))) {
        if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                      >> 5U)))) {
            if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                          >> 4U)))) {
                if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                  >> 2U)))) {
                        if ((2U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                            if ((1U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                                if ((0x4000U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                                    if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                  >> 0xdU)))) {
                                        vlSelf->sim_top__DOT__core__DOT__mem_unsigned = 1U;
                                    }
                                } else if ((0x2000U 
                                            & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                                    if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                  >> 0xcU)))) {
                                        vlSelf->sim_top__DOT__core__DOT__mem_unsigned = 0U;
                                    }
                                } else {
                                    vlSelf->sim_top__DOT__core__DOT__mem_unsigned = 0U;
                                }
                                vlSelf->sim_top__DOT__core__DOT__mem_read = 1U;
                            }
                        }
                    }
                }
            }
            if ((0x10U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                              >> 3U)))) {
                    if ((4U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                        if ((2U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                            if ((1U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                                vlSelf->sim_top__DOT__core__DOT__alu_a_sel = 1U;
                            }
                        }
                    }
                }
            }
        }
        if ((0x20U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
            if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                          >> 4U)))) {
                if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                  >> 2U)))) {
                        if ((2U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                            if ((1U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                                if ((0U == (7U & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                  >> 0xcU)))) {
                                    vlSelf->sim_top__DOT__core__DOT__mem_size = 0U;
                                } else if ((1U == (7U 
                                                   & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                      >> 0xcU)))) {
                                    vlSelf->sim_top__DOT__core__DOT__mem_size = 1U;
                                } else if ((2U == (7U 
                                                   & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                      >> 0xcU)))) {
                                    vlSelf->sim_top__DOT__core__DOT__mem_size = 2U;
                                }
                                vlSelf->sim_top__DOT__core__DOT__mem_write = 1U;
                            }
                        }
                    }
                }
            }
        } else if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                             >> 4U)))) {
            if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                          >> 3U)))) {
                if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                              >> 2U)))) {
                    if ((2U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                        if ((1U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                            if ((0x4000U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                                if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                              >> 0xdU)))) {
                                    vlSelf->sim_top__DOT__core__DOT__mem_size 
                                        = ((0x1000U 
                                            & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])
                                            ? 1U : 0U);
                                }
                            } else if ((0x2000U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                                if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                              >> 0xcU)))) {
                                    vlSelf->sim_top__DOT__core__DOT__mem_size = 2U;
                                }
                            } else {
                                vlSelf->sim_top__DOT__core__DOT__mem_size 
                                    = ((0x1000U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])
                                        ? 1U : 0U);
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelf->sim_top__DOT__core__DOT__wb_sel = 0U;
    vlSelf->sim_top__DOT__core__DOT__pc_sel = 0U;
    vlSelf->sim_top__DOT__core__DOT__alu_op = 0U;
    if ((0x40U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
        if ((0x20U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
            if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                          >> 4U)))) {
                if ((8U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                    if ((4U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                        if ((2U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                            if ((1U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                                vlSelf->sim_top__DOT__core__DOT__imm_type = 5U;
                                vlSelf->sim_top__DOT__core__DOT__alu_b_sel = 0U;
                                vlSelf->sim_top__DOT__core__DOT__jump = 1U;
                                vlSelf->sim_top__DOT__core__DOT__branch = 0U;
                                vlSelf->sim_top__DOT__core__DOT__reg_write = 1U;
                                vlSelf->sim_top__DOT__core__DOT__wb_sel = 1U;
                                vlSelf->sim_top__DOT__core__DOT__pc_sel = 1U;
                            }
                        }
                    }
                } else {
                    if ((4U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                        if ((2U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                            if ((1U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                                vlSelf->sim_top__DOT__core__DOT__imm_type = 1U;
                                vlSelf->sim_top__DOT__core__DOT__alu_b_sel = 1U;
                                vlSelf->sim_top__DOT__core__DOT__jump = 1U;
                                vlSelf->sim_top__DOT__core__DOT__reg_write = 1U;
                                vlSelf->sim_top__DOT__core__DOT__wb_sel = 1U;
                                vlSelf->sim_top__DOT__core__DOT__pc_sel = 2U;
                            }
                        }
                    } else if ((2U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                        if ((1U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                            vlSelf->sim_top__DOT__core__DOT__imm_type = 3U;
                            vlSelf->sim_top__DOT__core__DOT__reg_write = 0U;
                            vlSelf->sim_top__DOT__core__DOT__pc_sel = 3U;
                        }
                    }
                    if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                  >> 2U)))) {
                        if ((2U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                            if ((1U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                                vlSelf->sim_top__DOT__core__DOT__branch = 1U;
                            }
                        }
                    }
                }
                if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                              >> 3U)))) {
                    if ((4U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                        if ((2U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                            if ((1U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                                vlSelf->sim_top__DOT__core__DOT__alu_op = 0U;
                            }
                        }
                    }
                }
            }
        }
    } else if ((0x20U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
        if ((0x10U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
            if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                          >> 3U)))) {
                if ((4U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                    if ((2U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                        if ((1U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                            vlSelf->sim_top__DOT__core__DOT__imm_type = 4U;
                            vlSelf->sim_top__DOT__core__DOT__alu_b_sel = 1U;
                            vlSelf->sim_top__DOT__core__DOT__reg_write = 1U;
                            vlSelf->sim_top__DOT__core__DOT__wb_sel = 0U;
                            vlSelf->sim_top__DOT__core__DOT__alu_op = 0xaU;
                        }
                    }
                } else if ((2U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                    if ((1U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                        vlSelf->sim_top__DOT__core__DOT__reg_write = 1U;
                        vlSelf->sim_top__DOT__core__DOT__wb_sel = 0U;
                        if ((0x4000U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                            if ((0x2000U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                                vlSelf->sim_top__DOT__core__DOT__alu_op 
                                    = ((0x1000U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])
                                        ? 2U : 3U);
                            } else if ((0x1000U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                                if ((0U == (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                            >> 0x19U))) {
                                    vlSelf->sim_top__DOT__core__DOT__alu_op = 6U;
                                } else if ((0x20U == 
                                            (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                             >> 0x19U))) {
                                    vlSelf->sim_top__DOT__core__DOT__alu_op = 7U;
                                }
                            } else {
                                vlSelf->sim_top__DOT__core__DOT__alu_op = 4U;
                            }
                        } else if ((0x2000U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                            vlSelf->sim_top__DOT__core__DOT__alu_op 
                                = ((0x1000U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])
                                    ? 9U : 8U);
                        } else if ((0x1000U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                            vlSelf->sim_top__DOT__core__DOT__alu_op = 5U;
                        } else if ((0U == (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                           >> 0x19U))) {
                            vlSelf->sim_top__DOT__core__DOT__alu_op = 0U;
                        } else if ((0x20U == (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                              >> 0x19U))) {
                            vlSelf->sim_top__DOT__core__DOT__alu_op = 1U;
                        }
                    }
                }
                if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                              >> 2U)))) {
                    if ((2U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                        if ((1U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                            vlSelf->sim_top__DOT__core__DOT__pc_sel = 0U;
                        }
                    }
                }
            }
        } else if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                             >> 3U)))) {
            if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                          >> 2U)))) {
                if ((2U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                    if ((1U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                        vlSelf->sim_top__DOT__core__DOT__imm_type = 2U;
                        vlSelf->sim_top__DOT__core__DOT__alu_b_sel = 1U;
                        vlSelf->sim_top__DOT__core__DOT__alu_op = 0U;
                    }
                }
            }
        }
    } else if ((0x10U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
        if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                      >> 3U)))) {
            if ((4U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                if ((2U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                    if ((1U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                        vlSelf->sim_top__DOT__core__DOT__imm_type = 4U;
                        vlSelf->sim_top__DOT__core__DOT__alu_b_sel = 1U;
                        vlSelf->sim_top__DOT__core__DOT__reg_write = 1U;
                        vlSelf->sim_top__DOT__core__DOT__wb_sel = 0U;
                        vlSelf->sim_top__DOT__core__DOT__alu_op = 0U;
                    }
                }
            } else if ((2U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                if ((1U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                    vlSelf->sim_top__DOT__core__DOT__imm_type = 1U;
                    vlSelf->sim_top__DOT__core__DOT__alu_b_sel = 1U;
                    vlSelf->sim_top__DOT__core__DOT__reg_write = 1U;
                    vlSelf->sim_top__DOT__core__DOT__wb_sel = 0U;
                    if ((0x4000U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                        if ((0x2000U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                            vlSelf->sim_top__DOT__core__DOT__alu_op 
                                = ((0x1000U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])
                                    ? 2U : 3U);
                        } else if ((0x1000U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                            if ((0U == (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                        >> 0x19U))) {
                                vlSelf->sim_top__DOT__core__DOT__alu_op = 6U;
                            } else if ((0x20U == (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                  >> 0x19U))) {
                                vlSelf->sim_top__DOT__core__DOT__alu_op = 7U;
                            }
                        } else {
                            vlSelf->sim_top__DOT__core__DOT__alu_op = 4U;
                        }
                    } else if ((0x2000U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                        vlSelf->sim_top__DOT__core__DOT__alu_op 
                            = ((0x1000U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])
                                ? 9U : 8U);
                    } else if ((0x1000U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                        vlSelf->sim_top__DOT__core__DOT__alu_op = 5U;
                    } else if ((0U == (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                       >> 0x19U))) {
                        vlSelf->sim_top__DOT__core__DOT__alu_op = 0U;
                    } else if ((0x20U == (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                          >> 0x19U))) {
                        vlSelf->sim_top__DOT__core__DOT__alu_op = 1U;
                    }
                }
            }
            if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                          >> 2U)))) {
                if ((2U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                    if ((1U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                        vlSelf->sim_top__DOT__core__DOT__pc_sel = 0U;
                    }
                }
            }
        }
    } else if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                         >> 3U)))) {
        if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                      >> 2U)))) {
            if ((2U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                if ((1U & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])) {
                    vlSelf->sim_top__DOT__core__DOT__imm_type = 1U;
                    vlSelf->sim_top__DOT__core__DOT__alu_b_sel = 1U;
                    vlSelf->sim_top__DOT__core__DOT__reg_write = 1U;
                    vlSelf->sim_top__DOT__core__DOT__wb_sel = 2U;
                    vlSelf->sim_top__DOT__core__DOT__alu_op = 0U;
                }
            }
        }
    }
    if ((2U & (IData)(vlSelf->sim_top__DOT__core__DOT__load_addr_offset))) {
        vlSelf->sim_top__DOT__core__DOT__lu__DOT__selected_byte 
            = (0xffU & ((1U & (IData)(vlSelf->sim_top__DOT__core__DOT__load_addr_offset))
                         ? (IData)((vlSelf->sim_top__DOT__core__DOT__dmem__DOT__resp 
                                    >> 0x18U)) : (IData)(
                                                         (vlSelf->sim_top__DOT__core__DOT__dmem__DOT__resp 
                                                          >> 0x10U))));
        if ((2U & (IData)(vlSelf->sim_top__DOT__core__DOT__load_addr_offset))) {
            vlSelf->sim_top__DOT__core__DOT__lu__DOT__selected_half 
                = (0xffffU & (IData)((vlSelf->sim_top__DOT__core__DOT__dmem__DOT__resp 
                                      >> 0x10U)));
        }
    } else {
        vlSelf->sim_top__DOT__core__DOT__lu__DOT__selected_byte 
            = (0xffU & ((1U & (IData)(vlSelf->sim_top__DOT__core__DOT__load_addr_offset))
                         ? (IData)((vlSelf->sim_top__DOT__core__DOT__dmem__DOT__resp 
                                    >> 8U)) : (IData)(vlSelf->sim_top__DOT__core__DOT__dmem__DOT__resp)));
        vlSelf->sim_top__DOT__core__DOT__lu__DOT__selected_half 
            = (0xffffU & (IData)(vlSelf->sim_top__DOT__core__DOT__dmem__DOT__resp));
    }
    __Vtableidx1 = (0x7fU & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U]);
    vlSelf->sim_top__DOT__core__DOT__uses_rs1 = Vsim_top__ConstPool__TABLE_h00ac34ca_0
        [__Vtableidx1];
    vlSelf->sim_top__DOT__core__DOT__uses_rs2 = Vsim_top__ConstPool__TABLE_h5c845093_0
        [__Vtableidx1];
    vlSelf->resp_valid = (1U & (IData)((vlSelf->sim_top__DOT__core__DOT__dmem__DOT__resp 
                                        >> 0x20U)));
    vlSelf->sim_top__DOT__core__DOT____VdfgTmp_hc827e1ad__0 
        = ((IData)(vlSelf->sim_top__DOT__core__DOT__ex_reg_write) 
           & (0U != (IData)(vlSelf->sim_top__DOT__core__DOT__ex_rd)));
    vlSelf->sim_top__DOT__core__DOT__immediate = 0U;
    if ((4U & (IData)(vlSelf->sim_top__DOT__core__DOT__imm_type))) {
        if ((1U & (~ ((IData)(vlSelf->sim_top__DOT__core__DOT__imm_type) 
                      >> 1U)))) {
            vlSelf->sim_top__DOT__core__DOT__immediate 
                = ((1U & (IData)(vlSelf->sim_top__DOT__core__DOT__imm_type))
                    ? (((- (IData)((vlSelf->dbg_instr 
                                    >> 0x1fU))) << 0x15U) 
                       | ((0x100000U & (vlSelf->dbg_instr 
                                        >> 0xbU)) | 
                          ((0xff000U & vlSelf->dbg_instr) 
                           | ((0x800U & (vlSelf->dbg_instr 
                                         >> 9U)) | 
                              (0x7feU & (vlSelf->dbg_instr 
                                         >> 0x14U))))))
                    : (0xfffff000U & vlSelf->dbg_instr));
        }
    } else if ((2U & (IData)(vlSelf->sim_top__DOT__core__DOT__imm_type))) {
        vlSelf->sim_top__DOT__core__DOT__immediate 
            = ((1U & (IData)(vlSelf->sim_top__DOT__core__DOT__imm_type))
                ? (((- (IData)((vlSelf->dbg_instr >> 0x1fU))) 
                    << 0xdU) | ((0x1000U & (vlSelf->dbg_instr 
                                            >> 0x13U)) 
                                | ((0x800U & (vlSelf->dbg_instr 
                                              << 4U)) 
                                   | ((0x7e0U & (vlSelf->dbg_instr 
                                                 >> 0x14U)) 
                                      | (0x1eU & (vlSelf->dbg_instr 
                                                  >> 7U))))))
                : (((- (IData)((vlSelf->dbg_instr >> 0x1fU))) 
                    << 0xcU) | ((0xfe0U & (vlSelf->dbg_instr 
                                           >> 0x14U)) 
                                | (0x1fU & (vlSelf->dbg_instr 
                                            >> 7U)))));
    } else if ((1U & (IData)(vlSelf->sim_top__DOT__core__DOT__imm_type))) {
        vlSelf->sim_top__DOT__core__DOT__immediate 
            = (((- (IData)((vlSelf->dbg_instr >> 0x1fU))) 
                << 0xcU) | (vlSelf->dbg_instr >> 0x14U));
    }
    vlSelf->sim_top__DOT__core__DOT__control = 0U;
    vlSelf->sim_top__DOT__core__DOT__control = ((0xfffU 
                                                 & (IData)(vlSelf->sim_top__DOT__core__DOT__control)) 
                                                | (((IData)(vlSelf->sim_top__DOT__core__DOT__reg_write) 
                                                    << 0xfU) 
                                                   | (((IData)(vlSelf->sim_top__DOT__core__DOT__mem_read) 
                                                       << 0xeU) 
                                                      | ((IData)(vlSelf->sim_top__DOT__core__DOT__mem_write) 
                                                         << 0xdU))));
    vlSelf->sim_top__DOT__core__DOT__control = ((0xf0ffU 
                                                 & (IData)(vlSelf->sim_top__DOT__core__DOT__control)) 
                                                | (((IData)(vlSelf->sim_top__DOT__core__DOT__alu_b_sel) 
                                                    << 0xbU) 
                                                   | (((IData)(vlSelf->sim_top__DOT__core__DOT__alu_a_sel) 
                                                       << 0xaU) 
                                                      | (((IData)(vlSelf->sim_top__DOT__core__DOT__branch) 
                                                          << 9U) 
                                                         | ((IData)(vlSelf->sim_top__DOT__core__DOT__jump) 
                                                            << 8U)))));
    vlSelf->sim_top__DOT__core__DOT__control = ((0xff00U 
                                                 & (IData)(vlSelf->sim_top__DOT__core__DOT__control)) 
                                                | (((IData)(vlSelf->sim_top__DOT__core__DOT__alu_op) 
                                                    << 4U) 
                                                   | (((IData)(vlSelf->sim_top__DOT__core__DOT__wb_sel) 
                                                       << 2U) 
                                                      | (IData)(vlSelf->sim_top__DOT__core__DOT__pc_sel))));
    vlSelf->sim_top__DOT__core__DOT__load_use_hazard 
        = ((vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[5U] 
            >> 2U) & ((vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                       >> 0xeU) & ((0U != (0x1fU & 
                                           (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                                            >> 0x13U))) 
                                   & (((IData)(vlSelf->sim_top__DOT__core__DOT__uses_rs1) 
                                       & ((0x1fU & 
                                           (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                                            >> 0x13U)) 
                                          == (0x1fU 
                                              & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                 >> 0xfU)))) 
                                      | ((IData)(vlSelf->sim_top__DOT__core__DOT__uses_rs2) 
                                         & ((0x1fU 
                                             & (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                                                >> 0x13U)) 
                                            == (0x1fU 
                                                & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                   >> 0x14U))))))));
    vlSelf->sim_top__DOT__core__DOT__load_wb = ((IData)(vlSelf->resp_valid) 
                                                & (IData)(vlSelf->sim_top__DOT__core__DOT__mem_pending));
    vlSelf->dbg_branch_rs1 = (((IData)(vlSelf->sim_top__DOT__core__DOT____VdfgTmp_hc827e1ad__0) 
                               & ((IData)(vlSelf->sim_top__DOT__core__DOT__ex_rd) 
                                  == (0x1fU & ((vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[1U] 
                                                << 3U) 
                                               | (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                                                  >> 0x1dU)))))
                               ? vlSelf->sim_top__DOT__core__DOT__ex_result
                               : ((vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[4U] 
                                   << 0x1eU) | (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[3U] 
                                                >> 2U)));
    vlSelf->dbg_branch_rs2 = (((IData)(vlSelf->sim_top__DOT__core__DOT____VdfgTmp_hc827e1ad__0) 
                               & ((IData)(vlSelf->sim_top__DOT__core__DOT__ex_rd) 
                                  == (0x1fU & (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                                               >> 0x18U))))
                               ? vlSelf->sim_top__DOT__core__DOT__ex_result
                               : ((vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[3U] 
                                   << 0x1eU) | (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[2U] 
                                                >> 2U)));
    vlSelf->dbg_stall = ((IData)(vlSelf->sim_top__DOT__core__DOT__mem_pending) 
                         | (IData)(vlSelf->sim_top__DOT__core__DOT__load_use_hazard));
    vlSelf->dbg_reg_write = (((vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[5U] 
                               >> 2U) & (IData)(((0x8000U 
                                                  == 
                                                  (0xc000U 
                                                   & vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U])) 
                                                 & (0U 
                                                    != 
                                                    (0x1fU 
                                                     & (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                                                        >> 0x13U)))))) 
                             | ((IData)(vlSelf->sim_top__DOT__core__DOT__load_wb) 
                                & (0U != (IData)(vlSelf->sim_top__DOT__core__DOT__load_rd))));
    vlSelf->sim_top__DOT__core__DOT__alu_operand_a 
        = ((0x400U & vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U])
            ? ((vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[5U] 
                << 0x1eU) | (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[4U] 
                             >> 2U)) : vlSelf->dbg_branch_rs1);
    vlSelf->sim_top__DOT__core__DOT__take_branch = 
        ((0x40000U & vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U])
          ? ((0x20000U & vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U])
              ? ((0x10000U & vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U])
                  ? (vlSelf->dbg_branch_rs1 >= vlSelf->dbg_branch_rs2)
                  : (vlSelf->dbg_branch_rs1 < vlSelf->dbg_branch_rs2))
              : ((0x10000U & vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U])
                  ? VL_GTES_III(32, vlSelf->dbg_branch_rs1, vlSelf->dbg_branch_rs2)
                  : VL_LTS_III(32, vlSelf->dbg_branch_rs1, vlSelf->dbg_branch_rs2)))
          : ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                       >> 0x11U))) && ((0x10000U & 
                                        vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U])
                                        ? (vlSelf->dbg_branch_rs1 
                                           != vlSelf->dbg_branch_rs2)
                                        : (vlSelf->dbg_branch_rs1 
                                           == vlSelf->dbg_branch_rs2))));
    vlSelf->sim_top__DOT__core__DOT__alu_operand_b 
        = ((0x800U & vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U])
            ? ((vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[2U] 
                << 0x1eU) | (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[1U] 
                             >> 2U)) : vlSelf->dbg_branch_rs2);
    vlSelf->dbg_take_branch = vlSelf->sim_top__DOT__core__DOT__take_branch;
    vlSelf->sim_top__DOT__core__DOT__redirect = 0U;
    vlSelf->sim_top__DOT__core__DOT__redirect_pc = 
        ((IData)(4U) + vlSelf->sim_top__DOT__core__DOT__pc);
    if (((vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
          >> 9U) & (IData)(vlSelf->sim_top__DOT__core__DOT__take_branch))) {
        vlSelf->sim_top__DOT__core__DOT__redirect = 1U;
        vlSelf->sim_top__DOT__core__DOT__redirect_pc 
            = (((vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[5U] 
                 << 0x1eU) | (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[4U] 
                              >> 2U)) + ((vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[2U] 
                                          << 0x1eU) 
                                         | (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[1U] 
                                            >> 2U)));
    } else if ((0x100U & vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U])) {
        vlSelf->sim_top__DOT__core__DOT__redirect = 1U;
        if ((1U == (3U & vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U]))) {
            vlSelf->sim_top__DOT__core__DOT__redirect_pc 
                = (((vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[5U] 
                     << 0x1eU) | (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[4U] 
                                  >> 2U)) + ((vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[2U] 
                                              << 0x1eU) 
                                             | (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[1U] 
                                                >> 2U)));
        } else if ((2U == (3U & vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U]))) {
            vlSelf->sim_top__DOT__core__DOT__redirect_pc 
                = (0xfffffffeU & (((vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[4U] 
                                    << 0x1eU) | (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[3U] 
                                                 >> 2U)) 
                                  + ((vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[2U] 
                                      << 0x1eU) | (
                                                   vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[1U] 
                                                   >> 2U))));
        }
    }
    vlSelf->sim_top__DOT__core__DOT__alu_result = 0U;
    if ((0x80U & vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U])) {
        if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                      >> 6U)))) {
            if ((0x20U & vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U])) {
                if ((1U & (~ (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                              >> 4U)))) {
                    vlSelf->sim_top__DOT__core__DOT__alu_result 
                        = vlSelf->sim_top__DOT__core__DOT__alu_operand_b;
                }
            } else {
                vlSelf->sim_top__DOT__core__DOT__alu_result 
                    = ((0x10U & vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U])
                        ? ((vlSelf->sim_top__DOT__core__DOT__alu_operand_a 
                            < vlSelf->sim_top__DOT__core__DOT__alu_operand_b)
                            ? 1U : 0U) : (VL_LTS_III(32, vlSelf->sim_top__DOT__core__DOT__alu_operand_a, vlSelf->sim_top__DOT__core__DOT__alu_operand_b)
                                           ? 1U : 0U));
            }
        }
    } else {
        vlSelf->sim_top__DOT__core__DOT__alu_result 
            = ((0x40U & vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U])
                ? ((0x20U & vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U])
                    ? ((0x10U & vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U])
                        ? VL_SHIFTRS_III(32,32,5, vlSelf->sim_top__DOT__core__DOT__alu_operand_a, 
                                         (0x1fU & vlSelf->sim_top__DOT__core__DOT__alu_operand_b))
                        : (vlSelf->sim_top__DOT__core__DOT__alu_operand_a 
                           >> (0x1fU & vlSelf->sim_top__DOT__core__DOT__alu_operand_b)))
                    : ((0x10U & vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U])
                        ? (vlSelf->sim_top__DOT__core__DOT__alu_operand_a 
                           << (0x1fU & vlSelf->sim_top__DOT__core__DOT__alu_operand_b))
                        : (vlSelf->sim_top__DOT__core__DOT__alu_operand_a 
                           ^ vlSelf->sim_top__DOT__core__DOT__alu_operand_b)))
                : ((0x20U & vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U])
                    ? ((0x10U & vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U])
                        ? (vlSelf->sim_top__DOT__core__DOT__alu_operand_a 
                           | vlSelf->sim_top__DOT__core__DOT__alu_operand_b)
                        : (vlSelf->sim_top__DOT__core__DOT__alu_operand_a 
                           & vlSelf->sim_top__DOT__core__DOT__alu_operand_b))
                    : ((0x10U & vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U])
                        ? (vlSelf->sim_top__DOT__core__DOT__alu_operand_a 
                           - vlSelf->sim_top__DOT__core__DOT__alu_operand_b)
                        : (vlSelf->sim_top__DOT__core__DOT__alu_operand_a 
                           + vlSelf->sim_top__DOT__core__DOT__alu_operand_b))));
    }
    if (vlSelf->sim_top__DOT__core__DOT__load_wb) {
        vlSelf->dbg_rd = (0x1fU & (IData)(vlSelf->sim_top__DOT__core__DOT__load_rd));
        vlSelf->sim_top__DOT__core__DOT__writeback_data 
            = ((4U & (IData)(vlSelf->sim_top__DOT__core__DOT__load_funct3))
                ? ((2U & (IData)(vlSelf->sim_top__DOT__core__DOT__load_funct3))
                    ? 0U : ((1U & (IData)(vlSelf->sim_top__DOT__core__DOT__load_funct3))
                             ? (IData)(vlSelf->sim_top__DOT__core__DOT__lu__DOT__selected_half)
                             : (IData)(vlSelf->sim_top__DOT__core__DOT__lu__DOT__selected_byte)))
                : ((2U & (IData)(vlSelf->sim_top__DOT__core__DOT__load_funct3))
                    ? ((1U & (IData)(vlSelf->sim_top__DOT__core__DOT__load_funct3))
                        ? 0U : (IData)(vlSelf->sim_top__DOT__core__DOT__dmem__DOT__resp))
                    : ((1U & (IData)(vlSelf->sim_top__DOT__core__DOT__load_funct3))
                        ? (((- (IData)((1U & ((IData)(vlSelf->sim_top__DOT__core__DOT__lu__DOT__selected_half) 
                                              >> 0xfU)))) 
                            << 0x10U) | (IData)(vlSelf->sim_top__DOT__core__DOT__lu__DOT__selected_half))
                        : (((- (IData)((1U & ((IData)(vlSelf->sim_top__DOT__core__DOT__lu__DOT__selected_byte) 
                                              >> 7U)))) 
                            << 8U) | (IData)(vlSelf->sim_top__DOT__core__DOT__lu__DOT__selected_byte)))));
    } else {
        vlSelf->dbg_rd = (0x1fU & ((vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                                    << 0xdU) | (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                                                >> 0x13U)));
        vlSelf->sim_top__DOT__core__DOT__writeback_data 
            = ((0U == (3U & (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                             >> 2U))) ? vlSelf->sim_top__DOT__core__DOT__alu_result
                : ((1U == (3U & (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                                 >> 2U))) ? ((IData)(4U) 
                                             + ((vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[5U] 
                                                 << 0x1eU) 
                                                | (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[4U] 
                                                   >> 2U)))
                    : 0U));
    }
    vlSelf->dbg_redirect = vlSelf->sim_top__DOT__core__DOT__redirect;
    vlSelf->dbg_redirect_pc = vlSelf->sim_top__DOT__core__DOT__redirect_pc;
    vlSelf->req_addr = vlSelf->sim_top__DOT__core__DOT__alu_result;
    vlSelf->sim_top__DOT__core__DOT__store_wstrb = 0U;
    vlSelf->sim_top__DOT__core__DOT__store_wdata = 0U;
    if ((2U == (7U & (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                      >> 0x10U)))) {
        vlSelf->sim_top__DOT__core__DOT__store_wstrb = 0xfU;
        vlSelf->sim_top__DOT__core__DOT__store_wdata 
            = vlSelf->dbg_branch_rs2;
    } else if ((0U == (7U & (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                             >> 0x10U)))) {
        if ((2U & vlSelf->sim_top__DOT__core__DOT__alu_result)) {
            if ((1U & vlSelf->sim_top__DOT__core__DOT__alu_result)) {
                vlSelf->sim_top__DOT__core__DOT__store_wstrb = 8U;
                vlSelf->sim_top__DOT__core__DOT__store_wdata 
                    = VL_SHIFTL_III(32,32,32, vlSelf->dbg_branch_rs2, 0x18U);
            } else {
                vlSelf->sim_top__DOT__core__DOT__store_wstrb = 4U;
                vlSelf->sim_top__DOT__core__DOT__store_wdata 
                    = VL_SHIFTL_III(32,32,32, vlSelf->dbg_branch_rs2, 0x10U);
            }
        } else if ((1U & vlSelf->sim_top__DOT__core__DOT__alu_result)) {
            vlSelf->sim_top__DOT__core__DOT__store_wstrb = 2U;
            vlSelf->sim_top__DOT__core__DOT__store_wdata 
                = VL_SHIFTL_III(32,32,32, vlSelf->dbg_branch_rs2, 8U);
        } else {
            vlSelf->sim_top__DOT__core__DOT__store_wstrb = 1U;
            vlSelf->sim_top__DOT__core__DOT__store_wdata 
                = vlSelf->dbg_branch_rs2;
        }
    } else if ((1U == (7U & (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                             >> 0x10U)))) {
        if ((2U & vlSelf->sim_top__DOT__core__DOT__alu_result)) {
            if ((2U & vlSelf->sim_top__DOT__core__DOT__alu_result)) {
                vlSelf->sim_top__DOT__core__DOT__store_wstrb = 0xcU;
                vlSelf->sim_top__DOT__core__DOT__store_wdata 
                    = VL_SHIFTL_III(32,32,32, vlSelf->dbg_branch_rs2, 0x10U);
            }
        } else {
            vlSelf->sim_top__DOT__core__DOT__store_wstrb = 3U;
            vlSelf->sim_top__DOT__core__DOT__store_wdata 
                = vlSelf->dbg_branch_rs2;
        }
    } else {
        vlSelf->sim_top__DOT__core__DOT__store_wstrb = 0U;
        vlSelf->sim_top__DOT__core__DOT__store_wdata = 0U;
    }
    vlSelf->dbg_write_data = vlSelf->sim_top__DOT__core__DOT__writeback_data;
    vlSelf->req_wstrb = vlSelf->sim_top__DOT__core__DOT__store_wstrb;
    vlSelf->req_wdata = vlSelf->sim_top__DOT__core__DOT__store_wdata;
    vlSelf->sim_top__DOT__core__DOT__dmem_req[0U] = 
        (((IData)((((QData)((IData)(vlSelf->sim_top__DOT__core__DOT__alu_result)) 
                    << 0x20U) | (QData)((IData)(vlSelf->sim_top__DOT__core__DOT__store_wdata)))) 
          << 4U) | (IData)(vlSelf->sim_top__DOT__core__DOT__store_wstrb));
    vlSelf->sim_top__DOT__core__DOT__dmem_req[1U] = 
        (((IData)((((QData)((IData)(vlSelf->sim_top__DOT__core__DOT__alu_result)) 
                    << 0x20U) | (QData)((IData)(vlSelf->sim_top__DOT__core__DOT__store_wdata)))) 
          >> 0x1cU) | ((IData)(((((QData)((IData)(vlSelf->sim_top__DOT__core__DOT__alu_result)) 
                                  << 0x20U) | (QData)((IData)(vlSelf->sim_top__DOT__core__DOT__store_wdata))) 
                                >> 0x20U)) << 4U));
    vlSelf->sim_top__DOT__core__DOT__dmem_req[2U] = 
        (((IData)(vlSelf->req_valid) << 5U) | (((IData)(vlSelf->req_write) 
                                                << 4U) 
                                               | ((IData)(
                                                          ((((QData)((IData)(vlSelf->sim_top__DOT__core__DOT__alu_result)) 
                                                             << 0x20U) 
                                                            | (QData)((IData)(vlSelf->sim_top__DOT__core__DOT__store_wdata))) 
                                                           >> 0x20U)) 
                                                  >> 0x1cU)));
}

VL_ATTR_COLD void Vsim_top___024root___eval_stl(Vsim_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vsim_top___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void Vsim_top___024root___eval_triggers__stl(Vsim_top___024root* vlSelf);

VL_ATTR_COLD bool Vsim_top___024root___eval_phase__stl(Vsim_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vsim_top___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vsim_top___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim_top___024root___dump_triggers__act(Vsim_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim_top___024root___dump_triggers__nba(Vsim_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vsim_top___024root___ctor_var_reset(Vsim_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst = VL_RAND_RESET_I(1);
    vlSelf->dbg_pc = VL_RAND_RESET_I(32);
    vlSelf->dbg_instr = VL_RAND_RESET_I(32);
    vlSelf->dbg_reg_write = VL_RAND_RESET_I(1);
    vlSelf->dbg_rd = VL_RAND_RESET_I(5);
    vlSelf->dbg_write_data = VL_RAND_RESET_I(32);
    vlSelf->req_valid = VL_RAND_RESET_I(1);
    vlSelf->req_write = VL_RAND_RESET_I(1);
    vlSelf->req_addr = VL_RAND_RESET_I(32);
    vlSelf->req_wdata = VL_RAND_RESET_I(32);
    vlSelf->req_wstrb = VL_RAND_RESET_I(4);
    vlSelf->resp_valid = VL_RAND_RESET_I(1);
    vlSelf->resp_rdata = VL_RAND_RESET_I(32);
    vlSelf->dbg_stall = VL_RAND_RESET_I(1);
    vlSelf->dbg_branch = VL_RAND_RESET_I(1);
    vlSelf->dbg_take_branch = VL_RAND_RESET_I(1);
    vlSelf->dbg_branch_rs1 = VL_RAND_RESET_I(32);
    vlSelf->dbg_branch_rs2 = VL_RAND_RESET_I(32);
    vlSelf->dbg_redirect = VL_RAND_RESET_I(1);
    vlSelf->dbg_redirect_pc = VL_RAND_RESET_I(32);
    vlSelf->dbg_x3 = VL_RAND_RESET_I(32);
    vlSelf->sim_top__DOT__core__DOT__immediate = VL_RAND_RESET_I(32);
    vlSelf->sim_top__DOT__core__DOT__alu_result = VL_RAND_RESET_I(32);
    vlSelf->sim_top__DOT__core__DOT__alu_operand_a = VL_RAND_RESET_I(32);
    vlSelf->sim_top__DOT__core__DOT__alu_operand_b = VL_RAND_RESET_I(32);
    vlSelf->sim_top__DOT__core__DOT__alu_op = VL_RAND_RESET_I(4);
    vlSelf->sim_top__DOT__core__DOT__imm_type = VL_RAND_RESET_I(3);
    vlSelf->sim_top__DOT__core__DOT__reg_write = VL_RAND_RESET_I(1);
    vlSelf->sim_top__DOT__core__DOT__alu_a_sel = VL_RAND_RESET_I(1);
    vlSelf->sim_top__DOT__core__DOT__alu_b_sel = VL_RAND_RESET_I(1);
    vlSelf->sim_top__DOT__core__DOT__pc_sel = VL_RAND_RESET_I(2);
    vlSelf->sim_top__DOT__core__DOT__wb_sel = VL_RAND_RESET_I(2);
    vlSelf->sim_top__DOT__core__DOT__pc = VL_RAND_RESET_I(32);
    vlSelf->sim_top__DOT__core__DOT__writeback_data = VL_RAND_RESET_I(32);
    vlSelf->sim_top__DOT__core__DOT__mem_read = VL_RAND_RESET_I(1);
    vlSelf->sim_top__DOT__core__DOT__mem_write = VL_RAND_RESET_I(1);
    vlSelf->sim_top__DOT__core__DOT__branch = VL_RAND_RESET_I(1);
    vlSelf->sim_top__DOT__core__DOT__jump = VL_RAND_RESET_I(1);
    vlSelf->sim_top__DOT__core__DOT__mem_size = VL_RAND_RESET_I(2);
    vlSelf->sim_top__DOT__core__DOT__mem_unsigned = VL_RAND_RESET_I(1);
    vlSelf->sim_top__DOT__core__DOT__take_branch = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(70, vlSelf->sim_top__DOT__core__DOT__dmem_req);
    vlSelf->sim_top__DOT__core__DOT__store_wdata = VL_RAND_RESET_I(32);
    vlSelf->sim_top__DOT__core__DOT__store_wstrb = VL_RAND_RESET_I(4);
    vlSelf->sim_top__DOT__core__DOT__control = VL_RAND_RESET_I(16);
    vlSelf->sim_top__DOT__core__DOT__redirect = VL_RAND_RESET_I(1);
    vlSelf->sim_top__DOT__core__DOT__redirect_pc = VL_RAND_RESET_I(32);
    vlSelf->sim_top__DOT__core__DOT__ex_rd = VL_RAND_RESET_I(5);
    vlSelf->sim_top__DOT__core__DOT__ex_reg_write = VL_RAND_RESET_I(1);
    vlSelf->sim_top__DOT__core__DOT__ex_result = VL_RAND_RESET_I(32);
    vlSelf->sim_top__DOT__core__DOT__load_use_hazard = VL_RAND_RESET_I(1);
    vlSelf->sim_top__DOT__core__DOT__uses_rs1 = VL_RAND_RESET_I(1);
    vlSelf->sim_top__DOT__core__DOT__uses_rs2 = VL_RAND_RESET_I(1);
    vlSelf->sim_top__DOT__core__DOT__mem_pending = VL_RAND_RESET_I(1);
    vlSelf->sim_top__DOT__core__DOT__load_rd = VL_RAND_RESET_I(5);
    vlSelf->sim_top__DOT__core__DOT__load_funct3 = VL_RAND_RESET_I(3);
    vlSelf->sim_top__DOT__core__DOT__load_addr_offset = VL_RAND_RESET_I(2);
    vlSelf->sim_top__DOT__core__DOT__load_wb = VL_RAND_RESET_I(1);
    vlSelf->sim_top__DOT__core__DOT____VdfgTmp_hc827e1ad__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->sim_top__DOT__core__DOT__dmem__DOT__memory[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->sim_top__DOT__core__DOT__dmem__DOT__pending_read = VL_RAND_RESET_I(1);
    vlSelf->sim_top__DOT__core__DOT__dmem__DOT__pending_addr = VL_RAND_RESET_I(32);
    vlSelf->sim_top__DOT__core__DOT__dmem__DOT__resp = VL_RAND_RESET_Q(33);
    vlSelf->sim_top__DOT__core__DOT__lu__DOT__selected_byte = VL_RAND_RESET_I(8);
    vlSelf->sim_top__DOT__core__DOT__lu__DOT__selected_half = VL_RAND_RESET_I(16);
    VL_RAND_RESET_W(65, vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg);
    VL_RAND_RESET_W(163, vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->sim_top__DOT__imem0__DOT__memory[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
