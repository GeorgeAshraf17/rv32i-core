`timescale 1ns/1ps

// Tests for rtl/page_table_walker.sv
module tb_page_table_walker;

    initial begin
    $dumpfile("waves/phase3_page_table_walker.vcd");
    $dumpvars(0, tb_page_table_walker);
    end

    localparam int N = 8;

    logic clk = 0, rst_n = 0;
    logic req_valid = 0;
    logic [19:0] req_vpn = 0;
    logic map_we = 0, map_valid = 0;
    logic [19:0] map_vpn = 0, map_ppn = 0;
    logic busy, done, pte_valid, pt_full, map_full_err, map_busy_err;
    logic [19:0] resp_ppn;

    int errors = 0;

    page_table_walker #(.PT_ENTRIES(N)) dut (.*);

    always #5 clk <= ~clk;

    task automatic check(input bit cond, input string msg);
        if (!cond) begin errors++; $display("FAIL: %s (t=%0t)", msg, $time); end
    endtask

    // Map write: one cycle. Returns after the edge that applied it.
    task automatic map_write(input bit valid, input bit [19:0] v, input bit [19:0] p);
        @(negedge clk);
        map_we = 1; map_valid = valid; map_vpn = v; map_ppn = p;
        @(negedge clk);
        map_we = 0; map_valid = 0;
    endtask

    // Full walk. Checks result, done pulse width, busy, return to IDLE.
    task automatic walk(input bit [19:0] v, input bit exp_valid, input bit [19:0] exp_ppn,
                        input string tag);
        int n = 0;
        @(negedge clk);
        check(!busy && !done, {tag, ": must start idle"});
        req_vpn = v; req_valid = 1;
        @(negedge clk);
        req_valid = 0;
        check(busy === 1'b1, {tag, ": busy must rise after request"});
        while (!done && n < 40) begin
            @(negedge clk); n++;
        end
        check(done === 1'b1, {tag, ": walk timed out"});
        check(busy === 1'b0, {tag, ": busy must be low when done (FSM back in IDLE)"});
        check(pte_valid === exp_valid, {tag, ": pte_valid"});
        if (exp_valid) check(resp_ppn === exp_ppn, {tag, ": wrong PPN"});
        else           check(resp_ppn === 20'b0, {tag, ": PPN must be 0 on fault"});
        check(n <= N, {tag, ": walk longer than PT_ENTRIES+1 cycles"});
        @(negedge clk);
        check(done === 1'b0, {tag, ": done must be a single-cycle pulse"});
        check(busy === 1'b0, {tag, ": must be IDLE after the walk"});
    endtask

    initial begin
        // ---- reset ----
        repeat (2) @(negedge clk);
        check(busy === 0 && done === 0 && pte_valid === 0 && pt_full === 0, "reset state");
        rst_n = 1;
        walk(20'h5, 0, 0, "empty table -> fault");

        // ---- basic mappings ----
        map_write(1, 20'h00123, 20'h00456);
        map_write(1, 20'h00789, 20'h00ABC);
        walk(20'h00123, 1, 20'h00456, "first entry");
        walk(20'h00789, 1, 20'h00ABC, "second entry");
        walk(20'h00FED, 0, 0, "missing mapping");
        check(map_full_err === 0 && map_busy_err === 0, "no spurious errors");

        // ---- update existing VPN: no duplicate, new PPN ----
        map_write(1, 20'h00123, 20'h00999);
        walk(20'h00123, 1, 20'h00999, "updated PPN");
        // 6 more distinct -> 8 total only if the update did not consume a slot
        for (int i = 0; i < 6; i++) map_write(1, 20'h1000 + i, 20'h2000 + i);
        check(pt_full === 1, "table full after 8 distinct VPNs");
        check(map_full_err === 0, "update must not have used an extra entry");

        // ---- last entry is reachable ----
        walk(20'h1005, 1, 20'h2005, "last (8th) entry");

        // ---- full table: new mapping rejected AND reported ----
        @(negedge clk);
        map_we = 1; map_valid = 1; map_vpn = 20'h3333; map_ppn = 20'h4444;
        @(negedge clk);
        map_we = 0;
        check(map_full_err === 1, "full table must pulse map_full_err");
        @(negedge clk);
        check(map_full_err === 0, "map_full_err is a 1-cycle pulse");
        walk(20'h3333, 0, 0, "rejected mapping is not present");
        // updating an existing entry while full is still allowed
        map_write(1, 20'h1005, 20'h7777);
        check(map_full_err === 0, "update in full table is not an error");
        walk(20'h1005, 1, 20'h7777, "update in full table");

        // ---- invalidate a mapping, free slot reused ----
        map_write(0, 20'h1001, 0);
        check(pt_full === 0, "pt_full drops after removal");
        walk(20'h1001, 0, 0, "removed mapping faults");
        map_write(0, 20'hABCDE, 0);                  // remove absent: no-op, no error
        check(map_full_err === 0, "removing absent VPN is not an error");
        map_write(1, 20'h3333, 20'h4444);            // goes into the freed slot
        walk(20'h3333, 1, 20'h4444, "freed slot reused");
        check(pt_full === 1, "full again");

        // ---- request while busy is ignored, map write while busy rejected ----
        @(negedge clk);
        req_vpn = 20'h1000; req_valid = 1;
        @(negedge clk);
        req_valid = 0;
        check(busy === 1, "walking");
        map_we = 1; map_valid = 1; map_vpn = 20'h1000; map_ppn = 20'hDEAD0;
        req_vpn = 20'h3333; req_valid = 1;           // second request while busy
        @(negedge clk);
        map_we = 0; req_valid = 0;
        check(map_busy_err === 1, "map write during walk must pulse map_busy_err");
        begin
            int n = 0;
            while (!done && n < 40) begin @(negedge clk); n++; end
        end
        check(done === 1 && pte_valid === 1 && resp_ppn === 20'h2000,
              "walk result must be the ORIGINAL request / unchanged table");
        @(negedge clk);
        check(done === 0 && busy === 0, "second (ignored) request left no walk behind");

        // ---- back-to-back walks ----
        walk(20'h1002, 1, 20'h2002, "b2b a");
        walk(20'h00FED, 0, 0, "b2b b (fault)");
        walk(20'h1003, 1, 20'h2003, "b2b c");

        // ---- reset in the middle of a walk ----
        @(negedge clk);
        req_vpn = 20'h1005; req_valid = 1;
        @(negedge clk); req_valid = 0;
        rst_n = 0; @(negedge clk); rst_n = 1;
        check(busy === 0 && done === 0 && pt_full === 0, "reset aborts walk and clears table");
        walk(20'h1003, 0, 0, "table empty after reset");

        if (errors == 0) $display("PASS: tb_page_table_walker - all page table walker tests passed");
        else             $fatal(1, "FAIL: tb_page_table_walker - %0d error(s)", errors);
        $finish;
    end

    initial begin #200000; $fatal(1, "FAIL: tb_page_table_walker timeout"); end
endmodule
