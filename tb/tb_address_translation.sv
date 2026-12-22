`timescale 1ns/1ps

// Tests for rtl/address_translation.sv (TLB + walker controller).
// TLB has 4 entries and the page table 8, so TLB replacement is reachable.
module tb_address_translation;

    initial begin
    $dumpfile("waves/phase3_address_translation.vcd");
    $dumpvars(0, tb_address_translation);
    end
    
    localparam int PAGE_BITS = 12;

    logic clk = 0, rst_n = 0;
    logic req_valid = 0;
    logic [31:0] vaddr = 0;
    logic resp_ack = 0;
    logic map_we = 0, map_valid = 0;
    logic [19:0] map_vpn = 0, map_ppn = 0;
    logic tlb_flush = 0;
    logic busy, done, page_fault, tlb_hit, walk_start;
    logic [31:0] paddr;
    logic pt_full, map_full_err, map_busy_err;

    int errors = 0;
    bit aborting = 0;        // T10: walk legitimately continues without a requester
    int walks  = 0;          // walk_start pulses seen

    address_translation #(.TLB_ENTRIES(4), .PAGE_BITS(PAGE_BITS), .PT_ENTRIES(8)) dut (.*);

    always #5 clk <= ~clk;

    task automatic check(input bit cond, input string msg);
        if (!cond) begin errors++; $display("FAIL: %s (t=%0t)", msg, $time); end
    endtask

    always @(posedge clk) if (walk_start) walks <= walks + 1;

    // ---------- always-on protocol invariants (sampled mid-cycle) ----------
    always @(negedge clk) if (rst_n) begin
        #2;
        check(!(busy && done), "INV: busy and done both high");
        check(!(req_valid && !busy && !done), "INV: request outstanding but neither busy nor done");
        if (!done) check(paddr === 32'b0 && !page_fault, "INV: paddr/page_fault must be clean when !done");
        if (page_fault) check(paddr === 32'b0 && done, "INV: fault must come with done and paddr=0");
        if (!req_valid) check(!done && !page_fault && (aborting || !busy), "INV: response/busy without request");
        check(!(walk_start && !busy), "INV: walk_start must imply busy");
    end

    task automatic map_page(input bit [19:0] v, input bit [19:0] p);
        @(negedge clk);
        map_we = 1; map_valid = 1; map_vpn = v; map_ppn = p;
        @(negedge clk);
        map_we = 0; map_valid = 0;
    endtask
    task automatic unmap_page(input bit [19:0] v);
        @(negedge clk);
        map_we = 1; map_valid = 0; map_vpn = v;
        @(negedge clk);
        map_we = 0;
    endtask

    task automatic idle(input int n);
        req_valid = 0;
        repeat (n) @(negedge clk);
    endtask

    // Issue one request starting at the current cycle (caller is at a negedge).
    // req_valid stays HIGH on return, so the next call is truly back-to-back.
    // ack_delay: cycles the response is held before resp_ack.
    task automatic request(input bit [31:0] va, input bit exp_fault, input bit [31:0] exp_pa,
                           input bit exp_hit, input int ack_delay, input string tag);
        int w0 = walks;
        int waited = 0, dcnt = 0;
        bit [31:0] first_pa;
        vaddr = va; req_valid = 1; resp_ack = 0;
        forever begin
            #1;
            if (done) begin
                if (dcnt == 0) begin
                    first_pa = paddr;
                    check(page_fault === exp_fault, {tag, ": page_fault"});
                    check(paddr === (exp_fault ? 32'b0 : exp_pa), {tag, ": paddr"});
                    check(tlb_hit === exp_hit, {tag, ": tlb_hit flag"});
                    if (exp_hit) begin
                        check(waited == 0, {tag, ": hit must complete in the request cycle"});
                        check(walks == w0, {tag, ": hit must NOT start a walk"});
                    end else begin
                        check(waited >= 1, {tag, ": miss cannot complete in the request cycle"});
                        check(walks == w0 + 1, {tag, ": miss must start exactly one walk"});
                    end
                end else begin
                    check(paddr === first_pa, {tag, ": response unstable while ack delayed"});
                    check(walks == w0 + (exp_hit ? 0 : 1), {tag, ": walk repeated while waiting for ack"});
                end
                if (dcnt >= ack_delay) begin
                    resp_ack = 1;
                    @(negedge clk);       // edge with ack; now the next cycle
                    resp_ack = 0;
                    return;
                end
                dcnt++;
            end else begin
                check(busy === 1'b1, {tag, ": busy must be high while waiting"});
                waited++;
                check(waited < 40, {tag, ": timeout"});
            end
            @(negedge clk);
        end
    endtask

    initial begin
        repeat (3) @(negedge clk);
        rst_n = 1;
        @(negedge clk);

        map_page(20'h00123, 20'h00456);
        map_page(20'h00789, 20'h00ABC);
        map_page(20'h00010, 20'h00001);

        // ---- 1. miss + walk, offset preserved ----
        request(32'h00123ABC, 0, 32'h00456ABC, 0, 0, "T1 miss/walk");
        // ---- 2. same VPN now hits, different offsets preserved ----
        request(32'h00123ABC, 0, 32'h00456ABC, 1, 0, "T2 hit");
        request(32'h00123000, 0, 32'h00456000, 1, 0, "T2 hit offset 0");
        request(32'h00123FFF, 0, 32'h00456FFF, 1, 0, "T2 hit offset FFF");
        // ---- 3. hit followed (back-to-back) by miss ----
        request(32'h00123004, 0, 32'h00456004, 1, 0, "T3 hit");
        request(32'h00789010, 0, 32'h00ABC010, 0, 0, "T3 miss right after hit");
        // ---- 4. success followed by page fault, then success ----
        request(32'h00FED123, 1, 0, 0, 0, "T4 fault after success");
        request(32'h00789010, 0, 32'h00ABC010, 1, 0, "T4 success after fault (TLB intact)");
        // ---- 5. a fault must not be cached: same VPN faults and walks again ----
        request(32'h00FED999, 1, 0, 0, 0, "T5 fault again (not cached)");
        // ---- 6. now map it: previously faulting VPN translates ----
        idle(1); map_page(20'h00FED, 20'h00222); @(negedge clk);
        request(32'h00FED123, 0, 32'h00222123, 0, 0, "T6 after mapping");

        // ---- 7. back-to-back stream, no idle cycle at all ----
        request(32'h00010100, 0, 32'h00001100, 0, 0, "T7 a (miss)");
        request(32'h00010104, 0, 32'h00001104, 1, 0, "T7 b (hit)");
        request(32'h00010108, 0, 32'h00001108, 1, 0, "T7 c (hit)");
        request(32'h00ABC000, 1, 0, 0, 0, "T7 d (fault)");
        request(32'h00010100, 0, 32'h00001100, 1, 0, "T7 e (hit after fault)");
        idle(2);

        // ---- 8. response held (delayed ack): stable, no repeated walk ----
        flush_and_prepare();
        request(32'h00123ABC, 0, 32'h00456ABC, 0, 4, "T8 miss, ack delayed 4");
        request(32'h00ABC000, 1, 0, 0, 4, "T8 fault, ack delayed 4 (no re-walk)");
        request(32'h00123ABC, 0, 32'h00456ABC, 1, 3, "T8 hit, ack delayed 3");
        idle(2);

        // ---- 9. vaddr changes while the walk is in flight: saved copy is used ----
        flush_and_prepare();
        begin
            int n = 0;
            vaddr = 32'h00789DEF; req_valid = 1; resp_ack = 0;
            @(negedge clk);
            vaddr = 32'h00123111;                 // disturb after acceptance
            while (!done && n < 40) begin @(negedge clk); n++; end
            #1;
            check(done && !page_fault && paddr === 32'h00ABCDEF,
                  "T9 saved VPN/offset used (not live vaddr)");
            resp_ack = 1; @(negedge clk); resp_ack = 0;
        end
        idle(2);

        // ---- 10. requester aborts mid-walk: FSM recovers, TLB still refilled ----
        flush_and_prepare();
        vaddr = 32'h00123ABC; req_valid = 1;
        @(negedge clk); @(negedge clk);
        req_valid = 0;                             // give up
        aborting = 1;
        idle(14);
        aborting = 0;
        check(!busy && !done, "T10 idle after abort");
        request(32'h00123ABC, 0, 32'h00456ABC, 1, 0, "T10 walk result was cached");
        idle(2);

        // ---- 11. TLB replacement (4-entry TLB): 5 pages, oldest evicted ----
        flush_and_prepare();
        for (int i = 0; i < 5; i++) map_page(20'h0100 + i, 20'h0200 + i);
        for (int i = 0; i < 5; i++)
            request({20'(20'h0100 + i), 12'h010}, 0, {20'(20'h0200 + i), 12'h010}, 0, 0, "T11 fill");
        request(32'h00101010, 0, 32'h00201010, 1, 0, "T11 page1 still cached");
        request(32'h00100010, 0, 32'h00200010, 0, 0, "T11 page0 evicted -> walk again");
        idle(2);

        // ---- 12. coherence: remap / unmap / flush ----
        request(32'h00103010, 0, 32'h00203010, 1, 0, "T12 cached");
        map_page(20'h00103, 20'h00555);            // remap while cached
        request(32'h00103010, 0, 32'h00555010, 0, 0, "T12 remap -> no stale PPN");
        unmap_page(20'h00103);
        request(32'h00103010, 1, 0, 0, 0, "T12 unmap -> page fault, not stale hit");
        request(32'h00104010, 0, 32'h00204010, 1, 0, "T12 unrelated entry kept");
        @(negedge clk); tlb_flush = 1; @(negedge clk); tlb_flush = 0;
        request(32'h00104010, 0, 32'h00204010, 0, 0, "T12 tlb_flush -> walk again");
        idle(2);

        // ---- 13. map write during a walk is reported and does not corrupt it ----
        flush_and_prepare();
        vaddr = 32'h00789000; req_valid = 1;
        @(negedge clk);
        map_we = 1; map_valid = 1; map_vpn = 20'h00789; map_ppn = 20'h00999;
        @(negedge clk);
        map_we = 0;
        check(map_busy_err === 1, "T13 map_busy_err pulses");
        begin
            int n = 0;
            while (!done && n < 40) begin @(negedge clk); n++; end
            #1;
            check(paddr === 32'h00ABC000 && !page_fault, "T13 walk keeps original mapping");
            resp_ack = 1; @(negedge clk); resp_ack = 0;
        end
        idle(2);

        // ---- 14. page-table full is reported ----
        begin
            for (int i = 0; i < 8; i++) map_page(20'h0900 + i, 20'h0A00 + i);
            // table already holds some pages from earlier tests: keep adding
            map_page(20'hBEEEF, 20'h1);
            @(negedge clk);
            check(pt_full === 1, "T14 pt_full");
        end
        @(negedge clk); map_we = 1; map_valid = 1; map_vpn = 20'hCAFE0; map_ppn = 20'h1;
        @(negedge clk); map_we = 0;
        check(map_full_err === 1, "T14 map_full_err visible at top level");
        request({20'hCAFE0, 12'h0}, 1, 0, 0, 0, "T14 rejected mapping faults");
        idle(2);

        // ---- 15. reset ----
        rst_n = 0; @(negedge clk); rst_n = 1; @(negedge clk);
        check(!busy && !done && pt_full === 0, "T15 reset");
        request(32'h00123ABC, 1, 0, 0, 0, "T15 empty after reset");

        if (errors == 0) $display("PASS: tb_address_translation - all address translation tests passed");
        else             $fatal(1, "FAIL: tb_address_translation - %0d error(s)", errors);
        $finish;
    end

    // Reset everything to a known mapping set (VPN 0x123->0x456, 0x789->0xABC, 0x10->0x1).
    task automatic flush_and_prepare();
        idle(1);
        rst_n = 0; @(negedge clk); @(negedge clk); rst_n = 1; @(negedge clk);
        map_page(20'h00123, 20'h00456);
        map_page(20'h00789, 20'h00ABC);
        map_page(20'h00010, 20'h00001);
        @(negedge clk);
    endtask

    initial begin #500000; $fatal(1, "FAIL: tb_address_translation timeout"); end
endmodule
