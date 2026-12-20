# Phase 2 trap test: sw_misaligned
addi x1, x0, 2
addi x3, x0, 55
sw x3, 0(x1)
addi x10, x10, 100
addi x10, x10, 100
ebreak
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
nop
addi x20, x0, 7
lw x21, 0(x0)
ebreak
