# phase0_basic.s - hazard-free smoke test
# Rule: >= 3 nops between every register write and its first read
# (including lw -> use). No branches, no exceptions. Ends in ebreak.

    # 1. Load immediates
    addi x1, x0, 7
    addi x2, x0, 12
    addi x3, x0, -5
    lui  x4, 0x12345000     # asm.py: a 0x... operand is already shifted
    nop
    nop
    nop

    # 2. R-type ALU
    add  x5, x1, x2
    sub  x6, x2, x1
    xor  x7, x1, x2
    or   x8, x1, x2
    and  x9, x1, x2
    slt  x10, x3, x1
    sltu x11, x3, x1
    nop
    nop
    nop

    # 3. I-type ALU and shifts
    addi x12, x5, 100
    andi x13, x8, 0x0C
    ori  x14, x1, 0x30
    xori x15, x2, 0x0F
    slli x16, x1, 4
    srli x17, x3, 4
    srai x18, x3, 4
    nop
    nop
    nop

    # 4. Build 0x12345678
    addi x19, x4, 0x678
    nop
    nop
    nop

    # 5. Memory: sw then lw
    sw   x19, 0(x0)
    sw   x5,  4(x0)
    sw   x3,  8(x0)
    nop
    nop
    nop
    lw   x20, 0(x0)
    lw   x21, 4(x0)
    lw   x22, 8(x0)
    nop
    nop
    nop

    # 6. Use the loaded values
    add  x23, x20, x21
    sub  x24, x22, x21
    nop
    nop
    nop
    sw   x23, 12(x0)
    nop
    nop
    nop

    ebreak

