.section .text.start
.global _start
_start:
    la sp, _stack_top
    call main
    ebreak

.section .bss
.space 1024
_stack_top:
