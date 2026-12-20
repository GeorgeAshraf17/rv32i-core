
`timescale 1ns/1ps

module cache #(
    parameter int NUM_SETS   = 8,
    parameter int BLOCK_SIZE = 16,
    parameter int ASSOC      = 2
) (
    input  logic        clk,
    input  logic        rst_n,

    // CPU / MEM-stage interface
    input  logic        req_valid,
    input  logic        req_we,
    input  logic [31:0] req_addr,
    input  logic [31:0] req_wdata,
    input  logic [1:0]  req_size,
    input  logic        req_unsigned,

    output logic [31:0] resp_rdata,
    output logic        resp_ready,

    // Backing-memory interface
    output logic        mem_req_valid,
    output logic        mem_req_we,
    output logic [31:0] mem_req_addr,
    output logic [31:0] mem_req_wdata,
    output logic [1:0]  mem_req_size,

    input  logic [31:0] mem_resp_rdata,
    input  logic        mem_resp_ready,

    // Performance events
    output logic        perf_access,
    output logic        perf_hit,
    output logic        perf_miss,
    output logic        perf_refill
);

    // --------------------------------------------------------
    // Configuration
    // --------------------------------------------------------

    localparam int WORDS = BLOCK_SIZE / 4;
    localparam int OFF_W = $clog2(BLOCK_SIZE);
    localparam int IDX_W = $clog2(NUM_SETS);
    localparam int WORD_W = $clog2(WORDS);
    localparam int TAG_W = 32 - OFF_W - IDX_W;

    // This implementation is specifically designed for 2 ways.
    initial begin
        if (ASSOC != 2)
            $fatal(1, "This cache implementation requires ASSOC=2");
        if (BLOCK_SIZE != 16)
            $fatal(1, "This cache implementation requires BLOCK_SIZE=16");
        if ((NUM_SETS & (NUM_SETS-1)) != 0)
            $fatal(1, "NUM_SETS must be a power of two");
    end

    // --------------------------------------------------------
    // Cache storage
    // --------------------------------------------------------

    logic [TAG_W-1:0] tag_q [NUM_SETS][ASSOC];
    logic             valid_q [NUM_SETS][ASSOC];

    logic [31:0] data_q [NUM_SETS][ASSOC][WORDS];

    // lru_q = way to replace when both ways are valid.
    logic lru_q [NUM_SETS];

    // --------------------------------------------------------
    // Address fields
    // --------------------------------------------------------

    logic [IDX_W-1:0] set;
    logic [TAG_W-1:0] tag;
    logic [WORD_W-1:0] word_idx;
    logic [1:0] byte_off;

    assign set       = req_addr[OFF_W +: IDX_W];
    assign tag       = req_addr[31 -: TAG_W];
    assign word_idx  = req_addr[2 +: WORD_W];
    assign byte_off  = req_addr[1:0];

    // --------------------------------------------------------
    // Lookup
    // --------------------------------------------------------

    logic [1:0] way_hit;
    logic hit;
    logic hit_way;
    logic victim_way;

    logic [31:0] hit_word;
    logic [31:0] shifted_word;
    logic [31:0] load_data;
    logic [31:0] merged_word;

    always_comb begin
        way_hit[0] = valid_q[set][0] &&
                     (tag_q[set][0] == tag);

        way_hit[1] = valid_q[set][1] &&
                     (tag_q[set][1] == tag);
    end

    assign hit = |way_hit;

    // If both ways somehow match, select way 1.
    assign hit_way = way_hit[1];

    assign hit_word = data_q[set][hit_way][word_idx];

    // --------------------------------------------------------
    // Victim selection
    // --------------------------------------------------------

    always_comb begin
        if (!valid_q[set][0])
            victim_way = 1'b0;
        else if (!valid_q[set][1])
            victim_way = 1'b1;
        else
            victim_way = lru_q[set];
    end

    // --------------------------------------------------------
    // Load extraction and extension
    // --------------------------------------------------------

    assign shifted_word =
        hit_word >> (8 * byte_off);

    always_comb begin
        unique case (req_size)
            2'b00: begin
                if (req_unsigned)
                    load_data = {24'b0, shifted_word[7:0]};
                else
                    load_data = {{24{shifted_word[7]}},
                                  shifted_word[7:0]};
            end

            2'b01: begin
                if (req_unsigned)
                    load_data = {16'b0, shifted_word[15:0]};
                else
                    load_data = {{16{shifted_word[15]}},
                                  shifted_word[15:0]};
            end

            default: load_data = hit_word;
        endcase
    end

    // --------------------------------------------------------
    // Store merging
    // --------------------------------------------------------

    always_comb begin
        merged_word = hit_word;

        unique case (req_size)
            2'b00:
                merged_word[8*byte_off +: 8] = req_wdata[7:0];

            2'b01:
                merged_word[16*byte_off[1] +: 16] =
                    req_wdata[15:0];

            default:
                merged_word = req_wdata;
        endcase
    end

    // --------------------------------------------------------
    // FSM
    // --------------------------------------------------------

    typedef enum logic {
        S_LOOKUP,
        S_REFILL
    } state_t;

    state_t state_q;

    logic [IDX_W-1:0] fill_set_q;
    logic [TAG_W-1:0] fill_tag_q;
    logic             fill_way_q;
    logic [WORD_W-1:0] beat_q;

    // Set after a miss. The request is completed after refill.
    logic missed_q;

    // --------------------------------------------------------
    // Request/response control
    // --------------------------------------------------------

    always_comb begin
        resp_ready    = 1'b0;
        resp_rdata    = 32'b0;

        mem_req_valid = 1'b0;
        mem_req_we    = 1'b0;
        mem_req_addr  = req_addr;
        mem_req_wdata = req_wdata;
        mem_req_size  = req_size;

        unique case (state_q)

            S_LOOKUP: begin
                if (req_valid && hit) begin

                    if (req_we) begin
                        // Write-through store.
                        mem_req_valid = 1'b1;
                        mem_req_we    = 1'b1;
                        resp_ready    = mem_resp_ready;
                    end
                    else begin
                        // Load hit: complete immediately.
                        resp_ready = 1'b1;
                        resp_rdata = load_data;
                    end
                end
            end

            S_REFILL: begin
                // Read one complete word from backing memory.
                mem_req_valid = 1'b1;
                mem_req_we    = 1'b0;

                mem_req_addr = {
                    fill_tag_q,
                    fill_set_q,
                    beat_q,
                    2'b00
                };

                mem_req_wdata = 32'b0;
                mem_req_size  = 2'b10;
            end

            default: begin
                // Defaults already applied.
            end

        endcase
    end

    // --------------------------------------------------------
    // Performance events
    // --------------------------------------------------------

    assign perf_access = resp_ready;

    assign perf_hit =
        resp_ready && !missed_q;

    assign perf_miss =
        resp_ready && missed_q;

    assign perf_refill =
        (state_q == S_REFILL) &&
        mem_resp_ready &&
        (beat_q == WORD_W'(WORDS-1));

    // --------------------------------------------------------
    // Sequential logic
    // --------------------------------------------------------

    integer s, w, b;

    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin

            state_q   <= S_LOOKUP;
            fill_set_q <= '0;
            fill_tag_q <= '0;
            fill_way_q <= 1'b0;
            beat_q     <= '0;
            missed_q   <= 1'b0;

            for (s = 0; s < NUM_SETS; s = s + 1) begin
                lru_q[s] <= 1'b0;

                for (w = 0; w < ASSOC; w = w + 1) begin
                    valid_q[s][w] <= 1'b0;
                    tag_q[s][w]   <= '0;

                    for (b = 0; b < WORDS; b = b + 1)
                        data_q[s][w][b] <= '0;
                end
            end

        end
        else begin

            unique case (state_q)

                // --------------------------------------------
                // LOOKUP
                // --------------------------------------------

                S_LOOKUP: begin

                    if (req_valid) begin

                        if (hit) begin

                            if (resp_ready) begin

                                // The other way becomes the LRU victim.
                                lru_q[set] <= ~hit_way;

                                missed_q <= 1'b0;

                                // Update cache data on store hit.
                                if (req_we)
                                    data_q[set][hit_way][word_idx]
                                        <= merged_word;

                            end

                        end
                        else begin

                            // Cache miss: save refill information.
                            fill_set_q <= set;
                            fill_tag_q <= tag;
                            fill_way_q <= victim_way;
                            beat_q     <= '0;

                            missed_q <= 1'b1;

                            // Invalidate victim until refill completes.
                            valid_q[set][victim_way] <= 1'b0;

                            state_q <= S_REFILL;

                        end
                    end
                end

                // --------------------------------------------
                // REFILL
                // --------------------------------------------

                S_REFILL: begin

                    if (mem_resp_ready) begin

                        // Store the returned word in the selected way.
                        data_q[fill_set_q][fill_way_q][beat_q]
                            <= mem_resp_rdata;

                        if (beat_q == WORD_W'(WORDS-1)) begin

                            tag_q[fill_set_q][fill_way_q]
                                <= fill_tag_q;

                            valid_q[fill_set_q][fill_way_q]
                                <= 1'b1;

                            // The other way is now the LRU victim.
                            lru_q[fill_set_q] <= ~fill_way_q;

                            state_q <= S_LOOKUP;

                        end
                        else begin
                            beat_q <= beat_q + WORD_W'(1);
                        end
                    end
                end

                default: begin
                    state_q <= S_LOOKUP;
                end

            endcase
        end
    end

endmodule : cache
