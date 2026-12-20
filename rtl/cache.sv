// Two-way set-associative, write-through/write-allocate data cache.
// Default geometry: 8 sets x 2 ways x 16 bytes = 256 bytes.
module cache #(
    parameter int NUM_SETS = 8,
    parameter int BLOCK_SIZE = 16,
    parameter int ASSOC = 2
) (
    input  logic clk, rst_n,
    input  logic req_valid,
    input  logic req_we,
    input  logic [31:0] req_addr,
    input  logic [31:0] req_wdata,
    input  logic [1:0] req_size,
    input  logic req_unsigned,
    output logic [31:0] resp_rdata,
    output logic resp_ready,
    output logic mem_req_valid,
    output logic mem_req_we,
    output logic [31:0] mem_req_addr,
    output logic [31:0] mem_req_wdata,
    output logic [1:0] mem_req_size,
    output logic mem_req_unsigned,
    input  logic [31:0] mem_resp_rdata,
    input  logic mem_resp_ready,
    output logic perf_access,
    output logic perf_hit,
    output logic perf_miss,
    output logic perf_refill
);
    localparam int OFF_BITS = $clog2(BLOCK_SIZE);
    localparam int SET_BITS = $clog2(NUM_SETS);
    localparam int WORDS = BLOCK_SIZE / 4;
    localparam int TAG_BITS = 32 - OFF_BITS - SET_BITS;

    typedef enum logic [2:0] {IDLE, REFILL, WRITE_THROUGH, RESP} state_t;
    state_t state;

    logic valid [0:NUM_SETS-1][0:ASSOC-1];
    logic [TAG_BITS-1:0] tags [0:NUM_SETS-1][0:ASSOC-1];
    logic [31:0] data [0:NUM_SETS-1][0:ASSOC-1][0:WORDS-1];
    logic lru [0:NUM_SETS-1];

    logic [31:0] addr_q, wdata_q;
    logic we_q, unsigned_q;
    logic [1:0] size_q;
    logic [SET_BITS-1:0] set_q;
    logic [TAG_BITS-1:0] tag_q;
    logic [OFF_BITS-1:0] offset_q;
    logic [((WORDS <= 1) ? 1 : $clog2(WORDS))-1:0] refill_word;
    logic victim_way;
    logic hit;
    logic hit_way;
    logic [SET_BITS-1:0] lookup_set;
    logic [TAG_BITS-1:0] lookup_tag;
    logic [31:0] response_q;
    logic [31:0] refill_base;

    function automatic [31:0] extend_load(
        input logic [31:0] word,
        input logic [1:0] size,
        input logic uns,
        input logic [1:0] lane
    );
        logic [7:0] b;
        logic [15:0] h;
        begin
            b = word[8*int'(lane) +: 8];
            h = word[16*int'(lane[1]) +: 16];
            case (size)
                2'b00: extend_load = uns ? {24'b0,b} : {{24{b[7]}},b};
                2'b01: extend_load = uns ? {16'b0,h} : {{16{h[15]}},h};
                default: extend_load = word;
            endcase
        end
    endfunction

    function automatic [31:0] merge_store(
        input logic [31:0] old_word,
        input logic [31:0] new_data,
        input logic [1:0] size,
        input logic [1:0] lane
    );
        logic [31:0] v;
        integer i;
        begin
            v = old_word;
                     case (size)
                2'b00: begin
                    v[8*int'(lane) +: 8] = new_data[7:0];
                end

                2'b01: begin
                    v[8*int'(lane) +: 8] = new_data[7:0];
                    v[8*(int'(lane)+1) +: 8] = new_data[15:8];
                end

                default: begin
                    v = new_data;
                end
            endcase

            merge_store = v;
        end
    endfunction

    always_comb begin
        lookup_set = ((state == IDLE) && req_valid) ?
                     req_addr[OFF_BITS +: SET_BITS] : set_q;
        lookup_tag = ((state == IDLE) && req_valid) ?
                     req_addr[31 -: TAG_BITS] : tag_q;
        hit = 1'b0;
        hit_way = 1'b0;
        for (int w = 0; w < ASSOC; w++) begin
            if (valid[lookup_set][w] && tags[lookup_set][w] == lookup_tag) begin
                hit = 1'b1;
                hit_way = 1'(w);
            end
        end
    end

    assign refill_base = {addr_q[31:OFF_BITS], {OFF_BITS{1'b0}}};
    assign perf_access = (state == IDLE) && req_valid;
    assign perf_hit = perf_access && hit;
    assign perf_miss = perf_access && !hit;
    assign perf_refill = (state == REFILL) && mem_resp_ready &&
                            &refill_word;
    always_comb begin
        resp_rdata = response_q;
        resp_ready = (state == RESP);
        mem_req_valid = 1'b0;
        mem_req_we = 1'b0;
        mem_req_addr = 32'b0;
        mem_req_wdata = 32'b0;
        mem_req_size = 2'b10;
        mem_req_unsigned = 1'b1;
        if (state == REFILL) begin
            mem_req_valid = 1'b1;
            mem_req_addr = refill_base + (32'(refill_word) << 2);
        end else if (state == WRITE_THROUGH) begin
            mem_req_valid = 1'b1;
            mem_req_we = 1'b1;
            mem_req_addr = addr_q;
            mem_req_wdata = wdata_q;
            mem_req_size = size_q;
        end
    end

    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            state <= IDLE;
            addr_q <= '0; wdata_q <= '0; we_q <= 0; unsigned_q <= 0;
            size_q <= 0; set_q <= 0; tag_q <= 0; offset_q <= 0;
            refill_word <= 0; victim_way <= 0; response_q <= 0;
            for (int s = 0; s < NUM_SETS; s++) begin
                lru[s] <= 0;
                for (int w = 0; w < ASSOC; w++) begin
                    valid[s][w] <= 0;
                    tags[s][w] <= '0;
                    for (int k = 0; k < WORDS; k++) data[s][w][k] <= '0;
                end
            end
        end else begin
            case (state)
                IDLE: if (req_valid) begin
                    addr_q <= req_addr;
                    wdata_q <= req_wdata;
                    we_q <= req_we;
                    size_q <= req_size;
                    unsigned_q <= req_unsigned;
                    set_q <= req_addr[OFF_BITS +: SET_BITS];
                    tag_q <= req_addr[31 -: TAG_BITS];
                    offset_q <= req_addr[OFF_BITS-1:0];
                    if (hit) begin
                        lru[lookup_set] <= ~hit_way;
                        if (req_we) begin
                            data[lookup_set][hit_way][req_addr[OFF_BITS-1:2]] <=
                                merge_store(data[lookup_set][hit_way][req_addr[OFF_BITS-1:2]],
                                            req_wdata, req_size, req_addr[1:0]);
                            state <= WRITE_THROUGH;
                        end else begin
                            response_q <= extend_load(
                                data[lookup_set][hit_way][req_addr[OFF_BITS-1:2]],
                                req_size, req_unsigned, req_addr[1:0]);
                            state <= RESP;
                        end
                    end else begin
                        victim_way <= lru[req_addr[OFF_BITS +: SET_BITS]];
                        refill_word <= '0;
                        state <= REFILL;
                    end
                end
                REFILL: if (mem_resp_ready) begin
                    data[set_q][victim_way][refill_word] <= mem_resp_rdata;
                    if (&refill_word) begin
                        valid[set_q][victim_way] <= 1'b1;
                        tags[set_q][victim_way] <= tag_q;
                        lru[set_q] <= ~victim_way;
                        if (we_q) begin
                            data[set_q][victim_way][offset_q[OFF_BITS-1:2]] <=
                                merge_store(
                                  (offset_q[OFF_BITS-1:2] == refill_word) ?
                                      mem_resp_rdata :
                                      data[set_q][victim_way][offset_q[OFF_BITS-1:2]],
                                  wdata_q, size_q, offset_q[1:0]);
                            state <= WRITE_THROUGH;
                        end else begin
                            response_q <= extend_load(
                                (offset_q[OFF_BITS-1:2] == refill_word) ?
                                    mem_resp_rdata :
                                    data[set_q][victim_way][offset_q[OFF_BITS-1:2]],
                                size_q, unsigned_q, offset_q[1:0]);
                            state <= RESP;
                        end
                    end else refill_word <= refill_word + 1'b1;
                end
                WRITE_THROUGH: if (mem_resp_ready) state <= RESP;
                RESP: state <= IDLE;
                default: state <= IDLE;
            endcase
        end
    end
endmodule
