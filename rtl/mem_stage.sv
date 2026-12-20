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
    parameter int PT_ENTRIES  = 8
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
    output logic        map_busy_err
);

    logic        mem_req;
    logic        translation_busy;
    logic        tlb_hit;
    logic        walk_start;
    logic        pt_full;
    logic        resp_ack;
    logic [31:0] physical_addr;
    logic [31:0] dmem_rdata;
    logic        dmem_we;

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

    // Stall until translation is done, then while memory is not ready.
    assign mem_stall = (mem_req && !translation_done) ||
                       (phys_req_valid && mem_wait);

    // The instruction leaves MEM this cycle: release the translator.
    assign resp_ack = translation_done && !mem_stall;

    // The store is committed once, in the cycle MEM retires.
    assign dmem_we = phys_req_valid && ctrl.mem_write && !mem_wait;

    dmem #(
        .BYTES(16384)
    ) dmem_inst (
        .clk        (clk),
        .addr       (physical_addr),
        .wdata      (store_data),
        .we         (dmem_we),
        .size       (ctrl.mem_size),
        .is_unsigned(ctrl.mem_unsigned),
        .rdata      (dmem_rdata)
    );

    always_comb begin
        mem_rdata = 32'b0;
        if (phys_req_valid && ctrl.mem_read)
            mem_rdata = dmem_rdata;
    end

endmodule