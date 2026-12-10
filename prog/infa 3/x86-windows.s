	.file	"program.c"
	.text
	.globl	main
	.def	main;	.scl	2;	.type	32;	.endef
	.seh_proc	main
main:
	pushq	%rbp
	.seh_pushreg	%rbp
	movq	%rsp, %rbp
	.seh_setframe	%rbp, 0
	subq	$48, %rsp            # Выделение 48 байт (включая shadow space)
	.seh_stackalloc	48
	.seh_endprologue
	movb	$1, -1(%rbp)          # char type = 1
	movl	$10, -8(%rbp)         # int m1 = 10
	movsd	.LC0(%rip), %xmm0     # 5.0
	movsd	%xmm0, -16(%rbp)
	movsd	.LC1(%rip), %xmm0     # 2.0
	movsd	%xmm0, -24(%rbp)
	movsd	.LC2(%rip), %xmm0     # 6.0
	movsd	%xmm0, -32(%rbp)
	movl	-8(%rbp), %eax
	pxor	%xmm0, %xmm0
	cvtsi2sd	%eax, %xmm0
	mulsd	-16(%rbp), %xmm0
	mulsd	-32(%rbp), %xmm0
	movsd	-24(%rbp), %xmm1
	mulsd	-24(%rbp), %xmm1
	divsd	%xmm1, %xmm0
	movsd	%xmm0, -40(%rbp)
	cmpb	$1, -1(%rbp)
	jne	.L2
	movsd	.LC3(%rip), %xmm0
	addsd	-40(%rbp), %xmm0
	movsd	%xmm0, -40(%rbp)
.L2:
	movsd	-40(%rbp), %xmm0
	cvttsd2si	%xmm0, %eax
	addq	$48, %rsp
	popq	%rbp
	ret
	.seh_endproc
	.section .rdata,"dr"
.LC0:
	.long	0
	.long	1075052544
.LC1:
	.long	0
	.long	1073741824
.LC2:
	.long	0
	.long	1075314688
.LC3:
	.long	0
	.long	1072693248
	.ident	"GCC: (GNU) 11.2.0"