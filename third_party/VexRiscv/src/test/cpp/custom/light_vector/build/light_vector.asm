
build/light_vector.elf:     file format elf32-littleriscv


Disassembly of section .crt_section:

00000000 <_start>:
   0:	00100e13          	li	t3,1
   4:	00400093          	li	ra,4
   8:	7c009073          	csrw	0x7c0,ra
   c:	00000513          	li	a0,0
  10:	00100593          	li	a1,1
  14:	00200613          	li	a2,2
  18:	00300693          	li	a3,3
  1c:	00400713          	li	a4,4
  20:	00a00793          	li	a5,10
  24:	01400813          	li	a6,20
  28:	01e00893          	li	a7,30
  2c:	02800913          	li	s2,40
  30:	00a58033          	.word	0x00a58033
  34:	00b60033          	.word	0x00b60033
  38:	00c68033          	.word	0x00c68033
  3c:	00d70033          	.word	0x00d70033
  40:	02a78033          	.word	0x02a78033
  44:	02b80033          	.word	0x02b80033
  48:	02c88033          	.word	0x02c88033
  4c:	02d90033          	.word	0x02d90033
  50:	20000033          	.word	0x20000033
  54:	7c1029f3          	csrr	s3,0x7c1
  58:	0019fa13          	andi	s4,s3,1
  5c:	120a1863          	bnez	s4,18c <fail>
  60:	0019da13          	srli	s4,s3,0x1
  64:	001a7a13          	andi	s4,s4,1
  68:	120a0263          	beqz	s4,18c <fail>
  6c:	7c1029f3          	csrr	s3,0x7c1
  70:	0019da13          	srli	s4,s3,0x1
  74:	001a7a13          	andi	s4,s4,1
  78:	100a1a63          	bnez	s4,18c <fail>
  7c:	00200e13          	li	t3,2
  80:	00b00a93          	li	s5,11
  84:	0c050b33          	.word	0x0c050b33
  88:	115b1263          	bne	s6,s5,18c <fail>
  8c:	01600a93          	li	s5,22
  90:	0c058b33          	.word	0x0c058b33
  94:	0f5b1c63          	bne	s6,s5,18c <fail>
  98:	02100a93          	li	s5,33
  9c:	0c060b33          	.word	0x0c060b33
  a0:	0f5b1663          	bne	s6,s5,18c <fail>
  a4:	02c00a93          	li	s5,44
  a8:	0c068b33          	.word	0x0c068b33
  ac:	0f5b1063          	bne	s6,s5,18c <fail>
  b0:	00300e13          	li	t3,3
  b4:	22000033          	.word	0x22000033
  b8:	00a00a93          	li	s5,10
  bc:	0c050b33          	.word	0x0c050b33
  c0:	0d5b1663          	bne	s6,s5,18c <fail>
  c4:	02800a93          	li	s5,40
  c8:	0c058b33          	.word	0x0c058b33
  cc:	0d5b1063          	bne	s6,s5,18c <fail>
  d0:	05a00a93          	li	s5,90
  d4:	0c060b33          	.word	0x0c060b33
  d8:	0b5b1a63          	bne	s6,s5,18c <fail>
  dc:	0a000a93          	li	s5,160
  e0:	0c068b33          	.word	0x0c068b33
  e4:	0b5b1463          	bne	s6,s5,18c <fail>
  e8:	00400e13          	li	t3,4
  ec:	06400b93          	li	s7,100
  f0:	0c800c13          	li	s8,200
  f4:	12c00c93          	li	s9,300
  f8:	19000d13          	li	s10,400
  fc:	04ab8033          	.word	0x04ab8033
 100:	04bc0033          	.word	0x04bc0033
 104:	04cc8033          	.word	0x04cc8033
 108:	04dd0033          	.word	0x04dd0033
 10c:	24000033          	.word	0x24000033
 110:	06e00a93          	li	s5,110
 114:	0c050b33          	.word	0x0c050b33
 118:	075b1a63          	bne	s6,s5,18c <fail>
 11c:	0f000a93          	li	s5,240
 120:	0c058b33          	.word	0x0c058b33
 124:	075b1463          	bne	s6,s5,18c <fail>
 128:	18600a93          	li	s5,390
 12c:	0c060b33          	.word	0x0c060b33
 130:	055b1e63          	bne	s6,s5,18c <fail>
 134:	23000a93          	li	s5,560
 138:	0c068b33          	.word	0x0c068b33
 13c:	055b1863          	bne	s6,s5,18c <fail>
 140:	00500e13          	li	t3,5
 144:	26000ab3          	.word	0x26000ab3
 148:	12c00b13          	li	s6,300
 14c:	056a9063          	bne	s5,s6,18c <fail>
 150:	00600e13          	li	t3,6
 154:	00300093          	li	ra,3
 158:	7c009073          	csrw	0x7c0,ra
 15c:	00001bb7          	lui	s7,0x1
 160:	234b8b93          	addi	s7,s7,564 # 1234 <pass+0x109c>
 164:	04db8033          	.word	0x04db8033
 168:	20000033          	.word	0x20000033
 16c:	02c00a93          	li	s5,44
 170:	0c060b33          	.word	0x0c060b33
 174:	015b1c63          	bne	s6,s5,18c <fail>
 178:	00001ab7          	lui	s5,0x1
 17c:	234a8a93          	addi	s5,s5,564 # 1234 <pass+0x109c>
 180:	0c068b33          	.word	0x0c068b33
 184:	015b1463          	bne	s6,s5,18c <fail>
 188:	0100006f          	j	198 <pass>

0000018c <fail>:
 18c:	f0100137          	lui	sp,0xf0100
 190:	f2410113          	addi	sp,sp,-220 # f00fff24 <pass+0xf00ffd8c>
 194:	01c12023          	sw	t3,0(sp)

00000198 <pass>:
 198:	f0100137          	lui	sp,0xf0100
 19c:	f2010113          	addi	sp,sp,-224 # f00fff20 <pass+0xf00ffd88>
 1a0:	00012023          	sw	zero,0(sp)
 1a4:	00000013          	nop
 1a8:	00000013          	nop
 1ac:	00000013          	nop
 1b0:	00000013          	nop
 1b4:	00000013          	nop
 1b8:	00000013          	nop
