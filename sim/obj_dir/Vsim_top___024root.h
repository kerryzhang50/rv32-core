// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vsim_top.h for the primary calling header

#ifndef VERILATED_VSIM_TOP___024ROOT_H_
#define VERILATED_VSIM_TOP___024ROOT_H_  // guard

#include "verilated.h"


class Vsim_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vsim_top___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(rst,0,0);
        VL_OUT8(dbg_reg_write,0,0);
        VL_OUT8(dbg_rd,4,0);
        VL_OUT8(req_valid,0,0);
        VL_OUT8(req_write,0,0);
        VL_OUT8(req_wstrb,3,0);
        VL_OUT8(resp_valid,0,0);
        VL_OUT8(dbg_stall,0,0);
        VL_OUT8(dbg_branch,0,0);
        VL_OUT8(dbg_take_branch,0,0);
        VL_OUT8(dbg_redirect,0,0);
        CData/*3:0*/ sim_top__DOT__core__DOT__alu_op;
        CData/*2:0*/ sim_top__DOT__core__DOT__imm_type;
        CData/*0:0*/ sim_top__DOT__core__DOT__reg_write;
        CData/*0:0*/ sim_top__DOT__core__DOT__alu_a_sel;
        CData/*0:0*/ sim_top__DOT__core__DOT__alu_b_sel;
        CData/*1:0*/ sim_top__DOT__core__DOT__pc_sel;
        CData/*1:0*/ sim_top__DOT__core__DOT__wb_sel;
        CData/*0:0*/ sim_top__DOT__core__DOT__mem_read;
        CData/*0:0*/ sim_top__DOT__core__DOT__mem_write;
        CData/*0:0*/ sim_top__DOT__core__DOT__branch;
        CData/*0:0*/ sim_top__DOT__core__DOT__jump;
        CData/*1:0*/ sim_top__DOT__core__DOT__mem_size;
        CData/*0:0*/ sim_top__DOT__core__DOT__mem_unsigned;
        CData/*0:0*/ sim_top__DOT__core__DOT__take_branch;
        CData/*3:0*/ sim_top__DOT__core__DOT__store_wstrb;
        CData/*0:0*/ sim_top__DOT__core__DOT__redirect;
        CData/*4:0*/ sim_top__DOT__core__DOT__ex_rd;
        CData/*0:0*/ sim_top__DOT__core__DOT__ex_reg_write;
        CData/*0:0*/ sim_top__DOT__core__DOT__load_use_hazard;
        CData/*0:0*/ sim_top__DOT__core__DOT__uses_rs1;
        CData/*0:0*/ sim_top__DOT__core__DOT__uses_rs2;
        CData/*0:0*/ sim_top__DOT__core__DOT__mem_pending;
        CData/*4:0*/ sim_top__DOT__core__DOT__load_rd;
        CData/*2:0*/ sim_top__DOT__core__DOT__load_funct3;
        CData/*1:0*/ sim_top__DOT__core__DOT__load_addr_offset;
        CData/*0:0*/ sim_top__DOT__core__DOT__load_wb;
        CData/*0:0*/ sim_top__DOT__core__DOT____VdfgTmp_hc827e1ad__0;
        CData/*0:0*/ sim_top__DOT__core__DOT__dmem__DOT__pending_read;
        CData/*7:0*/ sim_top__DOT__core__DOT__lu__DOT__selected_byte;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __VactContinue;
        SData/*15:0*/ sim_top__DOT__core__DOT__control;
        SData/*15:0*/ sim_top__DOT__core__DOT__lu__DOT__selected_half;
        VL_OUT(dbg_pc,31,0);
        VL_OUT(dbg_instr,31,0);
        VL_OUT(dbg_write_data,31,0);
        VL_OUT(req_addr,31,0);
        VL_OUT(req_wdata,31,0);
        VL_OUT(resp_rdata,31,0);
        VL_OUT(dbg_branch_rs1,31,0);
        VL_OUT(dbg_branch_rs2,31,0);
        VL_OUT(dbg_redirect_pc,31,0);
        VL_OUT(dbg_x3,31,0);
        IData/*31:0*/ sim_top__DOT__core__DOT__immediate;
        IData/*31:0*/ sim_top__DOT__core__DOT__alu_result;
        IData/*31:0*/ sim_top__DOT__core__DOT__alu_operand_a;
        IData/*31:0*/ sim_top__DOT__core__DOT__alu_operand_b;
        IData/*31:0*/ sim_top__DOT__core__DOT__pc;
        IData/*31:0*/ sim_top__DOT__core__DOT__writeback_data;
        IData/*31:0*/ sim_top__DOT__core__DOT__store_wdata;
        IData/*31:0*/ sim_top__DOT__core__DOT__redirect_pc;
    };
    struct {
        IData/*31:0*/ sim_top__DOT__core__DOT__ex_result;
        IData/*31:0*/ sim_top__DOT__core__DOT__dmem__DOT__pending_addr;
        IData/*31:0*/ __VactIterCount;
        VlWide<3>/*69:0*/ sim_top__DOT__core__DOT__dmem_req;
        QData/*32:0*/ sim_top__DOT__core__DOT__dmem__DOT__resp;
        VlWide<3>/*64:0*/ sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg;
        VlWide<6>/*162:0*/ sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg;
        VlUnpacked<IData/*31:0*/, 32> sim_top__DOT__core__DOT__rf__DOT__regs;
        VlUnpacked<IData/*31:0*/, 256> sim_top__DOT__core__DOT__dmem__DOT__memory;
        VlUnpacked<IData/*31:0*/, 256> sim_top__DOT__imem0__DOT__memory;
        VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vsim_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vsim_top___024root(Vsim_top__Syms* symsp, const char* v__name);
    ~Vsim_top___024root();
    VL_UNCOPYABLE(Vsim_top___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
