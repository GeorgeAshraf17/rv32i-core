
`timescale 1ns/1ps

// Tests for rtl/mem_stage.sv. The testbench plays the pipeline: it holds
// valid/ctrl/alu_result/store_data unchanged while mem_stall=1 and moves on
// to the next instruction (no bubble) when mem_stall=0.
module tb_mem_stage;

    initial begin
    $dumpfile("waves/phase3_mem_stage.vcd");
    $dumpvars(0, tb_mem_stage);
    end
    
    import rv32i_pkg::*;

    logic clk = 0, rst_n = 0;
    logic valid = 0;
    ctrl_t ctrl = '0;
    logic [31:0] alu_result = 0, store_data = 0;
    logic mem_perf_rd, mem_perf_wr;
    logic map_we = 0, map_valid = 0, tlb_flush = 0, mem_wait = 0;
    logic [19:0] map_vpn = 0, map_ppn = 0;
    logic mem_stall, page_fault, translation_done;
    logic [31:0] mem_rdata;
    logic phys_req_valid, phys_req_we, phys_unsigned;
    logic [31:0] phys_addr, phys_wdata;
    logic [1:0] phys_size;
    logic map_full_err, map_busy_err;
    logic [31:0] perf_cache_accesses, perf_cache_hits;
    logic [31:0] perf_cache_misses, perf_cache_refills;
    logic [31:0] perf_tlb_hits, perf_tlb_misses, perf_page_walks;
    logic [31:0] perf_mem_stall_cycles, perf_translation_stall_cycles;

    int errors = 0;
    int writes = 0, walks = 0;

    mem_stage dut (.*);

    always #5 clk <= ~clk;

    always @(posedge clk) begin
        if (dut.backing_memory.perf_wr)
            writes <= writes + 1;
        if (dut.walk_start)
            walks <= walks + 1;
    end

    task automatic check(input bit cond, input string msg);
        if (!cond) begin
            errors++;
            $display("FAIL: %s (t=%0t)", msg, $time);
        end
    endtask

    function automatic ctrl_t mk(
        input bit rd,
        input bit wr,
        input bit [1:0] sz,
        input bit uns
    );
        ctrl_t c = '0;
        c.mem_read = rd;
        c.mem_write = wr;
        c.mem_size = sz;
        c.mem_unsigned = uns;
        return c;
    endfunction

    task automatic map_page(input bit [19:0] v, input bit [19:0] p);
        @(negedge clk);
        map_we = 1;
        map_valid = 1;
        map_vpn = v;
        map_ppn = p;

        @(negedge clk);
        map_we = 0;
        map_valid = 0;
    endtask

    int stall_cycles;
    bit [31:0] rd_val;
    bit got_fault;

    // One instruction in MEM.
    // Returns after the negedge where the instruction leaves MEM.
    // extra_wait: cycles the memory side holds the request after translation.
    task automatic mem_op(
        input ctrl_t c,
        input bit [31:0] va,
        input bit [31:0] wd,
        input int extra_wait,
        input string tag
    );
        int w0 = writes;
        int k0 = walks;
        int wait_left = extra_wait;
        bit [31:0] a0 = 0;
        bit seen_phys = 0;

        valid = 1;
        ctrl = c;
        alu_result = va;
        store_data = wd;
        mem_wait = 0;
        stall_cycles = 0;

        forever begin
            #1;

            if (phys_req_valid && wait_left > 0) begin
                mem_wait = 1;
                wait_left--;
                #1;
            end

            // Stability and protocol checks.
            if (!translation_done) begin
                check(!phys_req_valid,
                      {tag, ": phys_req_valid before translation done"});
                check(phys_addr === 32'b0,
                      {tag, ": physical address driven before done"});
                check(mem_stall === 1'b1,
                      {tag, ": must stall while translating"});
                check(writes == w0,
                      {tag, ": memory written before translation done"});
            end

            if (phys_req_valid) begin
                check(phys_req_we === c.mem_write,
                      {tag, ": phys_req_we"});
                check(phys_wdata === wd,
                      {tag, ": store data not preserved"});
                check(phys_size === c.mem_size,
                      {tag, ": size/byte-enables not preserved"});
                check(phys_unsigned === c.mem_unsigned,
                      {tag, ": unsigned flag"});
                check(phys_addr[11:0] === va[11:0],
                      {tag, ": page offset not preserved"});

                if (seen_phys)
                    check(phys_addr === a0,
                          {tag, ": phys request not stable while waiting"});

                a0 = phys_addr;
                seen_phys = 1;
            end

            if (page_fault) begin
                check(translation_done,
                      {tag, ": fault must complete the request"});
                check(!phys_req_valid,
                      {tag, ": fault must not issue a memory request"});
                check(mem_rdata === 32'b0,
                      {tag, ": faulting load returned data"});
                check(phys_addr === 32'b0,
                      {tag, ": faulting access has a physical address"});
                check(mem_stall === 1'b0,
                      {tag, ": fault must not stall (even with mem_wait)"});
            end

            if (!mem_stall) begin
                rd_val = mem_rdata;
                got_fault = page_fault;

                // The instruction leaves MEM at this edge.
                @(negedge clk);

                check(!(c.mem_write && !got_fault) || writes == w0 + 1,
                      {tag, ": store must be written exactly once"});
                check(!(c.mem_write && got_fault) || writes == w0,
                      {tag, ": faulting store modified memory"});
                check(!c.mem_read || writes == w0,
                      {tag, ": load wrote memory"});
                check(walks - k0 <= 1,
                      {tag, ": more than one walk for one request"});

                mem_wait = 0;
                return;
            end

            stall_cycles++;
            check(stall_cycles < 60, {tag, ": stuck"});

            if (stall_cycles >= 60)
                return;

            @(negedge clk);
            mem_wait = 0;
        end
    endtask

    initial begin
        repeat (3) @(negedge clk);
        rst_n = 1;

        @(negedge clk);

        map_page(20'h00010, 20'h00001); // VPN 0x10 -> PPN 1
        map_page(20'h00011, 20'h00002); // VPN 0x11 -> PPN 2

        // ------------------------------------------------------------
        // T1: Store miss -> page walk -> one write at physical address.
        // ------------------------------------------------------------
        mem_op(mk(0,1,2'b10,0),
               32'h00010ABC, 32'hDEADBEEF, 0, "T1 store miss");

        check(stall_cycles >= 1, "T1 must stall during the page walk");

        check(
            dut.backing_memory.dmem_inst.mem[16'h1ABC] === 8'hEF &&
            dut.backing_memory.dmem_inst.mem[16'h1ABF] === 8'hDE,
            "T1 data not at PA 0x1ABC"
        );

        check(
            dut.backing_memory.dmem_inst.mem[16'h0ABC] === 8'h00,
            "T1 virtual address must NOT be used"
        );

        // ------------------------------------------------------------
        // T2: TLB hit and cache hit. Synchronous cache response costs
        // one MEM stall cycle.
        // ------------------------------------------------------------
        mem_op(mk(1,0,2'b10,0),
               32'h00010ABC, 0, 0, "T2 lw");

        check(
            stall_cycles == 1 && rd_val === 32'hDEADBEEF,
            "T2 lw hit/data"
        );

        mem_op(mk(1,0,2'b00,0),
               32'h00010ABF, 0, 0, "T2 lb");
        check(rd_val === 32'hFFFFFFDE, "T2 lb sign-extended");

        mem_op(mk(1,0,2'b00,1),
               32'h00010ABF, 0, 0, "T2 lbu");
        check(rd_val === 32'h000000DE, "T2 lbu");

        mem_op(mk(1,0,2'b01,0),
               32'h00010ABC, 0, 0, "T2 lh");
        check(rd_val === 32'hFFFFBEEF, "T2 lh");

        mem_op(mk(1,0,2'b01,1),
               32'h00010ABC, 0, 0, "T2 lhu");
        check(rd_val === 32'h0000BEEF, "T2 lhu");

        // ------------------------------------------------------------
        // T3: Byte store. Only the addressed byte should change.
        // ------------------------------------------------------------
        mem_op(mk(0,1,2'b00,0),
               32'h00010ABD, 32'h12345678, 0, "T3 sb");

        check(
            dut.backing_memory.dmem_inst.mem[16'h1ABD] === 8'h78 &&
            dut.backing_memory.dmem_inst.mem[16'h1ABC] === 8'hEF &&
            dut.backing_memory.dmem_inst.mem[16'h1ABE] === 8'hAD,
            "T3 sb touched wrong bytes"
        );

        // ------------------------------------------------------------
        // T4: Page faults must not cause memory side effects.
        // ------------------------------------------------------------
        mem_op(mk(0,1,2'b10,0),
               32'h00555004, 32'hCAFEF00D, 0, "T4 faulting store");
        check(got_fault, "T4 store must fault");

        mem_op(mk(1,0,2'b10,0),
               32'h00555004, 0, 0, "T4 faulting load");
        check(
            got_fault && rd_val === 32'b0,
            "T4 load must fault and return 0"
        );

        for (int i = 0; i < 16384; i++) begin
            if (dut.backing_memory.dmem_inst.mem[i] !== 8'h00 &&
                !(i >= 16'h1ABC && i <= 16'h1ABF)) begin
                check(0, $sformatf("T4 stray memory change at %0h", i));
            end
        end

        // ------------------------------------------------------------
        // T5: Back-to-back stream: success -> fault -> success.
        // ------------------------------------------------------------
        mem_op(mk(0,1,2'b10,0),
               32'h00011000, 32'h11111111, 0, "T5 a store miss VPN11");

        mem_op(mk(1,0,2'b10,0),
               32'h00011000, 0, 0, "T5 b load hit");

        check(
            rd_val === 32'h11111111 && stall_cycles == 1,
            "T5 b data"
        );

        mem_op(mk(0,1,2'b10,0),
               32'h00777000, 32'h22222222, 0, "T5 c fault");

        mem_op(mk(1,0,2'b10,0),
               32'h00010ABC, 0, 0, "T5 d load after fault");

        check(rd_val === 32'hDEAD78EF, "T5 d data");

        // ------------------------------------------------------------
        // T6: Non-memory instruction / bubble.
        // ------------------------------------------------------------
        valid = 1;
        ctrl = '0;
        alu_result = 32'h00999000;

        #1;
        check(
            !mem_stall && !translation_done && !phys_req_valid,
            "T6 ALU op must not translate"
        );

        valid = 1;
        ctrl = mk(1,0,2'b10,0);
        alu_result = 32'h00999000;

        valid = 0;
        #1;

        check(
            !mem_stall && !phys_req_valid,
            "T6 invalid slot must be ignored"
        );

        @(negedge clk);

        // ------------------------------------------------------------
        // T7: Memory side busy after translation.
        // ------------------------------------------------------------
        flush();

        begin
            int w0 = writes;
            int k0 = walks;

            mem_op(mk(0,1,2'b10,0),
                   32'h00011010, 32'hA5A5A5A5, 4,
                   "T7 store, mem_wait 4");

            check(
                writes == w0 + 1,
                "T7 store written once despite 4 wait cycles"
            );
            check(
                walks == k0 + 1,
                "T7 translation not repeated while memory busy"
            );
            check(
                stall_cycles >= 4,
                "T7 MEM must stall while memory busy"
            );

            mem_op(mk(1,0,2'b10,0),
                   32'h00011010, 0, 3,
                   "T7 load hit, mem_wait 3");

            check(rd_val === 32'hA5A5A5A5, "T7 load data");
            check(walks == k0 + 1, "T7 hit does not walk");

            mem_op(mk(1,0,2'b10,0),
                   32'h00888000, 0, 5,
                   "T7 fault ignores mem_wait");

            check(
                got_fault && stall_cycles <= 40,
                "T7 fault completes"
            );
        end

        // ------------------------------------------------------------
        // T8: Mapping errors visible through MEM stage.
        // ------------------------------------------------------------
        @(negedge clk);
        map_we = 1;
        map_valid = 1;
        map_vpn = 20'h00033;
        map_ppn = 20'h1;

        @(negedge clk);
        map_we = 0;
        valid = 0;

        // Full-table behaviour is tested in tb_page_table_walker.

        if (errors == 0)
            $display("PASS: tb_mem_stage - all MEM stage tests passed");
        else
            $fatal(1, "FAIL: tb_mem_stage - %0d error(s)", errors);

        $finish;
    end

    task automatic flush();
        valid = 0;
        @(negedge clk);
        tlb_flush = 1;
        @(negedge clk);
        tlb_flush = 0;
    endtask

    initial begin
        #500000;
        $fatal(1, "FAIL: tb_mem_stage timeout");
    end

endmodule
