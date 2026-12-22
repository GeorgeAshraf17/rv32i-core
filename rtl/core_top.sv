// ============================================================
// core_top.sv — 5-stage in-order RV32I pipeline top level.
//
// Retirement is observed by tb/tb_core.sv via hierarchical
// references into the MEM/WB registers (memwb_*_q) and memwb_retire.
// Do not rename those signals without updating tb/tb_core.sv.
//
// PHASE 3 (address translation) additions, marked "P3":
//   * MEM stage translates VA->PA (TLB + page-table walker) and may stall
//     the pipeline (mem_stall). While mem_stall=1 every pipeline register
//     from IF to EX/MEM HOLDS, and no redirect (jump / mispredict / trap),
//     branch-predictor training or EX/MEM squash may take effect: they
//     happen once, in the cycle the pipeline moves again.
//   * MEM/WB also holds during a stall (so its result stays forwardable);
//     memwb_retired_q makes sure it is written back only once.
//   * A page-faulting load/store is squashed at MEM/WB (no register or
//     memory side effect). NOTE: this is NOT a precise trap yet.
// ============================================================
module core_top import rv32i_pkg::*; #(
    parameter int PAGE_BITS   = 12,   // P3
    parameter int TLB_ENTRIES = 8,    // P3
    parameter int PT_ENTRIES  = 8,    // P3
    parameter bit USE_CACHE = 1'b1,
    parameter int MEM_LATENCY = 0
) (
    input logic clk,
    input logic rst_n,

    // P3: page-table programming port + TLB maintenance
    input  logic                    map_we,
    input  logic                    map_valid,
    input  logic [(31-PAGE_BITS):0] map_vpn,
    input  logic [(31-PAGE_BITS):0] map_ppn,
    input  logic                    tlb_flush,

    // P3: status
    output logic page_fault,
    output logic map_full_err,
    output logic map_busy_err,
    output logic [31:0] perf_cache_accesses,
    output logic [31:0] perf_cache_hits,
    output logic [31:0] perf_cache_misses,
    output logic [31:0] perf_cache_refills,
    output logic [31:0] perf_tlb_hits,
    output logic [31:0] perf_tlb_misses,
    output logic [31:0] perf_page_walks,
    output logic [31:0] perf_mem_stall_cycles,
    output logic [31:0] perf_translation_stall_cycles,
    output logic [31:0] cycle_count,
    output logic [31:0] instret_count
);

  // ================= IF =================
  logic [31:0] if_pc, if_instr;
  logic        stall_if, stall_id, bubble_ex;
  logic        hazard_stall_if, hazard_stall_id;   // P3: load-use stalls
  logic        mem_stall;                          // P3: translation / memory stall
  logic        jump_taken_ex, jump_commit;         // P3: jump_commit = redirect that really happens
  logic [31:0] jump_target_ex;
  logic        pred_taken_if;
  logic [31:0] pred_target_if;
  logic        br_taken_ex, mispredict_ex;
  logic [31:0] br_target_ex;

  // P3: a memory stall freezes the front end together with the hazard stalls.
  assign stall_if = hazard_stall_if || mem_stall;
  assign stall_id = hazard_stall_id || mem_stall;

  // P3: a redirect (jump, mispredict, trap) takes effect only when MEM is not
  // stalled; while stalled, the redirecting instruction is held in EX.
  assign jump_commit = jump_taken_ex && !mem_stall;

  if_stage if_stage_inst (
      .clk           (clk),
      .rst_n         (rst_n),
      .stall         (stall_if),
      .pc_sel_jump   (jump_commit),
      .pc_jump_target(jump_target_ex),
      .pred_taken    (pred_taken_if),
      .pred_target   (pred_target_if),
      .pc_out        (if_pc),
      .instr_out     (if_instr)
  );

  // ============== IF/ID register ==============
  logic        ifid_valid_q;
  logic [31:0] ifid_pc_q, ifid_instr_q;
  logic        ifid_pred_taken_q;
  logic [31:0] ifid_pred_target_q;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      ifid_valid_q <= 1'b0;
      ifid_pc_q    <= 32'd0;
      ifid_instr_q <= 32'h0000_0013; // NOP
      ifid_pred_taken_q  <= 1'b0;
      ifid_pred_target_q <= 32'd0;
    end else if (jump_commit) begin
      ifid_valid_q <= 1'b0;
      ifid_pc_q    <= 32'd0;
      ifid_instr_q <= 32'h0000_0013;
      ifid_pred_taken_q  <= 1'b0;
      ifid_pred_target_q <= 32'd0;
    end else if (!stall_id) begin
      ifid_valid_q <= 1'b1;
      ifid_pc_q    <= if_pc;
      ifid_instr_q <= if_instr;
      ifid_pred_taken_q  <= pred_taken_if;
      ifid_pred_target_q <= pred_target_if;
    end
  end

  // ================= ID =================
  logic [4:0]  id_rs1_addr, id_rs2_addr, id_rd_addr;
  logic [31:0] id_rs1_data, id_rs2_data, id_imm;
  ctrl_t       id_ctrl;

  logic [4:0]  wb_rd_addr;
  logic [31:0] wb_rd_data;
  logic        wb_rd_we;

  id_stage id_stage_inst (
      .clk       (clk),
      .instr     (ifid_instr_q),
      .wb_rd_addr(wb_rd_addr),
      .wb_rd_data(wb_rd_data),
      .wb_rd_we  (wb_rd_we),
      .rs1_addr  (id_rs1_addr),
      .rs2_addr  (id_rs2_addr),
      .rd_addr   (id_rd_addr),
      .rs1_data  (id_rs1_data),
      .rs2_data  (id_rs2_data),
      .imm       (id_imm),
      .ctrl      (id_ctrl)
  );

  // ============== ID/EX register ==============
  logic        idex_valid_q;
  logic [31:0] idex_pc_q, idex_rs1_q, idex_rs2_q, idex_imm_q;
  logic [4:0]  idex_rs1_addr_q, idex_rs2_addr_q, idex_rd_addr_q;
  ctrl_t       idex_ctrl_q;
  logic        idex_pred_taken_q;
  logic [31:0] idex_pred_target_q;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      idex_valid_q    <= 1'b0;
      idex_ctrl_q     <= '0;
      idex_pc_q       <= 32'd0;
      idex_rs1_q      <= 32'd0;
      idex_rs2_q      <= 32'd0;
      idex_imm_q      <= 32'd0;
      idex_rs1_addr_q <= 5'd0;
      idex_rs2_addr_q <= 5'd0;
      idex_rd_addr_q  <= 5'd0;
      idex_pred_taken_q  <= 1'b0;
      idex_pred_target_q <= 32'd0;
    end else if (jump_commit) begin
      // flush (a redirect that actually happens)
      idex_valid_q    <= 1'b0;
      idex_ctrl_q     <= '0;
      idex_pc_q       <= 32'd0;
      idex_rs1_q      <= 32'd0;
      idex_rs2_q      <= 32'd0;
      idex_imm_q      <= 32'd0;
      idex_rs1_addr_q <= 5'd0;
      idex_rs2_addr_q <= 5'd0;
      idex_rd_addr_q  <= 5'd0;
      idex_pred_taken_q  <= 1'b0;
      idex_pred_target_q <= 32'd0;
    end else if (mem_stall) begin
      // P3: hold the instruction in EX while MEM waits for translation.
    end else if (bubble_ex) begin
      idex_valid_q    <= 1'b0;
      idex_ctrl_q     <= '0;
      idex_pc_q       <= 32'd0;
      idex_rs1_q      <= 32'd0;
      idex_rs2_q      <= 32'd0;
      idex_imm_q      <= 32'd0;
      idex_rs1_addr_q <= 5'd0;
      idex_rs2_addr_q <= 5'd0;
      idex_rd_addr_q  <= 5'd0;
      idex_pred_taken_q  <= 1'b0;
      idex_pred_target_q <= 32'd0;
    end else begin
      idex_valid_q    <= ifid_valid_q;
      idex_ctrl_q     <= ifid_valid_q ? id_ctrl : '0;
      idex_pc_q       <= ifid_pc_q;
      idex_rs1_q      <= id_rs1_data;
      idex_rs2_q      <= id_rs2_data;
      idex_imm_q      <= id_imm;
      idex_rs1_addr_q <= id_rs1_addr;
      idex_rs2_addr_q <= id_rs2_addr;
      idex_rd_addr_q  <= id_rd_addr;
      idex_pred_taken_q  <= ifid_pred_taken_q;
      idex_pred_target_q <= ifid_pred_target_q;
    end
  end

  // ================= EX =================
  localparam logic [31:0] TRAP_VECTOR = 32'h0000_0100;
  logic        trap_ex, jump_taken_raw;
  logic [31:0] jump_target_raw;
  logic [31:0] ex_alu_result, ex_store_data;
  logic [1:0]  fwd_a_sel, fwd_b_sel;
  logic [31:0] exmem_alu_result_q, exmem_pc4_q, exmem_fwd_data, memwb_wb_data_q;
  ctrl_t       exmem_ctrl_q;

  // Forward PC+4 for JAL/JALR, otherwise ALU result
  assign exmem_fwd_data = (exmem_ctrl_q.wb_sel == WB_PC4) ? exmem_pc4_q : exmem_alu_result_q;

  ex_stage ex_stage_inst (
      .ctrl          (idex_ctrl_q),
      .pc            (idex_pc_q),
      .rs1_data      (idex_rs1_q),
      .rs2_data      (idex_rs2_q),
      .imm           (idex_imm_q),
      .fwd_a_sel     (fwd_a_sel),
      .fwd_b_sel     (fwd_b_sel),
      .fwd_exmem_data(exmem_fwd_data),
      .fwd_memwb_data(memwb_wb_data_q),
      .alu_result    (ex_alu_result),
      .store_data    (ex_store_data),
      .jump_target   (jump_target_raw),
      .jump_taken    (jump_taken_raw),
      .trap          (trap_ex),
      .pred_taken    (idex_pred_taken_q),
      .pred_target   (idex_pred_target_q),
      .branch_taken  (br_taken_ex),
      .branch_target (br_target_ex),
      .mispredict    (mispredict_ex)
  );

  // P3: train the predictor once per branch, in the cycle EX really advances,
  // not on every cycle the branch is held while MEM translates.
  branch_predictor #(.ENTRIES(64)) branch_predictor_inst (
      .clk          (clk),
      .rst_n        (rst_n),
      .fetch_pc     (if_pc),
      .pred_taken   (pred_taken_if),
      .pred_target  (pred_target_if),
      .update_en    (idex_ctrl_q.is_branch && !mem_stall),
      .update_pc    (idex_pc_q),
      .update_taken (br_taken_ex),
      .update_target(br_target_ex)
  );

  // A trap redirects the PC like a taken jump (same flush of IF/ID and ID/EX).
  // Misaligned jump/branch target: detected in EX. The jump itself is squashed (no rd write)
  // and the PC goes to the trap vector.
  // (P3: both are only *committed* via jump_commit, i.e. when !mem_stall.)
  assign jump_taken_ex  = trap_ex | jump_taken_raw;
  assign jump_target_ex = trap_ex ? TRAP_VECTOR : jump_target_raw;

  // ============== EX/MEM register ==============
  logic        exmem_valid_q;
  logic [31:0] exmem_store_data_q;
  logic [4:0]  exmem_rd_addr_q;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      exmem_valid_q      <= 1'b0;
      exmem_ctrl_q       <= '0;
      exmem_alu_result_q <= 32'd0;
      exmem_store_data_q <= 32'd0;
      exmem_pc4_q        <= 32'd0;
      exmem_rd_addr_q    <= 5'd0;
    end else if (mem_stall) begin
      // P3: hold. The request in MEM must stay stable until translation is
      // done, and a trapping instruction in EX waits here (it is squashed
      // below once the pipeline moves).
    end else if (trap_ex) begin
      // Trapping instruction must not write a register or memory
      exmem_valid_q      <= 1'b0;
      exmem_ctrl_q       <= '0;
      exmem_alu_result_q <= 32'd0;
      exmem_store_data_q <= 32'd0;
      exmem_pc4_q        <= 32'd0;
      exmem_rd_addr_q    <= 5'd0;
    end else begin
      exmem_valid_q      <= idex_valid_q;
      exmem_ctrl_q       <= idex_ctrl_q;
      exmem_alu_result_q <= ex_alu_result;
      exmem_store_data_q <= ex_store_data;
      exmem_pc4_q        <= idex_pc_q + 32'd4;
      exmem_rd_addr_q    <= idex_rd_addr_q;
    end
  end

  // ================= MEM =================
  logic [31:0] mem_rdata;
  logic        mem_page_fault;
  logic        translation_done;

  // P3: memory-side "not ready" (cache miss). Tied low until the cache is
  // integrated: connect it to !cache.resp_ready (qualified by the request).
  logic        mem_wait;
  assign mem_wait = 1'b0;

  // P3: translated request (VA -> PA) offered to the cache / data memory.
  logic        phys_req_valid, phys_req_we, phys_unsigned;
  logic [31:0] phys_addr, phys_wdata;
  logic [1:0]  phys_size;

  mem_stage #(
      .PAGE_BITS  (PAGE_BITS),
      .TLB_ENTRIES(TLB_ENTRIES),
      .PT_ENTRIES (PT_ENTRIES),
      .USE_CACHE  (USE_CACHE),
      .MEM_LATENCY(MEM_LATENCY)
  ) mem_stage_inst (
      .clk             (clk),
      .rst_n           (rst_n),
      .valid           (exmem_valid_q),
      .ctrl            (exmem_ctrl_q),
      .alu_result      (exmem_alu_result_q),
      .store_data      (exmem_store_data_q),
      .map_we          (map_we),
      .map_valid       (map_valid),
      .map_vpn         (map_vpn),
      .map_ppn         (map_ppn),
      .tlb_flush       (tlb_flush),
      .mem_wait        (mem_wait),
      .mem_stall       (mem_stall),
      .page_fault      (mem_page_fault),
      .translation_done(translation_done),
      .mem_rdata       (mem_rdata),
      .phys_req_valid  (phys_req_valid),
      .phys_req_we     (phys_req_we),
      .phys_addr       (phys_addr),
      .phys_wdata      (phys_wdata),
      .phys_size       (phys_size),
      .phys_unsigned   (phys_unsigned),
      .map_full_err    (map_full_err),
      .map_busy_err    (map_busy_err),
      .perf_cache_accesses(perf_cache_accesses),
      .perf_cache_hits(perf_cache_hits),
      .perf_cache_misses(perf_cache_misses),
      .perf_cache_refills(perf_cache_refills),
      .perf_tlb_hits(perf_tlb_hits),
      .perf_tlb_misses(perf_tlb_misses),
      .perf_page_walks(perf_page_walks),
      .perf_mem_stall_cycles(perf_mem_stall_cycles),
      .perf_translation_stall_cycles(perf_translation_stall_cycles)
  );

  assign page_fault = mem_page_fault;

  // ============== MEM/WB register ==============
  logic        memwb_valid_q;
  ctrl_t       memwb_ctrl_q;
  logic [31:0] memwb_alu_result_q, memwb_mem_rdata_q, memwb_pc4_q;
  logic [31:0] memwb_store_addr_q, memwb_store_data_q;
  logic [4:0]  memwb_rd_addr_q;

  // P3: while MEM is stalled this register HOLDS its instruction, so its
  // result can still be forwarded to the instruction held in EX (a bubble
  // here would drop that forwarding source and give EX a stale operand).
  // memwb_retired_q marks that it already wrote the register file.
  logic memwb_retired_q;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      memwb_valid_q       <= 1'b0;
      memwb_ctrl_q        <= '0;
      memwb_alu_result_q  <= 32'd0;
      memwb_mem_rdata_q   <= 32'd0;
      memwb_pc4_q         <= 32'd0;
      memwb_rd_addr_q     <= 5'd0;
      memwb_store_addr_q  <= 32'd0;
      memwb_store_data_q  <= 32'd0;
      memwb_retired_q     <= 1'b0;
    end else if (mem_stall) begin
      memwb_retired_q     <= 1'b1;   // everything else holds
    end else begin
      // P3: a page fault suppresses all architectural side effects.
      memwb_valid_q       <= exmem_valid_q && !mem_page_fault;
      memwb_ctrl_q        <= (exmem_valid_q && !mem_page_fault) ? exmem_ctrl_q : '0;
      memwb_alu_result_q  <= exmem_alu_result_q;
      memwb_mem_rdata_q   <= mem_rdata;
      memwb_pc4_q         <= exmem_pc4_q;
      memwb_rd_addr_q     <= exmem_rd_addr_q;
      memwb_store_addr_q  <= exmem_alu_result_q;
      memwb_store_data_q  <= exmem_store_data_q;
      memwb_retired_q     <= 1'b0;
    end
  end

  // P3: true only in the single cycle the MEM/WB instruction retires.
  logic memwb_retire;
  assign memwb_retire = memwb_valid_q && !memwb_retired_q;

  // ================= WB =================
  wb_stage wb_stage_inst (
      .ctrl      (memwb_ctrl_q),
      .alu_result(memwb_alu_result_q),
      .mem_rdata (memwb_mem_rdata_q),
      .pc_plus4  (memwb_pc4_q),
      .wb_data   (memwb_wb_data_q)
  );

  assign wb_rd_addr = memwb_rd_addr_q;
  assign wb_rd_data = memwb_wb_data_q;
  assign wb_rd_we   = memwb_retire && memwb_ctrl_q.reg_write;   // P3: once only

  // ================= Hazard Unit =================
  // memwb_reg_write stays valid-based (not retire-based) so forwarding from a
  // held MEM/WB instruction keeps working during a P3 stall.
  hazard_unit hazard_unit_inst (
      .id_rs1_addr    (id_rs1_addr),
      .id_rs2_addr    (id_rs2_addr),
      .idex_rs1_addr  (idex_rs1_addr_q),
      .idex_rs2_addr  (idex_rs2_addr_q),
      .idex_rd_addr   (idex_rd_addr_q),
      .idex_mem_read  (idex_valid_q && idex_ctrl_q.mem_read),
      .exmem_rd_addr  (exmem_rd_addr_q),
      .exmem_reg_write(exmem_valid_q && exmem_ctrl_q.reg_write),
      .exmem_mem_read (exmem_ctrl_q.mem_read),
      .memwb_rd_addr  (memwb_rd_addr_q),
      .memwb_reg_write(memwb_valid_q && memwb_ctrl_q.reg_write),
      .fwd_a_sel      (fwd_a_sel),
      .fwd_b_sel      (fwd_b_sel),
      .stall_if       (hazard_stall_if),
      .stall_id       (hazard_stall_id),
      .bubble_ex      (bubble_ex)
  );

  // When both stages write the same register, the newer ready value wins.
  always @(posedge clk) begin
    if (idex_valid_q && exmem_valid_q && exmem_ctrl_q.reg_write &&
        !exmem_ctrl_q.mem_read && wb_rd_we && exmem_rd_addr_q != 5'd0 &&
        exmem_rd_addr_q == wb_rd_addr) begin
      if (idex_rs1_addr_q == exmem_rd_addr_q)
        assert (fwd_a_sel == 2'b01) else $error("rs1 forwarding must select EX/MEM");
      if (idex_rs2_addr_q == exmem_rd_addr_q)
        assert (fwd_b_sel == 2'b01) else $error("rs2 forwarding must select EX/MEM");
    end
  end

  // Pipeline state must remain stable across a memory-stall cycle.
  localparam int IDEX_STATE_W = 1 + 32*4 + 5*3 + $bits(ctrl_t) + 1 + 32;
  localparam int EXMEM_STATE_W = 1 + 32*3 + 5 + $bits(ctrl_t);

  logic prev_mem_stall;
  logic [IDEX_STATE_W-1:0] held_idex_state;
  logic [EXMEM_STATE_W-1:0] held_exmem_state;

  always @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      prev_mem_stall <= 1'b0;
    end else begin
      if (prev_mem_stall) begin
        assert ({idex_valid_q, idex_pc_q, idex_rs1_q, idex_rs2_q,
                 idex_imm_q, idex_rs1_addr_q, idex_rs2_addr_q,
                 idex_rd_addr_q, idex_ctrl_q, idex_pred_taken_q,
                 idex_pred_target_q} === held_idex_state)
          else $error("ID/EX state changed during memory stall");

        assert ({exmem_valid_q, exmem_alu_result_q, exmem_store_data_q,
                 exmem_pc4_q, exmem_rd_addr_q, exmem_ctrl_q} === held_exmem_state)
          else $error("EX/MEM state changed during memory stall");
      end

      prev_mem_stall <= mem_stall;

      if (mem_stall) begin
        held_idex_state <= {idex_valid_q, idex_pc_q, idex_rs1_q, idex_rs2_q,
                            idex_imm_q, idex_rs1_addr_q, idex_rs2_addr_q,
                            idex_rd_addr_q, idex_ctrl_q, idex_pred_taken_q,
                            idex_pred_target_q};
        held_exmem_state <= {exmem_valid_q, exmem_alu_result_q,
                             exmem_store_data_q, exmem_pc4_q,
                             exmem_rd_addr_q, exmem_ctrl_q};
      end
    end
  end

  // A faulting virtual-memory access must never reach physical memory.
  always @(posedge clk) begin
    if (rst_n && mem_page_fault)
      assert (!phys_req_valid)
        else $error("page fault must suppress physical memory requests");
  end

  // RISC-V invariant: reads from x0 must always return zero.
  always @(posedge clk) begin
    if (rst_n) begin
      if (id_rs1_addr == 5'd0)
        assert (id_rs1_data == 32'd0)
          else $error("x0 read on rs1 must return zero");

      if (id_rs2_addr == 5'd0)
        assert (id_rs2_data == 32'd0)
          else $error("x0 read on rs2 must return zero");
    end
  end

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      cycle_count <= 0;
      instret_count <= 0;
    end else begin
      cycle_count <= cycle_count + 1;
      if (memwb_retire) instret_count <= instret_count + 1;
    end
  end

endmodule : core_top
