# Directed test 6: load-use stalls (rs1, rs2, both, sw data, lw base, load over older addi)
    addi x1, x0, 20
    addi x5, x0, 7
    sw   x1, 0(x0)
    sw   x1, 4(x0)
    addi x14, x0, 12
    sw   x14, 8(x0)

    lw   x18, 0(x0)
    add  x19, x18, x5      # stall on rs1 -> 27
    lw   x20, 4(x0)
    add  x21, x5, x20      # stall on rs2 -> 27
    lw   x22, 0(x0)
    add  x23, x22, x22     # stall on both -> 40

    lw   x24, 0(x0)
    sw   x24, 12(x0)       # stall on store data

    lw   x26, 8(x0)       # x26 = 12
    lw   x27, 0(x26)      # stall on load base -> mem[12] = 20

    addi x28, x0, 99
    lw   x28, 4(x0)        # load overrides older ALU writer
    add  x29, x28, x0      # stall -> 20
    ebreak
