# Phase 2 trap test: br_nottaken_misaligned
addi x1, x0, 1
.word 0x00001363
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
nop
addi x20, x0, 7
lw x21, 0(x0)
ebreak
