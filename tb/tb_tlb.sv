`timescale 1ns/1ps

// Directed + randomized (reference-model) tests for rtl/tlb.sv
module tb_tlb;

    initial begin
    $dumpfile("waves/phase3_tlb.vcd");
    $dumpvars(0, tb_tlb);
    end
    
    localparam int ENTRIES   = 8;
    localparam int PAGE_BITS = 12;

    logic        clk = 0, rst_n = 0;
    logic        lookup_valid = 0;
    logic [31:0] vaddr = 0;
    logic        tlb_hit;
    logic [31:0] paddr;
    logic        refill_en = 0;
    logic [19:0] refill_vpn = 0, refill_ppn = 0;
    logic        flush_all = 0, inv_en = 0;
    logic [19:0] inv_vpn = 0;

    int errors = 0;

    tlb #(.ENTRIES(ENTRIES), .PAGE_BITS(PAGE_BITS)) dut (.*);

    always #5 clk <= ~clk;

    task automatic check(input bit cond, input string msg);
        if (!cond) begin
            errors++;
            $display("FAIL: %s (t=%0t)", msg, $time);
        end
    endtask

    // One clock cycle with the given refill / invalidate controls.
    task automatic cycle(input bit rf, input bit [19:0] rv, input bit [19:0] rp,
                         input bit iv, input bit [19:0] ivpn, input bit fl);
        @(negedge clk);
        refill_en = rf; refill_vpn = rv; refill_ppn = rp;
        inv_en = iv; inv_vpn = ivpn; flush_all = fl;
        @(negedge clk);
        refill_en = 0; inv_en = 0; flush_all = 0;
    endtask
    task automatic refill(input bit [19:0] v, input bit [19:0] p);
        cycle(1, v, p, 0, 0, 0);
    endtask
    task automatic invalidate(input bit [19:0] v);
        cycle(0, 0, 0, 1, v, 0);
    endtask
    task automatic flush();
        cycle(0, 0, 0, 0, 0, 1);
    endtask

    task automatic expect_hit(input bit [19:0] v, input bit [19:0] p, input string tag);
        lookup_valid = 1; vaddr = {v, 12'hABC}; #1;
        check(tlb_hit === 1'b1, {tag, ": expected hit"});
        check(paddr === {p, 12'hABC}, {tag, ": wrong paddr / offset not preserved"});
        lookup_valid = 0;
    endtask
    task automatic expect_miss(input bit [19:0] v, input string tag);
        lookup_valid = 1; vaddr = {v, 12'hABC}; #1;
        check(tlb_hit === 1'b0, {tag, ": expected miss"});
        check(paddr === 32'b0, {tag, ": paddr must be 0 on a miss"});
        lookup_valid = 0;
    endtask

    // ---------------- reference model (exact FIFO) ----------------
    bit [19:0] m_vpn [$];
    bit [19:0] m_ppn [$];
    function automatic int m_find(bit [19:0] v);
        for (int i = 0; i < m_vpn.size(); i++) if (m_vpn[i] == v) return i;
        return -1;
    endfunction
    task automatic m_refill(bit [19:0] v, bit [19:0] p);
        int k = m_find(v);
        if (k >= 0) m_ppn[k] = p;
        else begin
            if (m_vpn.size() == ENTRIES) begin m_vpn.pop_front(); m_ppn.pop_front(); end
            m_vpn.push_back(v); m_ppn.push_back(p);
        end
    endtask
    task automatic m_inv(bit [19:0] v);
        int k = m_find(v);
        if (k >= 0) begin m_vpn.delete(k); m_ppn.delete(k); end
    endtask

    initial begin
        // ---- Test 1: reset state ----
        repeat (2) @(negedge clk);
        rst_n = 1;
        for (int i = 0; i < 4; i++) expect_miss(20'h12345 + i, "T1 empty TLB");

        // ---- Test 2: hit, offset preserved, other VPN misses ----
        refill(20'h12345, 20'hABCDE);
        expect_hit(20'h12345, 20'hABCDE, "T2");
        expect_miss(20'h54321, "T2 other VPN");
        // lookup_valid=0 must never hit
        lookup_valid = 0; vaddr = {20'h12345, 12'h000}; #1;
        check(tlb_hit === 1'b0, "T2 lookup_valid=0 must not hit");

        // ---- Test 3: lookup across ALL entries ----
        flush();
        for (int i = 0; i < ENTRIES; i++) refill(20'h100 + i, 20'h900 + i);
        for (int i = 0; i < ENTRIES; i++) expect_hit(20'h100 + i, 20'h900 + i, "T3 all entries");
        expect_miss(20'h108, "T3 VPN just outside");

        // ---- Test 4: duplicate VPN updates in place, no extra entry ----
        flush();
        refill(20'h200, 20'h001);
        refill(20'h200, 20'h002);
        refill(20'h200, 20'h003);
        expect_hit(20'h200, 20'h003, "T4 updated PPN");
        for (int i = 1; i < ENTRIES; i++) refill(20'h200 + i, 20'h300 + i);
        // 8 distinct VPNs now; a duplicate would have cost an entry.
        for (int i = 0; i < ENTRIES; i++)
            expect_hit(20'h200 + i, (i == 0) ? 20'h003 : 20'h300 + i, "T4 no duplicate used a slot");

        // ---- Test 5: FIFO replacement (update did NOT refresh age) ----
        refill(20'h208, 20'h308);              // evicts 0x200 (oldest)
        expect_miss(20'h200, "T5 oldest evicted");
        expect_hit(20'h208, 20'h308, "T5 new entry");
        refill(20'h209, 20'h309);              // evicts 0x201
        refill(20'h20A, 20'h30A);              // evicts 0x202
        expect_miss(20'h201, "T5 2nd oldest evicted");
        expect_miss(20'h202, "T5 3rd oldest evicted");
        expect_hit(20'h203, 20'h303, "T5 survivor");
        expect_hit(20'h207, 20'h307, "T5 survivor");

        // ---- Test 6: invalidate one entry ----
        invalidate(20'h205);
        expect_miss(20'h205, "T6 invalidated entry must miss");
        expect_hit(20'h204, 20'h304, "T6 neighbour kept");
        expect_hit(20'h206, 20'h306, "T6 neighbour kept");
        invalidate(20'hFFFFF);                  // absent VPN: no-op
        expect_hit(20'h204, 20'h304, "T6 no-op invalidate");

        // ---- Test 7: freed slot is reused first, FIFO stays exact ----
        flush();
        for (int i = 1; i <= ENTRIES; i++) refill(20'h400 + i, 20'h500 + i);
        invalidate(20'h404);
        refill(20'h409, 20'h509);               // takes the free slot, evicts nobody
        for (int i = 1; i <= ENTRIES; i++)
            if (i != 4) expect_hit(20'h400 + i, 20'h500 + i, "T7 nothing evicted");
        expect_hit(20'h409, 20'h509, "T7 new");
        refill(20'h40A, 20'h50A);               // full: evict oldest = 0x401
        expect_miss(20'h401, "T7 oldest evicted");
        expect_hit(20'h409, 20'h509, "T7 youngest-but-one survives");
        refill(20'h40B, 20'h50B);               // evict 0x402
        expect_miss(20'h402, "T7 next oldest evicted");

        // ---- Test 8: flush clears everything, order restarts ----
        flush();
        for (int i = 1; i <= ENTRIES; i++) expect_miss(20'h400 + i, "T8 after flush");
        for (int i = 0; i < ENTRIES + 1; i++) refill(20'h600 + i, 20'h700 + i);
        expect_miss(20'h600, "T8 FIFO restarted after flush");
        expect_hit(20'h608, 20'h708, "T8");

        // ---- Test 9: priority inv > refill in same cycle ----
        flush();
        refill(20'h800, 20'h1);
        cycle(1, 20'h800, 20'h2, 1, 20'h800, 0);    // same VPN
        expect_miss(20'h800, "T9 invalidate wins, entry gone");
        cycle(1, 20'h801, 20'h3, 1, 20'h999, 0);    // different VPN: refill ignored
        expect_miss(20'h801, "T9 refill ignored while inv_en");
        cycle(1, 20'h802, 20'h4, 0, 0, 1);          // flush + refill
        expect_miss(20'h802, "T9 flush wins over refill");

        // ---- Test 10: lookup in the invalidate cycle sees old entry ----
        refill(20'h810, 20'h11);
        @(negedge clk);
        inv_en = 1; inv_vpn = 20'h810;
        expect_hit(20'h810, 20'h11, "T10 invalidate is not combinational");
        @(negedge clk); inv_en = 0;
        expect_miss(20'h810, "T10 gone after the edge");

        // ---- Test 11: async reset clears valid bits mid-operation ----
        for (int i = 0; i < ENTRIES; i++) refill(20'hA00 + i, 20'hB00 + i);
        #2 rst_n = 0; #1;
        expect_miss(20'hA00, "T11 reset clears");
        expect_miss(20'hA07, "T11 reset clears");
        @(negedge clk); rst_n = 1;
        for (int i = 0; i < ENTRIES + 1; i++) refill(20'hC00 + i, 20'hD00 + i);
        expect_miss(20'hC00, "T11 pointer/ages re-initialised by reset");
        expect_hit(20'hC01, 20'hD01, "T11");

        // ---- Test 12: randomized vs reference model ----
        flush(); m_vpn.delete(); m_ppn.delete();
        for (int n = 0; n < 3000; n++) begin
            automatic int r = $urandom_range(0, 99);
            automatic bit [19:0] v = 20'($urandom_range(0, 13));
            automatic bit [19:0] p = 20'($urandom_range(0, 1000));
            if (r < 55)       begin refill(v, p); m_refill(v, p); end
            else if (r < 70)  begin invalidate(v); m_inv(v); end
            else if (r < 72)  begin flush(); m_vpn.delete(); m_ppn.delete(); end
            else begin
                automatic int k = m_find(v);
                lookup_valid = 1; vaddr = {v, 12'h123}; #1;
                check(tlb_hit === (k >= 0), $sformatf("T12 hit mismatch vpn=%0h", v));
                if (k >= 0) check(paddr === {m_ppn[k], 12'h123}, "T12 ppn mismatch");
                lookup_valid = 0;
            end
        end
        for (int v = 0; v < 14; v++) begin
            automatic int k = m_find(20'(v));
            lookup_valid = 1; vaddr = {20'(v), 12'h0}; #1;
            check(tlb_hit === (k >= 0), $sformatf("T12 final sweep vpn=%0d", v));
            lookup_valid = 0;
        end

        if (errors == 0) $display("PASS: tb_tlb - all TLB tests passed");
        else             $fatal(1, "FAIL: tb_tlb - %0d error(s)", errors);
        $finish;
    end

    initial begin #2000000; $fatal(1, "FAIL: tb_tlb timeout"); end
endmodule
