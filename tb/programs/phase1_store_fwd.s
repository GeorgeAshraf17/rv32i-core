# Directed test 10: forwarding into store data (rs2) and store base (rs1)
    addi x1, x0, 5
    addi x2, x0, 6
    add  x3, x1, x2        # x3 = 11
    sw   x3, 0(x0)         # data via EX/MEM fwd -> mem[0] = 11
    addi x4, x0, 9
    addi x5, x0, 1
    sw   x4, 4(x0)         # data via MEM/WB fwd -> mem[4] = 9
    addi x6, x0, 8
    sw   x6, 0(x6)         # base and data both via EX/MEM fwd -> mem[8] = 8
    addi x7, x0, 16
    addi x8, x0, 77
    sw   x8, 0(x7)         # base via MEM/WB fwd, data via EX/MEM fwd -> mem[16] = 77
    addi x9, x0, 1         # older writer
    addi x9, x0, 20        # newer writer
    sw   x9, 20(x0)        # priority: EX/MEM must win -> mem[20] = 20
    lw   x10, 8(x0)        # x10 = 8
    sw   x2, 0(x10)        # stall on store base -> mem[8] = 6
    lw   x11, 8(x0)        # x11 = 6
    sw   x11, 24(x0)       # stall on store data -> mem[24] = 6
    ebreak
