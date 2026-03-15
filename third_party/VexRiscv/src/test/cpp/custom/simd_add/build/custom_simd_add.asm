
build/custom_simd_add.elf:     file format elf32-littleriscv


Disassembly of section .crt_section:

80000000 <_start>:
80000000:	00100e13          	li	t3,1
80000004:	060000b3          	.word	0x060000b3
80000008:	08009c63          	bnez	ra,800000a0 <fail>
8000000c:	00200e13          	li	t3,2
80000010:	00000093          	li	ra,0
80000014:	00000113          	li	sp,0
80000018:	062080b3          	.word	0x062080b3
8000001c:	08009263          	bnez	ra,800000a0 <fail>
80000020:	00300e13          	li	t3,3
80000024:	010200b7          	lui	ra,0x1020
80000028:	30408093          	addi	ra,ra,772 # 1020304 <_start-0x7efdfcfc>
8000002c:	00000113          	li	sp,0
80000030:	062081b3          	.word	0x062081b3
80000034:	06119663          	bne	gp,ra,800000a0 <fail>
80000038:	00400e13          	li	t3,4
8000003c:	03061237          	lui	tp,0x3061
80000040:	90c20213          	addi	tp,tp,-1780 # 306090c <_start-0x7cf9f6f4>
80000044:	010200b7          	lui	ra,0x1020
80000048:	30408093          	addi	ra,ra,772 # 1020304 <_start-0x7efdfcfc>
8000004c:	02040137          	lui	sp,0x2040
80000050:	60810113          	addi	sp,sp,1544 # 2040608 <_start-0x7dfbf9f8>
80000054:	062081b3          	.word	0x062081b3
80000058:	04419463          	bne	gp,tp,800000a0 <fail>
8000005c:	00500e13          	li	t3,5
80000060:	ff000237          	lui	tp,0xff000
80000064:	10220213          	addi	tp,tp,258 # ff000102 <pass+0x7f000056>
80000068:	fff00093          	li	ra,-1
8000006c:	00010137          	lui	sp,0x10
80000070:	20310113          	addi	sp,sp,515 # 10203 <_start-0x7ffefdfd>
80000074:	062081b3          	.word	0x062081b3
80000078:	02419463          	bne	gp,tp,800000a0 <fail>
8000007c:	00600e13          	li	t3,6
80000080:	00600293          	li	t0,6
80000084:	00100093          	li	ra,1
80000088:	00200113          	li	sp,2
8000008c:	00300193          	li	gp,3
80000090:	062080b3          	.word	0x062080b3
80000094:	063080b3          	.word	0x063080b3
80000098:	00509463          	bne	ra,t0,800000a0 <fail>
8000009c:	0100006f          	j	800000ac <pass>

800000a0 <fail>:
800000a0:	f0100137          	lui	sp,0xf0100
800000a4:	f2410113          	addi	sp,sp,-220 # f00fff24 <pass+0x700ffe78>
800000a8:	01c12023          	sw	t3,0(sp)

800000ac <pass>:
800000ac:	f0100137          	lui	sp,0xf0100
800000b0:	f2010113          	addi	sp,sp,-224 # f00fff20 <pass+0x700ffe74>
800000b4:	00012023          	sw	zero,0(sp)
800000b8:	00000013          	nop
800000bc:	00000013          	nop
800000c0:	00000013          	nop
800000c4:	00000013          	nop
800000c8:	00000013          	nop
800000cc:	00000013          	nop
