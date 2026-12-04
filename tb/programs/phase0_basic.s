# ============================================================
# phase0_basic.s — Phase 0 Hazard-Free Smoke Test
# ------------------------------------------------------------
# Phase 0 purpose:
#   Write a simple, hazard-free RV32I assembly program to
#   verify that the unmodified starter datapath (IF -> ID ->
#   EX -> MEM -> WB) works before implementing Phase 1.
#
# Guidelines:
#   - Space every producer and consumer by at least 3
#     independent instructions (or `nop`s) so no forwarding
#     or load-use stalling is needed.
#   - Exercise basic ALU ops (e.g., addi, add, sub, xor),
#     upper immediates (lui), and memory access (sw, lw).
#   - End the program with `ebreak` for a clean simulation halt.
#
# Run with:
#   make test PROGRAM=tb/programs/phase0_basic.s
# ============================================================

    # Every consumer has at least three intervening instructions.
    addi x1, x0, 12
    addi x2, x0, 5
    lui  x3, 0x12345000   # assembler takes hexadecimal upper immediates in place
    addi x4, x0, -8
    nop

    add  x5, x1, x2       # 17
    sub  x6, x1, x2       # 7
    xor  x7, x1, x2       # 9
    and  x8, x1, x2       # 4
    or   x9, x1, x2       # 13
    slli x10, x2, 2       # 20
    srli x11, x1, 2       # 3
    srai x12, x4, 1       # -4
    slt  x13, x4, x2      # 1 (signed)
    sltu x14, x4, x2      # 0 (unsigned)
    addi x15, x3, 0x678   # 0x12345678

    sw   x5, 0(x0)        # memory[0] = 17
    sw   x6, 4(x0)        # memory[4] = 7
    sw   x7, 8(x0)        # memory[8] = 9
    sw   x15, 12(x0)      # memory[12] = 0x12345678

    lw   x16, 0(x0)       # 17
    lw   x17, 4(x0)       # 7
    lw   x18, 8(x0)       # 9
    lw   x19, 12(x0)      # 0x12345678
    nop
    add  x20, x16, x17    # 24; load results are now available
    nop
    nop
    nop
    sw   x20, 16(x0)      # memory[16] = 24
    nop
    nop
    nop
    lw   x21, 16(x0)      # 24; verify the final store

# ============================================================
# Phase 0 - Basic RV32I Pipeline Test
# ============================================================

    # Initialize registers
    addi x1, x0, 10
    addi x2, x0, 3
    addi x3, x0, 7
    addi x4, x0, 2

    # Give x2 enough separation before using it
    addi x0, x0, 0

    # Test ADD: x5 = 10 + 3 = 13
    add x5, x1, x2

    # Independent instructions
    addi x6, x0, 20
    addi x7, x0, 5
    addi x8, x0, 12

    # Test SUB: x9 = 13 - 2 = 11
    sub x9, x5, x4

    # Independent instructions
    addi x11, x0, 1
    addi x12, x0, 2
    addi x13, x0, 3

    # Test XOR: x14 = 11 XOR 7 = 12
    xor x14, x9, x3

    # Test LUI: x10 = 0x00001000
    lui x10, 0x1

    # Independent instructions before SW
    addi x16, x0, 11
    addi x17, x0, 22
    addi x18, x0, 33

    # Test SW: memory[0x1000] = x14
    sw x14, 0(x10)

    # Independent instructions before LW
    addi x20, x0, 4
    addi x21, x0, 5
    addi x22, x0, 6

    # Test LW: x19 = memory[0x1000]
    lw x19, 0(x10)

    # Independent instructions before using loaded value
    addi x23, x0, 7
    addi x24, x0, 8
    addi x25, x0, 9

    # Verify loaded value: x26 = x19
    add x26, x19, x0

    # End simulation
    ebreak
