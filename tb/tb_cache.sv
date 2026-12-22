`timescale 1ns/1ps
module tb_cache;

    initial begin
    $dumpfile("waves/phase3_cache.vcd");
    $dumpvars(0, tb_cache);
    end
    
    logic clk=0, rst_n=0;
    logic req_valid=0, req_we=0, req_unsigned=1;
    logic [31:0] req_addr=0, req_wdata=0;
    logic [1:0] req_size=2'b10;
    logic [31:0] resp_rdata;
    logic resp_ready;
    logic mem_req_valid, mem_req_we;
    logic [31:0] mem_req_addr, mem_req_wdata, mem_resp_rdata;
    logic [1:0] mem_req_size;
    logic mem_req_unsigned, mem_resp_ready;
    logic perf_access, perf_hit, perf_miss, perf_refill;
    logic mem_perf_rd, mem_perf_wr;
    logic [31:0] memory_reads=0, memory_writes=0;
    logic [31:0] accesses=0, hits=0, misses=0, refills=0;

    always #5 clk <= ~clk;

    cache #(.NUM_SETS(8), .BLOCK_SIZE(16), .ASSOC(2)) dut (.*);
   dmem_ctrl #(.BYTES(16384), .LATENCY(1)) memory (
    .clk(clk), .rst_n(rst_n),
    .req_valid(mem_req_valid), .req_we(mem_req_we),
    .req_addr(mem_req_addr), .req_wdata(mem_req_wdata),
    .req_size(mem_req_size), .req_unsigned(mem_req_unsigned),
    .resp_rdata(mem_resp_rdata), .resp_ready(mem_resp_ready),
    .perf_rd(mem_perf_rd),
    .perf_wr(mem_perf_wr)
        );

    always @(posedge clk) begin
    if (perf_access) accesses <= accesses+1;
    if (perf_hit) hits <= hits+1;
    if (perf_miss) misses <= misses+1;
    if (perf_refill) refills <= refills+1;

    if (mem_perf_rd) memory_reads <= memory_reads+1;
    if (mem_perf_wr) memory_writes <= memory_writes+1;
    end

    task automatic access(input bit wr, input logic [31:0] a,
                          input logic [31:0] wd, input logic [1:0] sz,
                          input bit uns, output logic [31:0] rd);
        integer timeout;
        begin
            @(negedge clk);
            req_valid=1; req_we=wr; req_addr=a; req_wdata=wd;
            req_size=sz; req_unsigned=uns;
            timeout=0;
            while (!resp_ready && timeout<100) begin
                @(negedge clk);
                timeout=timeout+1;
            end
            if (!resp_ready) $fatal(1,"cache request timeout at %08x",a);
            rd=resp_rdata;
            @(negedge clk);
            req_valid=0; req_we=0;
        end
    endtask

    logic [31:0] rd;
    logic [31:0] hits_before_lru, misses_before_lru;

    initial begin
        repeat(3) @(negedge clk);
        rst_n=1;
        access(0,32'h10,0,2'b10,1,rd);
        if (rd!==0) $fatal(1,"initial miss should read zero");
        access(0,32'h10,0,2'b10,1,rd);
        if (rd!==0) $fatal(1,"cache hit read mismatch");
        access(1,32'h10,32'hA1B2EED4,2'b10,1,rd);
        access(0,32'h10,0,2'b10,1,rd);
        if (rd!==32'hA1B2EED4) $fatal(1,"write-through/write-allocate word mismatch");
        access(1,32'h11,32'h000000EE,2'b00,1,rd);
        access(0,32'h11,0,2'b00,1,rd);
        if (rd!==32'h000000EE) $fatal(1,"byte lane read mismatch");

        // LRU test: these three addresses map to the same set.
        // Keep A most-recently-used, then force B to be evicted by C.
        access(1,32'h90,32'hBBBB2222,2'b10,1,rd); // B
        access(0,32'h10,0,2'b10,1,rd);           // A becomes MRU
        if (rd!==32'hA1B2EED4)
            $fatal(1,"LRU setup: A data mismatch");

        access(1,32'h110,32'hCCCC3333,2'b10,1,rd); // C evicts B
        access(0,32'h110,0,2'b10,1,rd);            // C hit
        if (rd!==32'hCCCC3333)
            $fatal(1,"LRU setup: C data mismatch");

        access(0,32'h10,0,2'b10,1,rd); // A becomes MRU again
        if (rd!==32'hA1B2EED4)
            $fatal(1,"LRU setup: A should remain cached");

        misses_before_lru = misses;
        access(0,32'h90,0,2'b10,1,rd); // B must miss: it was evicted
        if (rd!==32'hBBBB2222)
            $fatal(1,"LRU eviction: B refill data mismatch");
        if (misses != misses_before_lru + 1)
            $fatal(1,"LRU eviction: expected B to miss");

        hits_before_lru = hits;
        access(0,32'h10,0,2'b10,1,rd); // A must still be cached
        if (rd!==32'hA1B2EED4)
            $fatal(1,"LRU eviction: A data mismatch");
        if (hits != hits_before_lru + 1)
            $fatal(1,"LRU eviction: A should remain a cache hit");

        if (accesses<6 || hits<3 || misses<1 || refills<1)
            $fatal(1,"performance event counters invalid");
        $display("PASS: tb_cache - accesses=%0d hits=%0d misses=%0d refills=%0d",
                 accesses,hits,misses,refills);
        $finish;
    end
    initial begin #100000; $fatal(1,"tb_cache timeout"); end
endmodule
