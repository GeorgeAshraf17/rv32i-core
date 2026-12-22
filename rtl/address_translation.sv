`timescale 1ns/1ps

// ============================================================
// address_translation.sv — TLB + page-table-walker controller.
//
// REQUEST / RESPONSE CONTRACT
//   * The requester drives req_valid + vaddr and HOLDS both
//     unchanged until it sees done.
//   * done = "response valid this cycle". Exactly one of:
//       - TLB hit  : done in the SAME cycle as the request
//                    (combinational, no state change)
//       - TLB miss : done after the walk, held in RESP until
//                    resp_ack (or until req_valid drops)
//   * page_fault and paddr are only meaningful while done=1:
//       page_fault=0 -> paddr is the translated address
//       page_fault=1 -> paddr is 32'b0 (never a bogus address)
//     When done=0, paddr is 32'b0 and page_fault is 0.
//   * resp_ack: requester consumed the response this cycle. Only
//     the miss path needs it (it releases RESP -> IDLE). The
//     requester may delay it (e.g. while the cache is busy) and the
//     response stays stable meanwhile; the walk is NOT repeated.
//   * busy = a request is outstanding and has no response yet
//     (miss detected, or walking). busy and done are mutually
//     exclusive; "request && !busy && !done" cannot happen.
//   * tlb_hit = the response in this cycle came from the TLB.
//   * walk_start = one-cycle pulse when a page-table walk is
//     launched (= one TLB miss). Use it for miss counters.
//
// WALK HANDSHAKE
//   The walker request is issued from the IDLE cycle in which the
//   miss is detected; the FSM leaves IDLE on that same edge, so the
//   request is a single-cycle pulse by construction and can never
//   be repeated while waiting. VPN and page offset are saved in
//   that cycle; the response is built from the saved copies, so
//   vaddr may change while waiting without corrupting the result.
//
// COHERENCE
//   Any map_we invalidates the TLB entry for map_vpn (add, update
//   or remove), so the TLB can never hold a stale translation.
//   tlb_flush clears the whole TLB.
// ============================================================
module address_translation #(
    parameter int TLB_ENTRIES = 8,
    parameter int PAGE_BITS   = 12,
    parameter int PT_ENTRIES  = 8
) (
    input  logic        clk,
    input  logic        rst_n,

    input  logic        req_valid,
    input  logic [31:0] vaddr,
    input  logic        resp_ack,

    input  logic        map_we,
    input  logic        map_valid,
    input  logic [(31-PAGE_BITS):0] map_vpn,
    input  logic [(31-PAGE_BITS):0] map_ppn,
    input  logic        tlb_flush,

    output logic        busy,
    output logic        done,
    output logic        page_fault,
    output logic        tlb_hit,
    output logic        walk_start,
    output logic [31:0] paddr,

    output logic        pt_full,
    output logic        map_full_err,
    output logic        map_busy_err
);

    localparam int VPN_WIDTH = 32 - PAGE_BITS;

    typedef enum logic [1:0] {
        IDLE,
        WALK,
        RESP
    } state_t;

    state_t state_q;

    logic [VPN_WIDTH-1:0] vpn;
    logic [PAGE_BITS-1:0] page_offset;
    logic [VPN_WIDTH-1:0] saved_vpn;
    logic [PAGE_BITS-1:0] saved_offset;

    logic [31:0] tlb_paddr;
    logic        tlb_lookup_valid;
    logic        tlb_refill_en;

    logic                 ptw_busy;
    logic                 ptw_done;
    logic                 ptw_valid;
    logic [VPN_WIDTH-1:0] ptw_ppn;

    assign vpn         = vaddr[31:PAGE_BITS];
    assign page_offset = vaddr[PAGE_BITS-1:0];

    // ---------------- TLB ----------------
    tlb #(
        .ENTRIES  (TLB_ENTRIES),
        .PAGE_BITS(PAGE_BITS)
    ) tlb_inst (
        .clk         (clk),
        .rst_n       (rst_n),
        .lookup_valid(tlb_lookup_valid),
        .vaddr       (vaddr),
        .tlb_hit     (tlb_hit),
        .paddr       (tlb_paddr),
        .refill_en   (tlb_refill_en),
        .refill_vpn  (saved_vpn),
        .refill_ppn  (ptw_ppn),
        .flush_all   (tlb_flush),
        .inv_en      (map_we),
        .inv_vpn     (map_vpn)
    );

    // ---------------- Page table walker ----------------
    page_table_walker #(
        .PT_ENTRIES(PT_ENTRIES),
        .VPN_WIDTH (VPN_WIDTH),
        .PPN_WIDTH (VPN_WIDTH)
    ) ptw_inst (
        .clk         (clk),
        .rst_n       (rst_n),
        .req_valid   (walk_start),
        .req_vpn     (vpn),
        .map_we      (map_we),
        .map_valid   (map_valid),
        .map_vpn     (map_vpn),
        .map_ppn     (map_ppn),
        .busy        (ptw_busy),
        .done        (ptw_done),
        .pte_valid   (ptw_valid),
        .resp_ppn    (ptw_ppn),
        .pt_full     (pt_full),
        .map_full_err(map_full_err),
        .map_busy_err(map_busy_err)
    );

    // ---------------- Control ----------------
    always_comb begin
        tlb_lookup_valid = (state_q == IDLE) && req_valid;

        // Miss in IDLE launches exactly one walk; FSM leaves IDLE on this edge.
        walk_start = (state_q == IDLE) && req_valid && !tlb_hit;

        // Cache the translation on the edge that ends a successful walk.
        tlb_refill_en = (state_q == WALK) && ptw_done && ptw_valid;

        busy = walk_start || (state_q == WALK);

        done = ((state_q == IDLE) && req_valid && tlb_hit) ||
               ((state_q == RESP) && req_valid);

        page_fault = (state_q == RESP) && req_valid && !ptw_valid;

        paddr = 32'b0;
        if ((state_q == IDLE) && req_valid && tlb_hit)
            paddr = tlb_paddr;
        else if ((state_q == RESP) && req_valid && ptw_valid)
            paddr = {ptw_ppn, saved_offset};
    end

    // ---------------- FSM ----------------
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            state_q      <= IDLE;
            saved_vpn    <= '0;
            saved_offset <= '0;
        end else begin
            case (state_q)
                IDLE: begin
                    if (walk_start) begin
                        saved_vpn    <= vpn;
                        saved_offset <= page_offset;
                        state_q      <= WALK;
                    end
                end

                WALK: begin
                    if (ptw_done)
                        state_q <= RESP;
                end

                RESP: begin
                    // Leave on ack; also if the requester gave up (no deadlock).
                    if (resp_ack || !req_valid)
                        state_q <= IDLE;
                end

                default: state_q <= IDLE;
            endcase
        end
    end

endmodule
