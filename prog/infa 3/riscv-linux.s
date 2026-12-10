	.file	"op1.c"
	.option pic
	.attribute arch, "rv64i2p1_m2p0_a2p1_f2p2_d2p2_c2p0_zicsr2p0_zifencei2p0_zmmul1p0_zaamo1p0_zalrsc1p0_zca1p0_zcd1p0"
	.attribute unaligned_access, 0
	.attribute stack_align, 16
	.text
	.align	1
	.globl	main
	.type	main, @function
main:
.LFB0:
	.cfi_startproc
	addi	sp,sp,-64
	.cfi_def_cfa_offset 64
	sd	ra,56(sp)
	sd	s0,48(sp)
	.cfi_offset 1, -8
	.cfi_offset 8, -16
	addi	s0,sp,64
	.cfi_def_cfa 8, 0
	li	a5,1
	sb	a5,-25(s0)
	li	a5,10
	sw	a5,-32(s0)
	lla	a5,.LC0
	fld	fa5,0(a5)
	fsd	fa5,-40(s0)
	lla	a5,.LC1
	fld	fa5,0(a5)
	fsd	fa5,-48(s0)
	lla	a5,.LC2
	fld	fa5,0(a5)
	fsd	fa5,-56(s0)
	lw	a5,-32(s0)
	fcvt.d.w	fa4,a5
	fld	fa5,-40(s0)
	fmul.d	fa4,fa4,fa5
	fld	fa5,-56(s0)
	fmul.d	fa4,fa4,fa5
	fld	fa5,-48(s0)
	fmul.d	fa5,fa5,fa5
	fdiv.d	fa5,fa4,fa5
	fsd	fa5,-24(s0)
	lbu	a5,-25(s0)
	andi	a4,a5,0xff
	li	a5,1
	bne	a4,a5,.L2
	fld	fa4,-24(s0)
	lla	a5,.LC3
	fld	fa5,0(a5)
	fadd.d	fa5,fa4,fa5
	fsd	fa5,-24(s0)
.L2:
	fld	fa5,-24(s0)
	fcvt.w.d a5,fa5,rtz
	sext.w	a5,a5
	mv	a0,a5
	ld	ra,56(sp)
	.cfi_restore 1
	ld	s0,48(sp)
	.cfi_restore 8
	.cfi_def_cfa 2, 64
	addi	sp,sp,64
	.cfi_def_cfa_offset 0
	jr	ra
	.cfi_endproc
.LFE0:
	.size	main, .-main
	.section	.rodata
	.align	3
.LC0:
	.word	0
	.word	1075052544
	.align	3
.LC1:
	.word	0
	.word	1073741824
	.align	3
.LC2:
	.word	0
	.word	1075314688
	.align	3
.LC3:
	.word	0
	.word	1072693248
	.ident	"GCC: (GNU) 16.2.1 20260810"
	.section	.note.GNU-stack,"",@progbits
