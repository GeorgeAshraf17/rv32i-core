# Legal shift-immediates must still decode and match the golden model.
    addi x1, x0, -16
    addi x2, x0, 5
    nop
    nop
    nop
    slli x3, x2, 4
    srli x4, x1, 2
    srai x5, x1, 2
    slli x6, x2, 31
    srli x7, x1, 31
    srai x8, x1, 31
    nop
    nop
    nop
    sw x3, 0(x0)
    sw x4, 4(x0)
    sw x5, 8(x0)
    sw x6, 12(x0)
    sw x7, 16(x0)
    sw x8, 20(x0)
    ebreak
