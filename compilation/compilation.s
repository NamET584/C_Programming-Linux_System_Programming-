	.file	"compilation.c"
	.text
	.globl	a                // global variable a
	.bss
	.align 32
	.type	a, @object
	.size	a, 40           // a = 40 byte because 10 element * 4 bytes = 40
a:
	.zero	40
	.section	.rodata          // read-only data
.LC0:
	.string	"large"            // print "large"
	.text
	.globl	main
	.type	main, @function
main:                        // main function
.LFB0:
	.cfi_startproc
	endbr64
	pushq	%rbp
	.cfi_def_cfa_offset 16
	.cfi_offset 6, -16
	movq	%rsp, %rbp
	.cfi_def_cfa_register 6
	leaq	.LC0(%rip), %rax        // address of LARGE string
	movq	%rax, %rdi              // push it into register rdi
	movl	$0, %eax
	call	printf@PLT              // call printf
	movl	$0, %eax
	popq	%rbp
	.cfi_def_cfa 7, 8
	ret
	.cfi_endproc
.LFE0:
	.size	main, .-main
	.ident	"GCC: (Ubuntu 11.4.0-1ubuntu1~22.04.3) 11.4.0"
	.section	.note.GNU-stack,"",@progbits
	.section	.note.gnu.property,"a"
	.align 8
	.long	1f - 0f
	.long	4f - 1f
	.long	5
0:
	.string	"GNU"
1:
	.align 8
	.long	0xc0000002
	.long	3f - 2f
2:
	.long	0x3
3:
	.align 8
4:
