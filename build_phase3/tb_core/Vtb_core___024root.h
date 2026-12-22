// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_core.h for the primary calling header

#ifndef VERILATED_VTB_CORE___024ROOT_H_
#define VERILATED_VTB_CORE___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_core__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_core___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ tb_core__DOT__clk;
        CData/*0:0*/ tb_core__DOT__rst_n;
        CData/*0:0*/ tb_core__DOT__map_we;
        CData/*0:0*/ tb_core__DOT__map_valid;
        CData/*0:0*/ tb_core__DOT__map_full_err;
        CData/*0:0*/ tb_core__DOT__map_busy_err;
        CData/*0:0*/ tb_core__DOT__prev_hazard_stall;
        CData/*0:0*/ tb_core__DOT__prev_page_fault;
        CData/*0:0*/ tb_core__DOT__cov_stall;
        CData/*0:0*/ tb_core__DOT__cov_rs1_m;
        CData/*0:0*/ tb_core__DOT__cov_rs2_m;
        CData/*0:0*/ tb_core__DOT__cov_stall_prev;
        CData/*0:0*/ tb_core__DOT____VdfgTmp_h34041882__0;
        CData/*0:0*/ tb_core__DOT__dut__DOT__stall_if;
        CData/*0:0*/ tb_core__DOT__dut__DOT__hazard_stall_if;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stall;
        CData/*0:0*/ tb_core__DOT__dut__DOT__jump_commit;
        CData/*0:0*/ tb_core__DOT__dut__DOT__pred_taken_if;
        CData/*0:0*/ tb_core__DOT__dut__DOT__br_taken_ex;
        CData/*0:0*/ tb_core__DOT__dut__DOT__ifid_valid_q;
        CData/*0:0*/ tb_core__DOT__dut__DOT__ifid_pred_taken_q;
        CData/*4:0*/ tb_core__DOT__dut__DOT__id_rs1_addr;
        CData/*4:0*/ tb_core__DOT__dut__DOT__id_rs2_addr;
        CData/*0:0*/ tb_core__DOT__dut__DOT__wb_rd_we;
        CData/*0:0*/ tb_core__DOT__dut__DOT__idex_valid_q;
        CData/*4:0*/ tb_core__DOT__dut__DOT__idex_rs1_addr_q;
        CData/*4:0*/ tb_core__DOT__dut__DOT__idex_rs2_addr_q;
        CData/*4:0*/ tb_core__DOT__dut__DOT__idex_rd_addr_q;
        CData/*0:0*/ tb_core__DOT__dut__DOT__idex_pred_taken_q;
        CData/*0:0*/ tb_core__DOT__dut__DOT__trap_ex;
        CData/*0:0*/ tb_core__DOT__dut__DOT__jump_taken_raw;
        CData/*1:0*/ tb_core__DOT__dut__DOT__fwd_a_sel;
        CData/*1:0*/ tb_core__DOT__dut__DOT__fwd_b_sel;
        CData/*0:0*/ tb_core__DOT__dut__DOT__exmem_valid_q;
        CData/*4:0*/ tb_core__DOT__dut__DOT__exmem_rd_addr_q;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_page_fault;
        CData/*0:0*/ tb_core__DOT__dut__DOT__translation_done;
        CData/*0:0*/ tb_core__DOT__dut__DOT__memwb_valid_q;
        CData/*4:0*/ tb_core__DOT__dut__DOT__memwb_rd_addr_q;
        CData/*0:0*/ tb_core__DOT__dut__DOT__memwb_retired_q;
        CData/*0:0*/ tb_core__DOT__dut__DOT__memwb_retire;
        CData/*0:0*/ tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write;
        CData/*0:0*/ tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write;
        CData/*0:0*/ tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read;
        CData/*0:0*/ tb_core__DOT__dut__DOT__prev_mem_stall;
        CData/*0:0*/ tb_core__DOT__dut__DOT__ex_stage_inst__DOT__mem_misaligned;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_busy;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walk_start;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__pt_full;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__resp_ack;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_ready;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_valid;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_we;
        CData/*1:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_size;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_access;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_seen;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid;
        CData/*1:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_refill_en;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_done;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_valid;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found;
    };
    struct {
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__state_q;
        CData/*2:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__index_q;
        CData/*1:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__size_q;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__unsigned_q;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__we_q;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__active;
        CData/*2:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__we_q;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unsigned_q;
        CData/*1:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__size_q;
        CData/*2:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__set_q;
        CData/*3:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__offset_q;
        CData/*1:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__refill_word;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__victim_way;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit_way;
        CData/*2:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set;
        CData/*1:0*/ __Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__8__Vfuncout;
        CData/*1:0*/ __Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__9__Vfuncout;
        CData/*0:0*/ __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__active;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_core__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_core__DOT__rst_n__0;
        CData/*0:0*/ __VactContinue;
        SData/*11:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_offset;
        IData/*19:0*/ tb_core__DOT__map_vpn;
        IData/*19:0*/ tb_core__DOT__map_ppn;
        IData/*31:0*/ tb_core__DOT__perf_cache_accesses;
        IData/*31:0*/ tb_core__DOT__perf_cache_hits;
        IData/*31:0*/ tb_core__DOT__perf_cache_misses;
        IData/*31:0*/ tb_core__DOT__perf_cache_refills;
        IData/*31:0*/ tb_core__DOT__perf_tlb_hits;
        IData/*31:0*/ tb_core__DOT__perf_tlb_misses;
        IData/*31:0*/ tb_core__DOT__perf_page_walks;
        IData/*31:0*/ tb_core__DOT__perf_mem_stall_cycles;
        IData/*31:0*/ tb_core__DOT__perf_translation_stall_cycles;
        IData/*31:0*/ tb_core__DOT__cycle_count;
        IData/*31:0*/ tb_core__DOT__instret_count;
        IData/*31:0*/ tb_core__DOT__max_cycles;
        IData/*31:0*/ tb_core__DOT__expected_faults;
        IData/*31:0*/ tb_core__DOT__cycles;
        IData/*31:0*/ tb_core__DOT__faults;
        IData/*31:0*/ tb_core__DOT__log_fd;
        IData/*31:0*/ tb_core__DOT__cov_load_use;
        IData/*31:0*/ tb_core__DOT__cov_branch_taken;
        IData/*31:0*/ tb_core__DOT__cov_branch_not_taken;
        IData/*31:0*/ tb_core__DOT__cov_ex_trap;
        IData/*31:0*/ tb_core__DOT__cov_page_fault;
        IData/*31:0*/ tb_core__DOT__cnt_total;
        IData/*31:0*/ tb_core__DOT__cnt_rs1_only;
        IData/*31:0*/ tb_core__DOT__cnt_rs2_only;
        IData/*31:0*/ tb_core__DOT__cnt_both;
        IData/*31:0*/ tb_core__DOT__cnt_x0_no_stall;
        IData/*31:0*/ tb_core__DOT__cnt_store_data;
        IData/*31:0*/ tb_core__DOT__cnt_load_base;
        IData/*31:0*/ tb_core__DOT__cnt_override;
        IData/*31:0*/ tb_core__DOT__cnt_double_stall;
        IData/*31:0*/ tb_core__DOT__cnt_events;
        IData/*31:0*/ tb_core__DOT__cnt_back_to_back;
        IData/*31:0*/ tb_core__DOT__cov_prev_consumer_pc;
        IData/*31:0*/ tb_core__DOT__cov_prev_consumer_instr;
        IData/*31:0*/ tb_core__DOT__dut__DOT__jump_target_ex;
        IData/*31:0*/ tb_core__DOT__dut__DOT__pred_target_if;
        IData/*31:0*/ tb_core__DOT__dut__DOT__br_target_ex;
    };
    struct {
        IData/*31:0*/ tb_core__DOT__dut__DOT__ifid_pc_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__ifid_instr_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__ifid_pred_target_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__id_imm;
        IData/*21:0*/ tb_core__DOT__dut__DOT__id_ctrl;
        IData/*31:0*/ tb_core__DOT__dut__DOT__idex_pc_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__idex_rs1_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__idex_rs2_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__idex_imm_q;
        IData/*21:0*/ tb_core__DOT__dut__DOT__idex_ctrl_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__idex_pred_target_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__jump_target_raw;
        IData/*31:0*/ tb_core__DOT__dut__DOT__ex_alu_result;
        IData/*31:0*/ tb_core__DOT__dut__DOT__exmem_alu_result_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__exmem_pc4_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__exmem_fwd_data;
        IData/*31:0*/ tb_core__DOT__dut__DOT__memwb_wb_data_q;
        IData/*21:0*/ tb_core__DOT__dut__DOT__exmem_ctrl_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__exmem_store_data_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_rdata;
        IData/*21:0*/ tb_core__DOT__dut__DOT__memwb_ctrl_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__memwb_alu_result_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__memwb_mem_rdata_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__memwb_pc4_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__memwb_store_addr_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__memwb_store_data_q;
        VlWide<7>/*198:0*/ tb_core__DOT__dut__DOT__held_idex_state;
        VlWide<4>/*123:0*/ tb_core__DOT__dut__DOT__held_exmem_state;
        IData/*31:0*/ tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d;
        IData/*31:0*/ tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i;
        IData/*31:0*/ tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT____Vlvbound_h41f78afe__0;
        IData/*31:0*/ tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd;
        IData/*31:0*/ tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd;
        IData/*31:0*/ tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a;
        IData/*31:0*/ tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b;
        IData/*31:0*/ tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_addr;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_wdata;
        IData/*19:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn;
        IData/*19:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_ppn;
        IData/*19:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk4__DOT__i;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk5__DOT__i;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk6__DOT__i;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk3__DOT__i;
        IData/*19:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__req_vpn_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__unnamedblk2__DOT__i;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__wdata_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__count;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__addr_q;
    };
    struct {
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__wdata_q;
        IData/*24:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tag_q;
        IData/*24:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__response_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__s;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__unnamedblk3__DOT__w;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k;
        IData/*31:0*/ __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__count;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<IData/*31:0*/, 4096> tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem;
        VlUnpacked<IData/*31:0*/, 31> tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs;
        VlUnpacked<CData/*1:0*/, 64> tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht;
        VlUnpacked<CData/*0:0*/, 64> tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__vld;
        VlUnpacked<IData/*23:0*/, 64> tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tag;
        VlUnpacked<IData/*31:0*/, 64> tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt;
        VlUnpacked<IData/*19:0*/, 8> tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array;
        VlUnpacked<IData/*19:0*/, 8> tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array;
        VlUnpacked<CData/*0:0*/, 8> tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array;
        VlUnpacked<CData/*2:0*/, 8> tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array;
        VlUnpacked<IData/*19:0*/, 8> tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table;
        VlUnpacked<IData/*19:0*/, 8> tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table;
        VlUnpacked<CData/*0:0*/, 8> tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table;
        VlUnpacked<CData/*7:0*/, 16384> tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem;
        VlUnpacked<VlUnpacked<CData/*0:0*/, 2>, 8> tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid;
        VlUnpacked<VlUnpacked<IData/*24:0*/, 2>, 8> tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags;
        VlUnpacked<VlUnpacked<VlUnpacked<IData/*31:0*/, 4>, 2>, 8> tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__data;
        VlUnpacked<CData/*0:0*/, 8> tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lru;
        VlUnpacked<CData/*0:0*/, 6> __Vm_traceActivity;
    };
    std::string tb_core__DOT__program_file;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h3f7a0c1e__0;
    VlTriggerScheduler __VtrigSched_h3f7a0a5b__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<4> __VactTriggered;
    VlTriggerVec<4> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_core__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_core___024root(Vtb_core__Syms* symsp, const char* v__name);
    ~Vtb_core___024root();
    VL_UNCOPYABLE(Vtb_core___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
