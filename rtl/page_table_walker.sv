`timescale 1ns/1ps

// ============================================================
// page_table_walker.sv — Small register-based page table plus a
// linear-scan walker (one entry per cycle).
//
// Walk interface
//   req_valid/req_vpn : start a walk. Only sampled in IDLE; a
//                       request while busy is ignored (a walk is
//                       never restarted or queued).
//   busy              : high while scanning (FSM in WALK).
//   done              : ONE-cycle pulse, FSM is already back in IDLE.
//   pte_valid/resp_ppn: result, valid while done is high (and held
//                       until the next walk starts). pte_valid=0
//                       means PAGE FAULT (no valid mapping) and
//                       resp_ppn = 0.
//   Latency: a hit at table index i raises done i+2 cycles after
//   the request cycle; a miss takes PT_ENTRIES+1.
//
// Mapping interface (map_we)
//   map_valid=1 : install map_vpn -> map_ppn
//                   * VPN already present -> entry updated in place
//                   * else first free entry is used
//                   * table full and VPN new -> NOT stored,
//                     map_full_err pulses (one cycle, registered)
//   map_valid=0 : remove map_vpn (no-op if absent)
//   Writes are only accepted while the walker is not scanning.
//   A write during a walk is ignored and map_busy_err pulses, so a
//   walk always sees one consistent snapshot of the table.
//   pt_full is a level: every entry holds a valid mapping.
// ============================================================
module page_table_walker #(
    parameter int PT_ENTRIES = 8,
    parameter int VPN_WIDTH  = 20,
    parameter int PPN_WIDTH  = 20
) (
    input  logic                 clk,
    input  logic                 rst_n,

    input  logic                 req_valid,
    input  logic [VPN_WIDTH-1:0] req_vpn,

    input  logic                 map_we,
    input  logic                 map_valid,
    input  logic [VPN_WIDTH-1:0] map_vpn,
    input  logic [PPN_WIDTH-1:0] map_ppn,

    output logic                 busy,
    output logic                 done,
    output logic                 pte_valid,
    output logic [PPN_WIDTH-1:0] resp_ppn,

    output logic                 pt_full,
    output logic                 map_full_err,
    output logic                 map_busy_err
);

    localparam int INDEX_WIDTH = (PT_ENTRIES <= 1) ? 1 : $clog2(PT_ENTRIES);

    typedef enum logic {
        IDLE,
        WALK
    } state_t;

    state_t state_q;

    logic [VPN_WIDTH-1:0] vpn_table   [0:PT_ENTRIES-1];
    logic [PPN_WIDTH-1:0] ppn_table   [0:PT_ENTRIES-1];
    logic                 valid_table [0:PT_ENTRIES-1];

    logic [VPN_WIDTH-1:0]   req_vpn_q;
    logic [INDEX_WIDTH-1:0] index_q;

    integer map_hit_idx;    // valid entry already holding map_vpn
    integer map_free_idx;   // first invalid entry

    always_comb begin
        map_hit_idx  = -1;
        map_free_idx = -1;
        pt_full      = 1'b1;
        for (int i = 0; i < PT_ENTRIES; i++) begin
            if (valid_table[i]) begin
                if (vpn_table[i] == map_vpn && map_hit_idx == -1)
                    map_hit_idx = i;
            end else begin
                pt_full = 1'b0;
                if (map_free_idx == -1)
                    map_free_idx = i;
            end
        end
    end

    assign busy = (state_q == WALK);

    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            state_q      <= IDLE;
            req_vpn_q    <= '0;
            index_q      <= '0;
            done         <= 1'b0;
            pte_valid    <= 1'b0;
            resp_ppn     <= '0;
            map_full_err <= 1'b0;
            map_busy_err <= 1'b0;

            for (int i = 0; i < PT_ENTRIES; i++) begin
                vpn_table[i]   <= '0;
                ppn_table[i]   <= '0;
                valid_table[i] <= 1'b0;
            end
        end else begin
            done         <= 1'b0;
            map_full_err <= 1'b0;
            map_busy_err <= 1'b0;

            // ---------------- mapping writes ----------------
            if (map_we) begin
                if (state_q == WALK) begin
                    map_busy_err <= 1'b1;
                end else if (map_valid) begin
                    if (map_hit_idx != -1) begin
                        ppn_table[map_hit_idx] <= map_ppn;
                    end else if (map_free_idx != -1) begin
                        vpn_table[map_free_idx]   <= map_vpn;
                        ppn_table[map_free_idx]   <= map_ppn;
                        valid_table[map_free_idx] <= 1'b1;
                    end else begin
                        map_full_err <= 1'b1;
                    end
                end else if (map_hit_idx != -1) begin
                    valid_table[map_hit_idx] <= 1'b0;
                end
            end

            // ---------------- walk FSM ----------------
            case (state_q)
                IDLE: begin
                    if (req_valid) begin
                        req_vpn_q <= req_vpn;
                        index_q   <= '0;
                        pte_valid <= 1'b0;
                        resp_ppn  <= '0;
                        state_q   <= WALK;
                    end
                end

                WALK: begin
                    if (valid_table[index_q] && vpn_table[index_q] == req_vpn_q) begin
                        resp_ppn  <= ppn_table[index_q];
                        pte_valid <= 1'b1;
                        done      <= 1'b1;
                        state_q   <= IDLE;
                    end else if (index_q == INDEX_WIDTH'(PT_ENTRIES - 1)) begin
                        resp_ppn  <= '0;
                        pte_valid <= 1'b0;
                        done      <= 1'b1;
                        state_q   <= IDLE;
                    end else begin
                        index_q <= index_q + 1'b1;
                    end
                end

                default: state_q <= IDLE;
            endcase
        end
    end

endmodule
