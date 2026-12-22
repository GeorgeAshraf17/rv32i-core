# phase3_page_fault.s - faulting accesses (NOT golden-comparable: VPN 0x20 is
# unmapped). Checked against tb/programs/phase3_page_fault.expected.
    lui  x10, 32         # 32<<12 = 0x20000 -> VPN 0x20, unmapped (decimal imm is shifted by asm.py)
    addi x11, x0, 123
    addi x12, x0, 5
    sw   x11, 0(x0)      # OK (VPN0)
    sw   x11, 0(x10)     # PAGE FAULT: must not write memory
    lw   x13, 0(x10)     # PAGE FAULT: must not write x13
    addi x14, x0, 9      # younger instruction still completes (no trap yet)
    lw   x15, 0(x0)      # 123: proves the first store happened
    ebreak