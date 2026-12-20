# Directed test 7: load result consumed one / two instructions later (no stall needed)
#   gap of 1 instruction -> load data arrives through MEM/WB forwarding
#   gap of 2 instructions -> load data arrives through the regfile WB-to-ID bypass
    addi x1, x0, 20
    sw   x1, 0(x0)         # mem[0] = 20
    lw   x2, 0(x0)         # x2 = 20
    addi x3, x0, 1         # one independent instruction
    add  x4, x2, x3        # MEM/WB fwd of load data on rs1 -> 21
    lw   x5, 0(x0)         # x5 = 20
    addi x6, x0, 2
    addi x7, x0, 3
    add  x8, x5, x6        # two instructions apart (WB-to-ID bypass) -> 22
    lw   x9, 0(x0)         # x9 = 20
    addi x10, x0, 5
    add  x11, x10, x9      # MEM/WB fwd of load data on rs2 -> 25
    ebreak
