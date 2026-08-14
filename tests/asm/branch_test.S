.section .text
.globl _start

_start:
addi x2, x0, 100
addi x4, x0, 5
sw   x4, 0(x2)
lw   x1, 0(x2)
add  x3, x1, x1