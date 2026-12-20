// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vsim_top__Syms.h"


VL_ATTR_COLD void Vsim_top___024root__trace_init_sub__TOP__0(Vsim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+115,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+116,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+117,0,"dbg_pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+118,0,"dbg_instr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+119,0,"dbg_reg_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+120,0,"dbg_rd",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+121,0,"dbg_write_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+122,0,"req_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+123,0,"req_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+124,0,"req_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+125,0,"req_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+126,0,"req_wstrb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+127,0,"resp_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+128,0,"resp_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+129,0,"dbg_stall",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+130,0,"dbg_branch",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+131,0,"dbg_take_branch",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+132,0,"dbg_branch_rs1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+133,0,"dbg_branch_rs2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+134,0,"dbg_redirect",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+135,0,"dbg_redirect_pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+136,0,"dbg_x3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("sim_top", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+115,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+116,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+117,0,"dbg_pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+118,0,"dbg_instr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+119,0,"dbg_reg_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+120,0,"dbg_rd",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+121,0,"dbg_write_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+122,0,"req_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+123,0,"req_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+124,0,"req_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+125,0,"req_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+126,0,"req_wstrb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+127,0,"resp_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+128,0,"resp_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+129,0,"dbg_stall",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+130,0,"dbg_branch",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+131,0,"dbg_take_branch",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+132,0,"dbg_branch_rs1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+133,0,"dbg_branch_rs2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+134,0,"dbg_redirect",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+135,0,"dbg_redirect_pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+136,0,"dbg_x3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+117,0,"imem_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1,0,"imem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("core", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+115,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+116,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+117,0,"imem_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1,0,"imem_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+117,0,"dbg_pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+118,0,"dbg_instr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+119,0,"dbg_reg_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+120,0,"dbg_rd",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+121,0,"dbg_write_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+122,0,"req_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+123,0,"req_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+124,0,"req_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+125,0,"req_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+126,0,"req_wstrb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+127,0,"resp_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+128,0,"resp_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+129,0,"dbg_stall",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+130,0,"dbg_branch",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+131,0,"dbg_take_branch",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+132,0,"dbg_branch_rs1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+133,0,"dbg_branch_rs2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+134,0,"dbg_redirect",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+135,0,"dbg_redirect_pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+136,0,"dbg_x3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+118,0,"instruction",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+2,0,"rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+3,0,"rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+4,0,"rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+5,0,"rs1_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+6,0,"rs2_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+7,0,"immediate",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+119,0,"rf_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+8,0,"alu_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+9,0,"alu_operand_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+10,0,"alu_operand_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+11,0,"alu_op",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+12,0,"imm_type",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+13,0,"reg_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+14,0,"alu_a_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+15,0,"alu_b_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+16,0,"pc_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+17,0,"wb_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+18,0,"pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+19,0,"writeback_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+20,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+21,0,"funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+22,0,"funct7",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBit(c+23,0,"mem_read",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+24,0,"mem_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+25,0,"branch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+26,0,"jump",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+137,0,"mem_to_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+27,0,"mem_size",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+28,0,"mem_unsigned",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+29,0,"take_branch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+30,0,"dmem_req",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 69,0);
    tracep->declQuad(c+33,0,"dmem_resp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 32,0);
    tracep->declBus(c+35,0,"addr_offset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+36,0,"load_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+37,0,"store_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+38,0,"store_wstrb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declArray(c+39,0,"id_ex_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 162,0);
    tracep->declArray(c+45,0,"id_ex_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 162,0);
    tracep->declBus(c+51,0,"control",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declArray(c+52,0,"if_id_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declArray(c+55,0,"if_id_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declBit(c+58,0,"redirect",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+59,0,"redirect_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+132,0,"forwarded_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+133,0,"forwarded_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+60,0,"forward_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+61,0,"forward_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+62,0,"ex_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+63,0,"ex_reg_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+64,0,"ex_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+65,0,"load_use_hazard",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+66,0,"uses_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+67,0,"uses_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+68,0,"mem_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+68,0,"mem_pending",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+69,0,"load_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+70,0,"load_funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+71,0,"load_addr_offset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+72,0,"load_wb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+120,0,"rf_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->pushPrefix("alu0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+9,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+10,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+73,0,"alu_op",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+8,0,"result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("bu", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+132,0,"rs1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+133,0,"rs2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+74,0,"funct3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+29,0,"take_branch",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("decoder", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+20,0,"opcode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+21,0,"funct3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+22,0,"funct7",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+11,0,"alu_op",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+12,0,"imm_type",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+16,0,"pc_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+17,0,"wb_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+14,0,"alu_a_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+13,0,"reg_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+23,0,"mem_read",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+24,0,"mem_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+25,0,"branch",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+26,0,"jump",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+15,0,"alu_b_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+137,0,"mem_to_reg",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+27,0,"mem_size",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+28,0,"mem_unsigned",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("dmem", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+138,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+115,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+116,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+122,0,"req_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+123,0,"req_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+124,0,"req_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+125,0,"req_wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+126,0,"req_wstrb",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+127,0,"resp_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+75,0,"resp_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+76,0,"pending_read",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+77,0,"pending_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+30,0,"req",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 69,0);
    tracep->declQuad(c+33,0,"resp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 32,0);
    tracep->popPrefix();
    tracep->pushPrefix("fields", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+118,0,"instruction",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+20,0,"opcode",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+4,0,"rd",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+21,0,"funct3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+2,0,"rs1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+3,0,"rs2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+22,0,"funct7",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->popPrefix();
    tracep->pushPrefix("id_ex_reg0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+115,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+116,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+39,0,"d",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 162,0);
    tracep->declArray(c+45,0,"q",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 162,0);
    tracep->declBit(c+78,0,"flush",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+79,0,"enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+45,0,"q_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 162,0);
    tracep->popPrefix();
    tracep->pushPrefix("if_id_reg0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+115,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+116,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+52,0,"d",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declArray(c+55,0,"q",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declBit(c+58,0,"flush",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+80,0,"enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+55,0,"q_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->popPrefix();
    tracep->pushPrefix("imm", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+118,0,"instruction",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+12,0,"imm_type",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+7,0,"immediate",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("lu", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+75,0,"mem_word",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+71,0,"addr_offset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+70,0,"funct3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+36,0,"load_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+81,0,"selected_byte",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+82,0,"selected_half",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("rf", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+115,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+119,0,"we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+2,0,"rs1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+3,0,"rs2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+120,0,"rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+19,0,"write_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+5,0,"read_data1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+6,0,"read_data2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("regs", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+83+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("su", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+35,0,"addr_offset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+74,0,"funct3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+133,0,"rs2_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+37,0,"wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+38,0,"wstrb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("imem0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+117,0,"addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1,0,"instruction",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vsim_top___024root__trace_init_top(Vsim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root__trace_init_top\n"); );
    // Body
    Vsim_top___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vsim_top___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vsim_top___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vsim_top___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vsim_top___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vsim_top___024root__trace_register(Vsim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vsim_top___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vsim_top___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vsim_top___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vsim_top___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vsim_top___024root__trace_const_0_sub_0(Vsim_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vsim_top___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root__trace_const_0\n"); );
    // Init
    Vsim_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsim_top___024root*>(voidSelf);
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vsim_top___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vsim_top___024root__trace_const_0_sub_0(Vsim_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+137,(0U));
    bufp->fullIData(oldp+138,(0x100U),32);
}

VL_ATTR_COLD void Vsim_top___024root__trace_full_0_sub_0(Vsim_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vsim_top___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root__trace_full_0\n"); );
    // Init
    Vsim_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsim_top___024root*>(voidSelf);
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vsim_top___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vsim_top___024root__trace_full_0_sub_0(Vsim_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_top___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    VlWide<5>/*159:0*/ __Vtemp_2;
    VlWide<6>/*191:0*/ __Vtemp_3;
    VlWide<3>/*95:0*/ __Vtemp_4;
    // Body
    bufp->fullIData(oldp+1,(vlSelf->sim_top__DOT__imem0__DOT__memory
                            [(0xffU & (vlSelf->sim_top__DOT__core__DOT__pc 
                                       >> 2U))]),32);
    bufp->fullCData(oldp+2,((0x1fU & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                      >> 0xfU))),5);
    bufp->fullCData(oldp+3,((0x1fU & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                      >> 0x14U))),5);
    bufp->fullCData(oldp+4,((0x1fU & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                      >> 7U))),5);
    bufp->fullIData(oldp+5,(((0U == (0x1fU & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                              >> 0xfU)))
                              ? 0U : vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs
                             [(0x1fU & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                        >> 0xfU))])),32);
    bufp->fullIData(oldp+6,(((0U == (0x1fU & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                              >> 0x14U)))
                              ? 0U : vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs
                             [(0x1fU & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                        >> 0x14U))])),32);
    bufp->fullIData(oldp+7,(vlSelf->sim_top__DOT__core__DOT__immediate),32);
    bufp->fullIData(oldp+8,(vlSelf->sim_top__DOT__core__DOT__alu_result),32);
    bufp->fullIData(oldp+9,(vlSelf->sim_top__DOT__core__DOT__alu_operand_a),32);
    bufp->fullIData(oldp+10,(vlSelf->sim_top__DOT__core__DOT__alu_operand_b),32);
    bufp->fullCData(oldp+11,(vlSelf->sim_top__DOT__core__DOT__alu_op),4);
    bufp->fullCData(oldp+12,(vlSelf->sim_top__DOT__core__DOT__imm_type),3);
    bufp->fullBit(oldp+13,(vlSelf->sim_top__DOT__core__DOT__reg_write));
    bufp->fullBit(oldp+14,(vlSelf->sim_top__DOT__core__DOT__alu_a_sel));
    bufp->fullBit(oldp+15,(vlSelf->sim_top__DOT__core__DOT__alu_b_sel));
    bufp->fullCData(oldp+16,(vlSelf->sim_top__DOT__core__DOT__pc_sel),2);
    bufp->fullCData(oldp+17,(vlSelf->sim_top__DOT__core__DOT__wb_sel),2);
    bufp->fullIData(oldp+18,(vlSelf->sim_top__DOT__core__DOT__pc),32);
    bufp->fullIData(oldp+19,(vlSelf->sim_top__DOT__core__DOT__writeback_data),32);
    bufp->fullCData(oldp+20,((0x7fU & vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U])),7);
    bufp->fullCData(oldp+21,((7U & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                    >> 0xcU))),3);
    bufp->fullCData(oldp+22,((vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                              >> 0x19U)),7);
    bufp->fullBit(oldp+23,(vlSelf->sim_top__DOT__core__DOT__mem_read));
    bufp->fullBit(oldp+24,(vlSelf->sim_top__DOT__core__DOT__mem_write));
    bufp->fullBit(oldp+25,(vlSelf->sim_top__DOT__core__DOT__branch));
    bufp->fullBit(oldp+26,(vlSelf->sim_top__DOT__core__DOT__jump));
    bufp->fullCData(oldp+27,(vlSelf->sim_top__DOT__core__DOT__mem_size),2);
    bufp->fullBit(oldp+28,(vlSelf->sim_top__DOT__core__DOT__mem_unsigned));
    bufp->fullBit(oldp+29,(vlSelf->sim_top__DOT__core__DOT__take_branch));
    bufp->fullWData(oldp+30,(vlSelf->sim_top__DOT__core__DOT__dmem_req),70);
    bufp->fullQData(oldp+33,(vlSelf->sim_top__DOT__core__DOT__dmem__DOT__resp),33);
    bufp->fullCData(oldp+35,((3U & vlSelf->sim_top__DOT__core__DOT__alu_result)),2);
    bufp->fullIData(oldp+36,(((4U & (IData)(vlSelf->sim_top__DOT__core__DOT__load_funct3))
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
                                           << 8U) | (IData)(vlSelf->sim_top__DOT__core__DOT__lu__DOT__selected_byte)))))),32);
    bufp->fullIData(oldp+37,(vlSelf->sim_top__DOT__core__DOT__store_wdata),32);
    bufp->fullCData(oldp+38,(vlSelf->sim_top__DOT__core__DOT__store_wstrb),4);
    __Vtemp_2[3U] = (((IData)((((QData)((IData)(((0U 
                                                  == 
                                                  (0x1fU 
                                                   & (vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[0U] 
                                                      >> 0xfU)))
                                                  ? 0U
                                                  : 
                                                 vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs
                                                 [(0x1fU 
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
    __Vtemp_3[4U] = (((IData)((0x1ffffffffULL & (((QData)((IData)(
                                                                  vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[2U])) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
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
    __Vtemp_3[5U] = (((IData)((0x1ffffffffULL & (((QData)((IData)(
                                                                  vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[2U])) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[1U]))))) 
                      >> 0x1eU) | ((IData)(((0x1ffffffffULL 
                                             & (((QData)((IData)(
                                                                 vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[2U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg[1U])))) 
                                            >> 0x20U)) 
                                   << 2U));
    bufp->fullWData(oldp+39,(__Vtemp_3),163);
    bufp->fullWData(oldp+45,(vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg),163);
    bufp->fullSData(oldp+51,(vlSelf->sim_top__DOT__core__DOT__control),16);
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
    bufp->fullWData(oldp+52,(__Vtemp_4),65);
    bufp->fullWData(oldp+55,(vlSelf->sim_top__DOT__core__DOT__if_id_reg0__DOT__q_reg),65);
    bufp->fullBit(oldp+58,(vlSelf->sim_top__DOT__core__DOT__redirect));
    bufp->fullIData(oldp+59,(vlSelf->sim_top__DOT__core__DOT__redirect_pc),32);
    bufp->fullBit(oldp+60,(((IData)(vlSelf->sim_top__DOT__core__DOT____VdfgTmp_hc827e1ad__0) 
                            & ((IData)(vlSelf->sim_top__DOT__core__DOT__ex_rd) 
                               == (0x1fU & ((vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[1U] 
                                             << 3U) 
                                            | (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                                               >> 0x1dU)))))));
    bufp->fullBit(oldp+61,(((IData)(vlSelf->sim_top__DOT__core__DOT____VdfgTmp_hc827e1ad__0) 
                            & ((IData)(vlSelf->sim_top__DOT__core__DOT__ex_rd) 
                               == (0x1fU & (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                                            >> 0x18U))))));
    bufp->fullCData(oldp+62,(vlSelf->sim_top__DOT__core__DOT__ex_rd),5);
    bufp->fullBit(oldp+63,(vlSelf->sim_top__DOT__core__DOT__ex_reg_write));
    bufp->fullIData(oldp+64,(vlSelf->sim_top__DOT__core__DOT__ex_result),32);
    bufp->fullBit(oldp+65,(vlSelf->sim_top__DOT__core__DOT__load_use_hazard));
    bufp->fullBit(oldp+66,(vlSelf->sim_top__DOT__core__DOT__uses_rs1));
    bufp->fullBit(oldp+67,(vlSelf->sim_top__DOT__core__DOT__uses_rs2));
    bufp->fullBit(oldp+68,(vlSelf->sim_top__DOT__core__DOT__mem_pending));
    bufp->fullCData(oldp+69,(vlSelf->sim_top__DOT__core__DOT__load_rd),5);
    bufp->fullCData(oldp+70,(vlSelf->sim_top__DOT__core__DOT__load_funct3),3);
    bufp->fullCData(oldp+71,(vlSelf->sim_top__DOT__core__DOT__load_addr_offset),2);
    bufp->fullBit(oldp+72,(vlSelf->sim_top__DOT__core__DOT__load_wb));
    bufp->fullCData(oldp+73,((0xfU & (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                                      >> 4U))),4);
    bufp->fullCData(oldp+74,((7U & (vlSelf->sim_top__DOT__core__DOT__id_ex_reg0__DOT__q_reg[0U] 
                                    >> 0x10U))),3);
    bufp->fullIData(oldp+75,((IData)(vlSelf->sim_top__DOT__core__DOT__dmem__DOT__resp)),32);
    bufp->fullBit(oldp+76,(vlSelf->sim_top__DOT__core__DOT__dmem__DOT__pending_read));
    bufp->fullIData(oldp+77,(vlSelf->sim_top__DOT__core__DOT__dmem__DOT__pending_addr),32);
    bufp->fullBit(oldp+78,(((IData)(vlSelf->sim_top__DOT__core__DOT__redirect) 
                            | (IData)(vlSelf->sim_top__DOT__core__DOT__load_use_hazard))));
    bufp->fullBit(oldp+79,((1U & (~ (IData)(vlSelf->sim_top__DOT__core__DOT__mem_pending)))));
    bufp->fullBit(oldp+80,((1U & ((~ (IData)(vlSelf->sim_top__DOT__core__DOT__load_use_hazard)) 
                                  & (~ (IData)(vlSelf->sim_top__DOT__core__DOT__mem_pending))))));
    bufp->fullCData(oldp+81,(vlSelf->sim_top__DOT__core__DOT__lu__DOT__selected_byte),8);
    bufp->fullSData(oldp+82,(vlSelf->sim_top__DOT__core__DOT__lu__DOT__selected_half),16);
    bufp->fullIData(oldp+83,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[0]),32);
    bufp->fullIData(oldp+84,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[1]),32);
    bufp->fullIData(oldp+85,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[2]),32);
    bufp->fullIData(oldp+86,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[3]),32);
    bufp->fullIData(oldp+87,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[4]),32);
    bufp->fullIData(oldp+88,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[5]),32);
    bufp->fullIData(oldp+89,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[6]),32);
    bufp->fullIData(oldp+90,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[7]),32);
    bufp->fullIData(oldp+91,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[8]),32);
    bufp->fullIData(oldp+92,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[9]),32);
    bufp->fullIData(oldp+93,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[10]),32);
    bufp->fullIData(oldp+94,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[11]),32);
    bufp->fullIData(oldp+95,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[12]),32);
    bufp->fullIData(oldp+96,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[13]),32);
    bufp->fullIData(oldp+97,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[14]),32);
    bufp->fullIData(oldp+98,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[15]),32);
    bufp->fullIData(oldp+99,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[16]),32);
    bufp->fullIData(oldp+100,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[17]),32);
    bufp->fullIData(oldp+101,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[18]),32);
    bufp->fullIData(oldp+102,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[19]),32);
    bufp->fullIData(oldp+103,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[20]),32);
    bufp->fullIData(oldp+104,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[21]),32);
    bufp->fullIData(oldp+105,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[22]),32);
    bufp->fullIData(oldp+106,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[23]),32);
    bufp->fullIData(oldp+107,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[24]),32);
    bufp->fullIData(oldp+108,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[25]),32);
    bufp->fullIData(oldp+109,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[26]),32);
    bufp->fullIData(oldp+110,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[27]),32);
    bufp->fullIData(oldp+111,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[28]),32);
    bufp->fullIData(oldp+112,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[29]),32);
    bufp->fullIData(oldp+113,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[30]),32);
    bufp->fullIData(oldp+114,(vlSelf->sim_top__DOT__core__DOT__rf__DOT__regs[31]),32);
    bufp->fullBit(oldp+115,(vlSelf->clk));
    bufp->fullBit(oldp+116,(vlSelf->rst));
    bufp->fullIData(oldp+117,(vlSelf->dbg_pc),32);
    bufp->fullIData(oldp+118,(vlSelf->dbg_instr),32);
    bufp->fullBit(oldp+119,(vlSelf->dbg_reg_write));
    bufp->fullCData(oldp+120,(vlSelf->dbg_rd),5);
    bufp->fullIData(oldp+121,(vlSelf->dbg_write_data),32);
    bufp->fullBit(oldp+122,(vlSelf->req_valid));
    bufp->fullBit(oldp+123,(vlSelf->req_write));
    bufp->fullIData(oldp+124,(vlSelf->req_addr),32);
    bufp->fullIData(oldp+125,(vlSelf->req_wdata),32);
    bufp->fullCData(oldp+126,(vlSelf->req_wstrb),4);
    bufp->fullBit(oldp+127,(vlSelf->resp_valid));
    bufp->fullIData(oldp+128,(vlSelf->resp_rdata),32);
    bufp->fullBit(oldp+129,(vlSelf->dbg_stall));
    bufp->fullBit(oldp+130,(vlSelf->dbg_branch));
    bufp->fullBit(oldp+131,(vlSelf->dbg_take_branch));
    bufp->fullIData(oldp+132,(vlSelf->dbg_branch_rs1),32);
    bufp->fullIData(oldp+133,(vlSelf->dbg_branch_rs2),32);
    bufp->fullBit(oldp+134,(vlSelf->dbg_redirect));
    bufp->fullIData(oldp+135,(vlSelf->dbg_redirect_pc),32);
    bufp->fullIData(oldp+136,(vlSelf->dbg_x3),32);
}
