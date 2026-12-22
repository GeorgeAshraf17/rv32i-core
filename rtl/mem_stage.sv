`timescale 1ns/1ps

// ============================================================
// mem_stage.sv — MEM stage: translate, then access memory.
//
// VA (alu_result) -> address_translation -> PA -> data memory
//
// INTERFACE TOWARDS THE CACHE / DATA MEMORY  (phys_*)
//   phys_req_valid  : the physical request is valid THIS cycle
//                     = MEM holds a load/store && translation is
//                       done && no page fault.
//                     This is also the "physical address valid"
//                     qualifier for phys_addr.
//   phys_req_we     : 1 = store, 0 = load
//   phys_addr       : translated physical address
//   phys_wdata      : store data (unchanged from EX/MEM)
//   phys_size       : 00 byte / 01 half / 10 word (byte enables)
//   phys_unsigned   : load sign/zero-extension select
//   mem_wait   (in) : memory side not ready (cache miss etc.).
//                     While phys_req_valid && mem_wait, the stage
//                     stalls and phys_* stay frozen; the request is
//                     committed (store written / load data taken)
//                     in the first cycle with mem_wait = 0.
//                     Tied to 0 today (dmem is single-cycle).
//
// COMPLETION / FAULT SIGNALS
//   translation_done: translation response valid this cycle
//                     (hit: same cycle, miss: after the walk;
//                      also high for a page fault).
//   page_fault      : done && no valid mapping. No memory access is
//                     made: phys_req_valid=0, store never written,
//                     load returns 0.
//   mem_stall       : MEM cannot retire this cycle (translation not
//                     done, or memory side waiting).
//
// The request (valid/ctrl/alu_result/store_data) is held by the
// pipeline while mem_stall=1, so the translator sees a stable
// request, and a load/store reaches memory exactly once.
// ============================================================
module mem_stage import rv32i_pkg::*; #(
    parameter int PAGE_BITS   = 12,
    parameter int TLB_ENTRIES = 8,
    parameter int PT_ENTRIES  = 8,
    parameter bit USE_CACHE = 1'b1,
    parameter int MEM_LATENCY = 0
) (
    input  logic        clk,
    input  logic        rst_n,
    input  logic        valid,
    input  ctrl_t       ctrl,
    input  logic [31:0] alu_result,
    input  logic [31:0] store_data,

    input  logic        map_we,
    input  logic        map_valid,
    input  logic [(31-PAGE_BITS):0] map_vpn,
    input  logic [(31-PAGE_BITS):0] map_ppn,
    input  logic        tlb_flush,

    input  logic        mem_wait,

    output logic        mem_stall,
    output logic        page_fault,
    output logic        translation_done,
    output logic [31:0] mem_rdata,

    // translated request towards cache / data memory
    output logic        phys_req_valid,
    output logic        phys_req_we,
    output logic [31:0] phys_addr,
    output logic [31:0] phys_wdata,
    output logic [1:0]  phys_size,
    output logic        phys_unsigned,

    // page-table mapping-port status (see page_table_walker.sv)
    output logic        map_full_err,
    output logic        map_busy_err,
    output logic [31:0] perf_cache_accesses,
    output logic [31:0] perf_cache_hits,
    output logic [31:0] perf_cache_misses,
    output logic [31:0] perf_cache_refills,
    output logic [31:0] perf_tlb_hits,
    output logic [31:0] perf_tlb_misses,
    output logic [31:0] perf_page_walks,
    output logic [31:0] perf_mem_stall_cycles,
    output logic [31:0] perf_translation_stall_cycles
);

    logic        mem_req;
    logic        translation_busy;
    logic        tlb_hit;
    logic        walk_start;
    logic        pt_full;
    logic        resp_ack;
    logic [31:0] physical_addr;
    logic [31:0] backing_rdata;
    logic backing_ready;
    logic backing_req_valid, backing_req_we;
    logic [31:0] backing_addr, backing_wdata;
    logic [1:0] backing_size;
    logic backing_unsigned;
    logic backing_perf_rd, backing_perf_wr;
    logic cache_resp_ready;
    logic [31:0] cache_resp_rdata;
    logic cache_access, cache_hit, cache_miss, cache_refill;
    logic translation_seen;

    assign mem_req = valid && (ctrl.mem_read || ctrl.mem_write);

    address_translation #(
        .TLB_ENTRIES(TLB_ENTRIES),
        .PAGE_BITS  (PAGE_BITS),
        .PT_ENTRIES (PT_ENTRIES)
    ) translation_inst (
        .clk         (clk),
        .rst_n       (rst_n),
        .req_valid   (mem_req),
        .vaddr       (alu_result),
        .resp_ack    (resp_ack),
        .map_we      (map_we),
        .map_valid   (map_valid),
        .map_vpn     (map_vpn),
        .map_ppn     (map_ppn),
        .tlb_flush   (tlb_flush),
        .busy        (translation_busy),
        .done        (translation_done),
        .page_fault  (page_fault),
        .tlb_hit     (tlb_hit),
        .walk_start  (walk_start),
        .paddr       (physical_addr),
        .pt_full     (pt_full),
        .map_full_err(map_full_err),
        .map_busy_err(map_busy_err)
    );

    // Request towards memory: only after a successful translation.
    assign phys_req_valid = mem_req && translation_done && !page_fault;
    assign phys_req_we    = ctrl.mem_write;
    assign phys_addr      = physical_addr;
    assign phys_wdata     = store_data;
    assign phys_size      = ctrl.mem_size;
    assign phys_unsigned  = ctrl.mem_unsigned;

    // Physical-address cache lookup occurs only after VA->PA translation.
    generate
        if (USE_CACHE) begin : g_cached
            cache #(.NUM_SETS(8), .BLOCK_SIZE(16), .ASSOC(2)) dcache_inst (
                .clk(clk), .rst_n(rst_n),
                .req_valid(phys_req_valid && !mem_wait),
                .req_we(phys_req_we), .req_addr(phys_addr),
                .req_wdata(phys_wdata), .req_size(phys_size),
                .req_unsigned(phys_unsigned),
                .resp_rdata(cache_resp_rdata), .resp_ready(cache_resp_ready),
                .mem_req_valid(backing_req_valid), .mem_req_we(backing_req_we),
                .mem_req_addr(backing_addr), .mem_req_wdata(backing_wdata),
                .mem_req_size(backing_size), .mem_req_unsigned(backing_unsigned),
                .mem_resp_rdata(backing_rdata), .mem_resp_ready(backing_ready),
                .perf_access(cache_access), .perf_hit(cache_hit),
                .perf_miss(cache_miss), .perf_refill(cache_refill)
            );
        end else begin : g_uncached
            assign backing_req_valid = phys_req_valid && !mem_wait;
            assign backing_req_we = phys_req_we;
            assign backing_addr = phys_addr;
            assign backing_wdata = phys_wdata;
            assign backing_size = phys_size;
            assign backing_unsigned = phys_unsigned;
            assign cache_resp_ready = backing_ready;
            assign cache_resp_rdata = backing_rdata;
            assign cache_access = 1'b0;
            assign cache_hit = 1'b0;
            assign cache_miss = 1'b0;
            assign cache_refill = 1'b0;
        end
    endgenerate

    dmem_ctrl #(.BYTES(16384), .LATENCY(MEM_LATENCY)) backing_memory (
    .clk(clk), .rst_n(rst_n),
    .req_valid(backing_req_valid), .req_we(backing_req_we),
    .req_addr(backing_addr), .req_wdata(backing_wdata),
    .req_size(backing_size), .req_unsigned(backing_unsigned),
    .resp_rdata(backing_rdata), .resp_ready(backing_ready),
    .perf_rd(backing_perf_rd),
    .perf_wr(backing_perf_wr)
        );

    assign mem_stall = (mem_req && !translation_done) ||
                       (phys_req_valid && (mem_wait || !cache_resp_ready));
    assign resp_ack = translation_done && !mem_stall;

    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            perf_cache_accesses <= 0;
            perf_cache_hits <= 0;
            perf_cache_misses <= 0;
            perf_cache_refills <= 0;
            perf_tlb_hits <= 0;
            perf_tlb_misses <= 0;
            perf_page_walks <= 0;
            perf_mem_stall_cycles <= 0;
            perf_translation_stall_cycles <= 0;
            translation_seen <= 1'b0;
        end else begin
            if (cache_access) perf_cache_accesses <= perf_cache_accesses + 1;
            if (cache_hit) perf_cache_hits <= perf_cache_hits + 1;
            if (cache_miss) perf_cache_misses <= perf_cache_misses + 1;
            if (cache_refill) perf_cache_refills <= perf_cache_refills + 1;
            if (tlb_hit && !translation_seen)
                perf_tlb_hits <= perf_tlb_hits + 1;
            if (resp_ack) translation_seen <= 1'b0;
            else if (translation_done) translation_seen <= 1'b1;
            if (walk_start) begin
                perf_tlb_misses <= perf_tlb_misses + 1;
                perf_page_walks <= perf_page_walks + 1;
            end
            if (mem_stall) perf_mem_stall_cycles <= perf_mem_stall_cycles + 1;
            if (mem_req && !translation_done)
                perf_translation_stall_cycles <= perf_translation_stall_cycles + 1;
        end
    end

    always_comb begin
        mem_rdata = 32'b0;
        if (phys_req_valid && ctrl.mem_read && cache_resp_ready && !mem_wait)
            mem_rdata = cache_resp_rdata;
    end

endmodule
