	.file	"program.c"
	.text
	.globl	main
	.type	main, @function
main:
.LFB0:
	.cfi_startproc
	pushq	%rbp
	.cfi_def_cfa_offset 16
	.cfi_offset 6, -16
	movq	%rsp, %rbp
	.cfi_def_cfa_register 6
	movb	$1, -1(%rbp)          # char type = 1
	movl	$10, -8(%rbp)         # int m1 = 10
	movsd	.LC0(%rip), %xmm0     # Загрузка 5.0 (m2)
	movsd	%xmm0, -16(%rbp)
	movsd	.LC1(%rip), %xmm0     # Загрузка 2.0 (r)
	movsd	%xmm0, -24(%rbp)
	movsd	.LC2(%rip), %xmm0     # Загрузка 6.0 (G)
	movsd	%xmm0, -32(%rbp)
	movl	-8(%rbp), %eax        # Загрузка m1 в eax
	pxor	%xmm0, %xmm0
	cvtsi2sd	%eax, %xmm0   # Конвертация int m1 в double
	mulsd	-16(%rbp), %xmm0      # m1 * m2
	mulsd	-32(%rbp), %xmm0      # * G
	movsd	-24(%rbp), %xmm1      # Загрузка r
	mulsd	-24(%rbp), %xmm1      # r * r
	divsd	%xmm1, %xmm0          # Деление (G*m1*m2) / (r*r)
	movsd	%xmm0, -40(%rbp)      # Сохранение force
	cmpb	$1, -1(%rbp)          # if (type == 1)
	jne	.L2
	movsd	.LC3(%rip), %xmm0     # Загрузка 1.0
	addsd	-40(%rbp), %xmm0      # force + 1.0
	movsd	%xmm0, -40(%rbp)
.L2:
	movsd	-40(%rbp), %xmm0
	cvttsd2si	%xmm0, %eax   # Конвертация double в int для return
	popq	%rbp
	.cfi_def_cfa 7, 8
	ret
	.cfi_endproc
.LFE0:
	.size	main, .-main
	.section	.rodata
.LC0:
	.long	0
	.long	1075052544            # 5.0
.LC1:
	.long	0
	.long	1073741824            # 2.0
.LC2:
	.long	0
	.long	1075314688            # 6.0
.LC3:
	.long	0
	.long	1072693248            # 1.0
	.ident	"GCC: (Ubuntu 11.2.0) 11.2.0"
	.section	.note.GNU-stack,"",@progbits