.section .text.init
.global _start
_start:
 la sp, stack_top
 call boot
1: j 1b
