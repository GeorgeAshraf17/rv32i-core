// ============================================================
// tb_core.sv — Verilator 5+ self-checking testbench harness.
//
// Loads a .hex program into instruction memory, dumps waveforms
// to dump.vcd, writes retirement traces to retire_log.txt, and
// halts cleanly when EBREAK retires (or after MAX_CYCLES).
//
// Log format (matches sw/golden_model.py):
//   <pc_hex> R <rd_dec> <wdata_hex>          (reg writes, rd != 0)
//   <pc_hex> M <addr_hex> <data_hex> <size>  (stores)
// ============================================================
`timescale 1ns/1ps

module tb_core;

  logic clk   = 1'b0;
  logic rst_n = 1'b0;

  core_top dut (
      .clk  (clk),
      .rst_n(rst_n)
  );

  always #5 clk <= ~clk;

  integer trace_fd;
  string  program_hex;
  int     max_cycles;
  int     cycle_count = 0;

  initial begin
    if (!$value$plusargs("PROGRAM=%s", program_hex))
      program_hex = "tb/programs/sample_hazards.hex";
    if (!$value$plusargs("MAX_CYCLES=%d", max_cycles))
      max_cycles = 1000;

    $dumpfile("dump.vcd");
    $dumpvars(0, tb_core);

    $readmemh(program_hex, dut.if_stage_inst.imem_inst.mem);

    trace_fd = $fopen("retire_log.txt", "w");
    if (trace_fd == 0) begin
      $fatal(1, "ERROR: could not open retire_log.txt for writing");
    end

    rst_n = 1'b0;
    repeat (2) @(posedge clk);
    rst_n = 1'b1;

    while (cycle_count < max_cycles) begin
      @(posedge clk);
      cycle_count++;
    end

      $fclose(trace_fd);
      $fatal(1, "FAIL: reached MAX_CYCLES (%0d) without EBREAK on %s",
       max_cycles, program_hex);
  end

  logic [31:0] retire_pc;
  assign retire_pc = dut.memwb_pc4_q - 32'd4;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      // Held in reset: no trace logging
    end else if (dut.memwb_valid_q) begin
      if (dut.memwb_ctrl_q.is_ebreak) begin
        $fclose(trace_fd);
        $display("tb_core: EBREAK retired at PC=0x%08h after %0d cycles (%s)",
                 retire_pc, cycle_count, program_hex);
        $finish;
      end else if (dut.memwb_ctrl_q.reg_write && (dut.memwb_rd_addr_q != 5'd0)) begin
        $fdisplay(trace_fd, "%08h R %0d %08h",
                  retire_pc, dut.memwb_rd_addr_q, dut.memwb_wb_data_q);
      end else if (dut.memwb_ctrl_q.mem_write) begin
        $fdisplay(trace_fd, "%08h M %08h %08h %0d",
                  retire_pc, dut.memwb_store_addr_q, dut.memwb_store_data_q,
                  dut.memwb_ctrl_q.mem_size);
      end
    end
  end


  // ================= Load-Use Functional Coverage (Bonus) =================
  logic cov_stall, cov_rs1_m, cov_rs2_m;
  logic cov_rs1_only, cov_rs2_only, cov_both;
  logic cov_x0_no_stall, cov_store_data, cov_load_base, cov_override;
  logic cov_stall_prev;

  int cnt_total, cnt_rs1_only, cnt_rs2_only, cnt_both, cnt_x0_no_stall;
  int cnt_store_data, cnt_load_base, cnt_override, cnt_double_stall;
  int cnt_events, cnt_back_to_back;

  // Identity of the consumer that was stalled in the previous cycle. One hazard
  // event = one consumer instruction held for one cycle, so two consecutive
  // stall cycles are only an error if they belong to the SAME consumer.
  logic [31:0] cov_prev_consumer_pc, cov_prev_consumer_instr;

  assign cov_stall = dut.hazard_unit_inst.stall_if &&
                     dut.hazard_unit_inst.stall_id &&
                     dut.hazard_unit_inst.bubble_ex;
  assign cov_rs1_m = (dut.hazard_unit_inst.idex_rd_addr == dut.hazard_unit_inst.id_rs1_addr);
  assign cov_rs2_m = (dut.hazard_unit_inst.idex_rd_addr == dut.hazard_unit_inst.id_rs2_addr);

  assign cov_rs1_only = cov_stall &&  cov_rs1_m && !cov_rs2_m;
  assign cov_rs2_only = cov_stall && !cov_rs1_m &&  cov_rs2_m;
  assign cov_both     = cov_stall &&  cov_rs1_m &&  cov_rs2_m;

  assign cov_x0_no_stall = dut.hazard_unit_inst.idex_mem_read &&
                           (dut.hazard_unit_inst.idex_rd_addr == 5'd0) && !cov_stall;

  // consumer in ID is a store and its data register (rs2) matches the load
  assign cov_store_data = cov_stall && dut.ifid_valid_q && dut.id_ctrl.mem_write && cov_rs2_m;
  // consumer in ID is a load and its base register (rs1) matches the load
  assign cov_load_base  = cov_stall && dut.ifid_valid_q && dut.id_ctrl.mem_read && cov_rs1_m;
  // an older ALU writer to the same register sits in MEM while the load is in EX
  assign cov_override   = cov_stall &&
                          dut.hazard_unit_inst.exmem_reg_write &&
                          !dut.hazard_unit_inst.exmem_mem_read &&
                          (dut.hazard_unit_inst.exmem_rd_addr == dut.hazard_unit_inst.idex_rd_addr);

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      cov_stall_prev <= 1'b0;
      cnt_total <= 0; cnt_rs1_only <= 0; cnt_rs2_only <= 0; cnt_both <= 0;
      cnt_x0_no_stall <= 0; cnt_store_data <= 0; cnt_load_base <= 0;
      cnt_override <= 0; cnt_double_stall <= 0;
      cnt_events <= 0; cnt_back_to_back <= 0;
      cov_prev_consumer_pc <= 32'd0; cov_prev_consumer_instr <= 32'd0;
    end else begin
      cov_stall_prev <= cov_stall;

      if (cov_stall)        cnt_total       <= cnt_total + 1;
      if (cov_rs1_only)     cnt_rs1_only    <= cnt_rs1_only + 1;
      if (cov_rs2_only)     cnt_rs2_only    <= cnt_rs2_only + 1;
      if (cov_both)         cnt_both        <= cnt_both + 1;
      if (cov_x0_no_stall)  cnt_x0_no_stall <= cnt_x0_no_stall + 1;
      if (cov_store_data)   cnt_store_data  <= cnt_store_data + 1;
      if (cov_load_base)    cnt_load_base   <= cnt_load_base + 1;
      if (cov_override)     cnt_override    <= cnt_override + 1;

      // Exactly one stall cycle per load-use EVENT (event = one stalled consumer).
      // Same consumer stalled in two consecutive cycles -> one hazard lasted too long.
      // Different consumers in consecutive cycles -> two separate events (allowed).
      if (cov_stall) begin
        cov_prev_consumer_pc    <= dut.ifid_pc_q;
        cov_prev_consumer_instr <= dut.ifid_instr_q;
        if (cov_stall_prev && dut.ifid_pc_q == cov_prev_consumer_pc &&
                              dut.ifid_instr_q == cov_prev_consumer_instr) begin
          cnt_double_stall <= cnt_double_stall + 1;
          $error("load-use hazard for the same consumer stalled for more than one cycle");
        end else begin
          cnt_events <= cnt_events + 1;
          if (cov_stall_prev) cnt_back_to_back <= cnt_back_to_back + 1;
        end
      end

      cover (cov_stall);
      cover (cov_rs1_only);
      cover (cov_rs2_only);
      cover (cov_both);
      cover (cov_x0_no_stall);
      cover (cov_store_data);
      cover (cov_load_base);
      cover (cov_override);
    end
  end

  final begin
    $display("=== Load-Use Coverage Summary (%s) ===", program_hex);
    $display("  load_use_stall_total  : %0d", cnt_total);
    $display("  load_use_events       : %0d", cnt_events);
    $display("  back_to_back_events   : %0d", cnt_back_to_back);
    $display("  load_use_rs1_only     : %0d", cnt_rs1_only);
    $display("  load_use_rs2_only     : %0d", cnt_rs2_only);
    $display("  load_use_both         : %0d", cnt_both);
    $display("  load_to_x0_no_stall   : %0d", cnt_x0_no_stall);
    $display("  load_use_store_data   : %0d", cnt_store_data);
    $display("  load_use_load_base    : %0d", cnt_load_base);
    $display("  load_overrides_alu    : %0d", cnt_override);
    $display("  double_stall_errors   : %0d (must be 0)", cnt_double_stall);
  end

  // ================= Branch Prediction Stats (report) =================
  int cnt_branches, cnt_mispred, cnt_instr;
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      cnt_branches <= 0; cnt_mispred <= 0; cnt_instr <= 0;
    end else begin
      if (dut.idex_ctrl_q.is_branch) cnt_branches <= cnt_branches + 1;
      if (dut.mispredict_ex)         cnt_mispred  <= cnt_mispred + 1;
      if (dut.memwb_valid_q)         cnt_instr    <= cnt_instr + 1;
    end
  end

  final begin
    $display("=== Branch Prediction Stats (%s) ===", program_hex);
    $display("  branches_executed : %0d", cnt_branches);
    $display("  mispredictions    : %0d", cnt_mispred);
    $display("  instructions      : %0d", cnt_instr);
  end

  // ================= Bonus: flushed instructions must not write =================
  logic prev_redirect, prev_trap;
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      prev_redirect <= 1'b0;
      prev_trap     <= 1'b0;
    end else begin
      prev_redirect <= dut.jump_taken_ex;
      prev_trap     <= dut.trap_ex;

      // 1) After a redirect, the ID/EX slot is a bubble that cannot write
      assert (!prev_redirect ||
              (!dut.idex_valid_q && !dut.idex_ctrl_q.reg_write && !dut.idex_ctrl_q.mem_write))
        else $error("FLUSH: wrong-path instruction survived in ID/EX");

      // 2) The trapping instruction must not reach MEM with write enables
      assert (!prev_trap ||
              (!dut.exmem_valid_q && !dut.exmem_ctrl_q.reg_write && !dut.exmem_ctrl_q.mem_write))
        else $error("TRAP: trapping instruction was not squashed in EX/MEM");

      // 3) An invalid stage never carries a write enable
      assert (dut.idex_valid_q  || !(dut.idex_ctrl_q.reg_write  | dut.idex_ctrl_q.mem_write))
        else $error("ID/EX: write enable on an invalid slot");
      assert (dut.exmem_valid_q || !(dut.exmem_ctrl_q.reg_write | dut.exmem_ctrl_q.mem_write))
        else $error("EX/MEM: write enable on an invalid slot");

      // Cover: log every misprediction (for the report)
      if (dut.mispredict_ex)
        $display("[COVER] t=%0t MISPREDICT pc=0x%08h predicted_taken=%0b actual_taken=%0b",
                 $time, dut.idex_pc_q, dut.idex_pred_taken_q, dut.br_taken_ex);
    end
  end

endmodule : tb_core
