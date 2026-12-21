
`timescale 1ns/1ps
// Core-level simulation harness. The processor implementation lives only in
// rtl/core_top.sv; this file is the testbench top selected by Verilator.
module tb_core;
    logic clk;
    logic rst_n = 0;
    logic map_we = 0, map_valid = 0, tlb_flush = 0;
    logic [19:0] map_vpn = 0, map_ppn = 0;
    logic page_fault, map_full_err, map_busy_err;
    logic [31:0] perf_cache_accesses, perf_cache_hits;
    logic [31:0] perf_cache_misses, perf_cache_refills;
    logic [31:0] perf_tlb_hits, perf_tlb_misses, perf_page_walks;
    logic [31:0] perf_mem_stall_cycles, perf_translation_stall_cycles;
    logic [31:0] cycle_count, instret_count;

    string program_file;
    integer max_cycles = 1000;
    integer expected_faults = -1;
    integer cycles = 0;
    integer faults = 0;
    integer log_fd;

    // Functional coverage counters.
    integer cov_load_use;
    integer cov_branch_taken;
    integer cov_branch_not_taken;
    integer cov_ex_trap;
    integer cov_page_fault;

    logic prev_hazard_stall;
    logic prev_page_fault;

    core_top dut (
        .clk(clk), .rst_n(rst_n),
        .map_we(map_we), .map_valid(map_valid),
        .map_vpn(map_vpn), .map_ppn(map_ppn), .tlb_flush(tlb_flush),
        .page_fault(page_fault), .map_full_err(map_full_err),
        .map_busy_err(map_busy_err),
        .perf_cache_accesses(perf_cache_accesses),
        .perf_cache_hits(perf_cache_hits),
        .perf_cache_misses(perf_cache_misses),
        .perf_cache_refills(perf_cache_refills),
        .perf_tlb_hits(perf_tlb_hits), .perf_tlb_misses(perf_tlb_misses),
        .perf_page_walks(perf_page_walks),
        .perf_mem_stall_cycles(perf_mem_stall_cycles),
        .perf_translation_stall_cycles(perf_translation_stall_cycles),
        .cycle_count(cycle_count), .instret_count(instret_count)
    );

    initial begin
        clk = 1'b0;
        forever #5 clk = ~clk;
    end

    // Sample functional events once per cycle.
    
    // Sample functional events once per cycle.
    always @(posedge clk) begin
        if (!rst_n) begin
            cov_load_use         <= 0;
            cov_branch_taken     <= 0;
            cov_branch_not_taken <= 0;
            cov_ex_trap          <= 0;
            cov_page_fault       <= 0;

            prev_hazard_stall <= 0;
            prev_page_fault   <= 0;
        end else begin
            // Load-use stall coverage: count the beginning of each stall.
            if (dut.hazard_stall_if && !prev_hazard_stall)
                cov_load_use <= cov_load_use + 1;

            prev_hazard_stall <= dut.hazard_stall_if;

            // Count each branch when its EX-stage instruction advances.
            // mem_stall can hold an instruction in EX for multiple cycles.
            if (dut.idex_ctrl_q.is_branch && !dut.mem_stall) begin
                if (dut.br_taken_ex)
                    cov_branch_taken <= cov_branch_taken + 1;
                else
                    cov_branch_not_taken <= cov_branch_not_taken + 1;
            end

            // Count exceptions once when the EX instruction advances.
            if (dut.trap_ex && !dut.mem_stall)
                cov_ex_trap <= cov_ex_trap + 1;

            // Page-fault event coverage.
            if (page_fault && !prev_page_fault)
                cov_page_fault <= cov_page_fault + 1;

            prev_page_fault <= page_fault;
        end
    end


    task automatic map_page(input logic [19:0] vpn, input logic [19:0] ppn);
        begin
            @(negedge clk);
            map_we = 1;
            map_valid = 1;
            map_vpn = vpn;
            map_ppn = ppn;
            @(negedge clk);
            map_we = 0;
            map_valid = 0;
        end
    endtask

    initial begin
        if (!$value$plusargs("PROGRAM=%s", program_file))
            $fatal(1, "tb_core: missing +PROGRAM=<hex>");

        void'($value$plusargs("MAX_CYCLES=%d", max_cycles));
        void'($value$plusargs("EXPECT_FAULTS=%d", expected_faults));

        $dumpfile("dump.vcd");
        $dumpvars(0, tb_core);

        log_fd = $fopen("retire_log.txt", "w");
        if (log_fd == 0)
            $fatal(1, "tb_core: cannot open retire_log.txt");

        $readmemh(program_file, dut.if_stage_inst.imem_inst.mem);

        repeat (3) @(negedge clk);
        rst_n = 1;

        // Install mappings concurrently with retirement monitoring.
        fork
            begin
                map_page(20'h00000, 20'h00000);
                map_page(20'h00001, 20'h00001);
                map_page(20'h00002, 20'h00003);
                map_page(20'h00003, 20'h00002);
            end
        join_none

        while (cycles < max_cycles) begin
            @(posedge clk);
            cycles = cycles + 1;

            if (page_fault)
                faults = faults + 1;

            if (dut.memwb_retire) begin
                if (dut.memwb_ctrl_q.reg_write &&
                    (dut.memwb_rd_addr_q != 0))
                    $fdisplay(log_fd, "%08x R %0d %08x",
                        dut.memwb_pc4_q - 32'd4,
                        dut.memwb_rd_addr_q,
                        dut.memwb_wb_data_q);

                if (dut.memwb_ctrl_q.mem_write)
                    $fdisplay(log_fd, "%08x M %08x %08x %0d",
                        dut.memwb_pc4_q - 32'd4,
                        dut.memwb_store_addr_q,
                        dut.memwb_store_data_q,
                        dut.memwb_ctrl_q.mem_size);

                if (dut.memwb_ctrl_q.is_ebreak) begin
                    $fclose(log_fd);

                    if ((expected_faults >= 0) &&
                        (faults != expected_faults))
                        $fatal(1,
                            "tb_core: expected %0d page faults, observed %0d",
                            expected_faults, faults);

                    $display("tb_core: EBREAK retired");
                    $display(
                        "PASS: core run finished in %0d cycles (%0d page faults)",
                        cycles, faults);

                    $display(
                        "PERF: retired=%0d cache_access=%0d hits=%0d misses=%0d refills=%0d",
                        instret_count, perf_cache_accesses,
                        perf_cache_hits, perf_cache_misses,
                        perf_cache_refills);

                    $display(
                        "FCOV: load_use=%0d branch_taken=%0d branch_not_taken=%0d ex_trap=%0d page_fault=%0d cache_hit=%0d cache_miss=%0d tlb_hit=%0d tlb_miss=%0d page_walk=%0d",
                        cov_load_use, cov_branch_taken,
                        cov_branch_not_taken, cov_ex_trap,
                        cov_page_fault, perf_cache_hits,
                        perf_cache_misses, perf_tlb_hits,
                        perf_tlb_misses, perf_page_walks);

                    $display(
                        "PERF: tlb_hits=%0d tlb_misses=%0d page_walks=%0d mem_stall=%0d translation_stall=%0d CPI=%0f",
                        perf_tlb_hits, perf_tlb_misses,
                        perf_page_walks, perf_mem_stall_cycles,
                        perf_translation_stall_cycles,
                        (instret_count == 0) ? 0.0 :
                        (real'(cycle_count) / real'(instret_count)));

                    $finish;
                end
            end
        end

        $fclose(log_fd);
        $fatal(1, "tb_core: max cycle count reached (%0d)", max_cycles);
    end

    // ================= Phase 1 Load-Use Functional Coverage =================
    logic cov_stall, cov_rs1_m, cov_rs2_m;
    logic cov_rs1_only, cov_rs2_only, cov_both;
    logic cov_x0_no_stall, cov_store_data, cov_load_base, cov_override;
    logic cov_stall_prev;

    int cnt_total, cnt_rs1_only, cnt_rs2_only, cnt_both, cnt_x0_no_stall;
    int cnt_store_data, cnt_load_base, cnt_override, cnt_double_stall;
    int cnt_events, cnt_back_to_back;

    // Identity of the consumer stalled in the previous active cycle.
    // Same consumer stalled in two consecutive active cycles -> double-stall error.
    logic [31:0] cov_prev_consumer_pc, cov_prev_consumer_instr;

    // Count load-use stalls only when the pipeline is not frozen by mem_stall
    // or flushed by a redirect/trap.
    assign cov_stall = !dut.mem_stall && !dut.jump_commit &&
                       dut.hazard_unit_inst.stall_if &&
                       dut.hazard_unit_inst.stall_id &&
                       dut.hazard_unit_inst.bubble_ex;
    assign cov_rs1_m = (dut.hazard_unit_inst.idex_rd_addr == dut.hazard_unit_inst.id_rs1_addr);
    assign cov_rs2_m = (dut.hazard_unit_inst.idex_rd_addr == dut.hazard_unit_inst.id_rs2_addr);

    assign cov_rs1_only = cov_stall &&  cov_rs1_m && !cov_rs2_m;
    assign cov_rs2_only = cov_stall && !cov_rs1_m &&  cov_rs2_m;
    assign cov_both     = cov_stall &&  cov_rs1_m &&  cov_rs2_m;

    assign cov_x0_no_stall = !dut.mem_stall && !dut.jump_commit &&
                             dut.hazard_unit_inst.idex_mem_read &&
                             (dut.hazard_unit_inst.idex_rd_addr == 5'd0) && !cov_stall;

    assign cov_store_data = cov_stall && dut.ifid_valid_q && dut.id_ctrl.mem_write && cov_rs2_m;
    assign cov_load_base  = cov_stall && dut.ifid_valid_q && dut.id_ctrl.mem_read  && cov_rs1_m;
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
        end else if (!dut.mem_stall) begin
            cov_stall_prev <= cov_stall;

            if (cov_stall)        cnt_total       <= cnt_total + 1;
            if (cov_rs1_only)     cnt_rs1_only    <= cnt_rs1_only + 1;
            if (cov_rs2_only)     cnt_rs2_only    <= cnt_rs2_only + 1;
            if (cov_both)         cnt_both        <= cnt_both + 1;
            if (cov_x0_no_stall)  cnt_x0_no_stall <= cnt_x0_no_stall + 1;
            if (cov_store_data)   cnt_store_data  <= cnt_store_data + 1;
            if (cov_load_base)    cnt_load_base   <= cnt_load_base + 1;
            if (cov_override)     cnt_override    <= cnt_override + 1;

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
        $display("=== Load-Use Coverage Summary (%s) ===", program_file);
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
endmodule
