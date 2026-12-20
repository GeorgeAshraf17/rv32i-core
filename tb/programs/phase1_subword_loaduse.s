# Directed test 9: byte / half loads and stores combined with load-use stalls
    addi x1, x0, -1        # 0xffffffff
    addi x2, x0, 0x7f
    sw   x1, 0(x0)         # mem[0] = ffffffff
    sw   x2, 4(x0)         # mem[4] = 0000007f
    lb   x3, 0(x0)         # x3 = ffffffff (sign extended)
    add  x4, x3, x2        # stall -> 0x7e
    lbu  x5, 0(x0)         # x5 = 000000ff
    add  x6, x5, x2        # stall -> 0x17e
    lh   x7, 0(x0)         # x7 = ffffffff
    add  x8, x7, x2        # stall -> 0x7e
    lhu  x9, 0(x0)         # x9 = 0000ffff
    add  x10, x9, x2       # stall -> 0x1007e
    addi x11, x0, 0x55
    sb   x11, 8(x0)
    sh   x11, 12(x0)
    lb   x12, 8(x0)        # x12 = 0x55
    sb   x12, 16(x0)       # stall on store data (byte store)
    lh   x13, 12(x0)       # x13 = 0x55
    add  x14, x13, x13     # stall -> 0xaa
    lw   x15, 4(x0)        # x15 = 0x7f
    lbu  x16, 0(x15)       # stall on load base, byte load from 0x7f -> 0
    ebreak
