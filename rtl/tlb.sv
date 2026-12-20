`timescale 1ns/1ps

// ============================================================
// tlb.sv — Fully-associative TLB with exact FIFO replacement.
//
// Lookup  : combinational. tlb_hit = lookup_valid && a VALID entry
//           matches vaddr's VPN. paddr = {PPN, page offset} on a
//           hit, 32'b0 on a miss. Invalid entries never hit.
//
// Refill  : one entry per cycle (refill_en).
//             * VPN already present -> that entry's PPN is updated
//               in place (no duplicate, FIFO age is NOT changed).
//             * else a free (invalid) entry is used (lowest index).
//             * else (all valid) the OLDEST entry is replaced.
//
// FIFO    : every valid entry carries an age rank (0 = oldest,
//           ENTRIES-1 = youngest). Ranks are kept contiguous, so
//           "oldest" stays exact even after single-entry
//           invalidations (a plain wrap-around pointer cannot do
//           that). Reset clears all valid bits and all ranks.
//
// Invalidate:
//           flush_all  - clears every entry.
//           inv_en     - clears the entry matching inv_vpn (no-op
//                        if there is none).
//           Priority in one cycle: flush_all > inv_en > refill_en.
//           A refill requested in a cycle where flush_all or
//           inv_en is asserted is ignored (it could otherwise
//           re-install a mapping that was just invalidated).
//           Invalidation takes effect at the clock edge, so a
//           lookup in the same cycle still sees the old entry.
// ============================================================
module tlb #(
    parameter int ENTRIES   = 8,
    parameter int PAGE_BITS = 12
) (
    input  logic        clk,
    input  logic        rst_n,

    // Lookup interface
    input  logic        lookup_valid,
    input  logic [31:0] vaddr,
    output logic        tlb_hit,
    output logic [31:0] paddr,

    // Refill interface
    input  logic                    refill_en,
    input  logic [31-PAGE_BITS:0]   refill_vpn,
    input  logic [31-PAGE_BITS:0]   refill_ppn,

    // Invalidation interface
    input  logic                    flush_all,
    input  logic                    inv_en,
    input  logic [31-PAGE_BITS:0]   inv_vpn
);

    localparam int VPN_W  = 32 - PAGE_BITS;
    localparam int RANK_W = (ENTRIES <= 1) ? 1 : $clog2(ENTRIES);

    // ---------------- storage ----------------
    logic [VPN_W-1:0]  vpn_array   [0:ENTRIES-1];
    logic [VPN_W-1:0]  ppn_array   [0:ENTRIES-1];
    logic              valid_array [0:ENTRIES-1];
    logic [RANK_W-1:0] rank_array  [0:ENTRIES-1];   // 0 = oldest

    // ---------------- lookup ----------------
    logic [VPN_W-1:0] lookup_vpn;
    logic [VPN_W-1:0] lookup_ppn;
    logic             hit_found;

    assign lookup_vpn = vaddr[31:PAGE_BITS];

    always_comb begin
        hit_found  = 1'b0;
        lookup_ppn = '0;
        for (int i = 0; i < ENTRIES; i++) begin
            if (valid_array[i] && vpn_array[i] == lookup_vpn && !hit_found) begin
                hit_found  = 1'b1;
                lookup_ppn = ppn_array[i];
            end
        end
    end

    assign tlb_hit = lookup_valid && hit_found;
    assign paddr   = tlb_hit ? {lookup_ppn, vaddr[PAGE_BITS-1:0]} : 32'b0;

    // ---------------- index selection ----------------
    integer match_idx;    // valid entry holding refill_vpn
    integer free_idx;     // lowest invalid entry
    integer oldest_idx;   // valid entry with rank 0
    integer inv_idx;      // valid entry holding inv_vpn
    integer valid_cnt;

    always_comb begin
        match_idx  = -1;
        free_idx   = -1;
        oldest_idx = -1;
        inv_idx    = -1;
        valid_cnt  = 0;
        for (int i = 0; i < ENTRIES; i++) begin
            if (valid_array[i]) begin
                valid_cnt = valid_cnt + 1;
                if (vpn_array[i] == refill_vpn && match_idx == -1) match_idx = i;
                if (vpn_array[i] == inv_vpn    && inv_idx   == -1) inv_idx   = i;
                if (rank_array[i] == '0        && oldest_idx == -1) oldest_idx = i;
            end else if (free_idx == -1) begin
                free_idx = i;
            end
        end
    end

    // ---------------- update ----------------
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            for (int i = 0; i < ENTRIES; i++) begin
                valid_array[i] <= 1'b0;
                vpn_array[i]   <= '0;
                ppn_array[i]   <= '0;
                rank_array[i]  <= '0;
            end
        end else if (flush_all) begin
            for (int i = 0; i < ENTRIES; i++) begin
                valid_array[i] <= 1'b0;
                rank_array[i]  <= '0;
            end
        end else if (inv_en) begin
            if (inv_idx != -1) begin
                valid_array[inv_idx] <= 1'b0;
                // Close the gap in the age order.
                for (int i = 0; i < ENTRIES; i++) begin
                    if (valid_array[i] && rank_array[i] > rank_array[inv_idx])
                        rank_array[i] <= rank_array[i] - 1'b1;
                end
            end
        end else if (refill_en) begin
            if (match_idx != -1) begin
                // Same VPN already cached: update in place.
                ppn_array[match_idx] <= refill_ppn;
            end else if (free_idx != -1) begin
                vpn_array[free_idx]   <= refill_vpn;
                ppn_array[free_idx]   <= refill_ppn;
                valid_array[free_idx] <= 1'b1;
                rank_array[free_idx]  <= RANK_W'(valid_cnt);
            end else begin
                // Full: replace the oldest entry; everyone else ages by one.
                for (int i = 0; i < ENTRIES; i++) begin
                    if (rank_array[i] != '0)
                        rank_array[i] <= rank_array[i] - 1'b1;
                end
                vpn_array[oldest_idx]   <= refill_vpn;
                ppn_array[oldest_idx]   <= refill_ppn;
                valid_array[oldest_idx] <= 1'b1;
                rank_array[oldest_idx]  <= RANK_W'(ENTRIES - 1);
            end
        end
    end

endmodule
