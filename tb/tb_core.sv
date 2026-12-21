
`timescale 1ns/1ps
// Core-level simulation harness. The processor implementation lives only in
// rtl/core_top.sv; this file is the testbench top selected by Verilator.
module tb_core;
    logic clk = 0;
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
    integer cov_load_use = 0;
    integer cov_branch_taken = 0;
    integer cov_branch_not_taken = 0;
    integer cov_ex_trap = 0;
    integer cov_page_fault = 0;

    logic prev_hazard_stall = 0;
    logic prev_page_fault = 0;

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

    always #5 clk = ~clk;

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
endmodule
