	.file	"program.c"
	.option nopic
	.text
	.align	1
	.globl	main
	.type	main, @function
main:
	addi	sp,sp,-48            # Выделение стека
	sd	ra,40(sp)            # Сохранение return address
	sd	s0,32(sp)            # Сохранение frame pointer
	addi	s0,sp,48
	li	a5,1                 # char type = 1
	sb	a5,-17(s0)           # Сохранение type
	li	a5,10                # int m1 = 10
	sw	a5,-20(s0)           # Сохранение m1
	lla	a5,.LC0              # Загрузка адреса константы 5.0
	fld	fa5,0(a5)            # Загрузка 5.0 в f-регистр
	fsd	fa5,-32(s0)          # Сохранение m2
	lla	a5,.LC1              # 2.0
	fld	fa5,0(a5)
	fsd	fa5,-40(s0)          # Сохранение r
	lla	a5,.LC2              # 6.0
	fld	fa5,0(a5)
	fsd	fa5,-48(s0)          # Сохранение G
	lw	a5,-20(s0)           # Загрузка m1 (int)
	fcvt.d.w	fa5,a5       # Конвертация int -> double
	fld	fa4,-32(s0)          # Загрузка m2
	fmul.d	fa5,fa5,fa4      # m1 * m2
	fld	fa4,-48(s0)          # Загрузка G
	fmul.d	fa5,fa5,fa4      # * G
	fld	fa4,-40(s0)          # Загрузка r
	fld	fa3,-40(s0)          # Загрузка r
	fmul.d	fa4,fa4,fa3      # r * r
	fdiv.d	fa5,fa5,fa4      # Деление
	fsd	fa5,-56(s0)          # Сохранение force
	lbu	a5,-17(s0)           # Загрузка type
	sext.w	a5,a5
	li	a4,1
	bne	a5,a4,.L2            # if (type != 1) skip
	fld	fa5,-56(s0)          # Загрузка force
	fld	fa4,.LC3             # Загрузка 1.0
	fadd.d	fa5,fa5,fa4      # force + 1.0
	fsd	fa5,-56(s0)
.L2:
	fld	fa5,-56(s0)          # Загрузка результата
	fcvt.w.d	a5,fa5       # Конвертация double -> int для return
	mv	a0,a5
	ld	ra,40(sp)            # Восстановление стека
	ld	s0,32(sp)
	addi	sp,sp,48
	jr	ra                   # Возврат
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
	.ident	"GCC: (GNU) 11.2.0"