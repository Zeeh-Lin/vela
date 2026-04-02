.section .text.start
.globl _start

_start:
  la sp, __stack_top
  la t0, __bss_start
  la t1, __bss_end

1:
  bgeu t0, t1, 2f
  sw zero, 0(t0)
  addi t0, t0, 4
  j 1b

2:
  call main

  li t0, 0x8000ff00
  li t1, 0x56454c41
  sw t1, 0(t0)
  li t1, 2
  sw t1, 4(t0)
  li t1, -1
  sw t1, 8(t0)
  sw zero, 12(t0)
  sw zero, 16(t0)
  li t1, 0x6d61696e
  sw t1, 20(t0)
  sw zero, 24(t0)

3:
  ebreak
  j 3b
