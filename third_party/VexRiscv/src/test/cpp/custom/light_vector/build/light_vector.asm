
build/light_vector.elf:     file format elf32-littleriscv


Disassembly of section .crt_section:

00000000 <_start>:
   0:	00100e13          	li	t3,1
   4:	00000513          	li	a0,0
   8:	00100593          	li	a1,1
   c:	00200613          	li	a2,2
  10:	00300693          	li	a3,3
  14:	00400713          	li	a4,4
  18:	00a00793          	li	a5,10
  1c:	01400813          	li	a6,20
  20:	01e00893          	li	a7,30
  24:	02800913          	li	s2,40
  28:	50a5800b          	.word	0x50a5800b
  2c:	50b6000b          	.word	0x50b6000b
  30:	50c6800b          	.word	0x50c6800b
  34:	50d7000b          	.word	0x50d7000b
  38:	52a7800b          	.word	0x52a7800b
  3c:	52b8000b          	.word	0x52b8000b
  40:	52c8800b          	.word	0x52c8800b
  44:	52d9000b          	.word	0x52d9000b
  48:	00100a93          	li	s5,1
  4c:	58050b0b          	.word	0x58050b0b
  50:	115b1463          	bne	s6,s5,158 <fail>
  54:	00a00a93          	li	s5,10
  58:	5a050b0b          	.word	0x5a050b0b
  5c:	0f5b1e63          	bne	s6,s5,158 <fail>
  60:	6000000b          	.word	0x6000000b
  64:	00200e13          	li	t3,2
  68:	00b00a93          	li	s5,11
  6c:	5c050b0b          	.word	0x5c050b0b
  70:	0f5b1463          	bne	s6,s5,158 <fail>
  74:	01600a93          	li	s5,22
  78:	5c058b0b          	.word	0x5c058b0b
  7c:	0d5b1e63          	bne	s6,s5,158 <fail>
  80:	02100a93          	li	s5,33
  84:	5c060b0b          	.word	0x5c060b0b
  88:	0d5b1863          	bne	s6,s5,158 <fail>
  8c:	02c00a93          	li	s5,44
  90:	5c068b0b          	.word	0x5c068b0b
  94:	0d5b1263          	bne	s6,s5,158 <fail>
  98:	00300e13          	li	t3,3
  9c:	6200000b          	.word	0x6200000b
  a0:	00a00a93          	li	s5,10
  a4:	5c050b0b          	.word	0x5c050b0b
  a8:	0b5b1863          	bne	s6,s5,158 <fail>
  ac:	02800a93          	li	s5,40
  b0:	5c058b0b          	.word	0x5c058b0b
  b4:	0b5b1263          	bne	s6,s5,158 <fail>
  b8:	05a00a93          	li	s5,90
  bc:	5c060b0b          	.word	0x5c060b0b
  c0:	095b1c63          	bne	s6,s5,158 <fail>
  c4:	0a000a93          	li	s5,160
  c8:	5c068b0b          	.word	0x5c068b0b
  cc:	095b1663          	bne	s6,s5,158 <fail>
  d0:	00400e13          	li	t3,4
  d4:	06400b93          	li	s7,100
  d8:	0c800c13          	li	s8,200
  dc:	12c00c93          	li	s9,300
  e0:	19000d13          	li	s10,400
  e4:	54ab800b          	.word	0x54ab800b
  e8:	54bc000b          	.word	0x54bc000b
  ec:	54cc800b          	.word	0x54cc800b
  f0:	54dd000b          	.word	0x54dd000b
  f4:	6400000b          	.word	0x6400000b
  f8:	06e00a93          	li	s5,110
  fc:	5c050b0b          	.word	0x5c050b0b
 100:	055b1c63          	bne	s6,s5,158 <fail>
 104:	0f000a93          	li	s5,240
 108:	5c058b0b          	.word	0x5c058b0b
 10c:	055b1663          	bne	s6,s5,158 <fail>
 110:	18600a93          	li	s5,390
 114:	5c060b0b          	.word	0x5c060b0b
 118:	055b1063          	bne	s6,s5,158 <fail>
 11c:	23000a93          	li	s5,560
 120:	5c068b0b          	.word	0x5c068b0b
 124:	035b1a63          	bne	s6,s5,158 <fail>
 128:	00500e13          	li	t3,5
 12c:	66000a8b          	.word	0x66000a8b
 130:	12c00b13          	li	s6,300
 134:	036a9263          	bne	s5,s6,158 <fail>
 138:	00600e13          	li	t3,6
 13c:	00001bb7          	lui	s7,0x1
 140:	234b8b93          	addi	s7,s7,564 # 1234 <pass+0x10cc>
 144:	54eb800b          	.word	0x54eb800b
 148:	00000a93          	li	s5,0
 14c:	5c070b0b          	.word	0x5c070b0b
 150:	015b1463          	bne	s6,s5,158 <fail>
 154:	0140006f          	j	168 <pass>

00000158 <fail>:
 158:	f0100137          	lui	sp,0xf0100
 15c:	f2410113          	addi	sp,sp,-220 # f00fff24 <pass+0xf00ffdbc>
 160:	01c12023          	sw	t3,0(sp)
 164:	0000006f          	j	164 <fail+0xc>

00000168 <pass>:
 168:	f0100137          	lui	sp,0xf0100
 16c:	f2010113          	addi	sp,sp,-224 # f00fff20 <pass+0xf00ffdb8>
 170:	00012023          	sw	zero,0(sp)
 174:	0000006f          	j	174 <pass+0xc>
 178:	00000013          	nop
 17c:	00000013          	nop
 180:	00000013          	nop
 184:	00000013          	nop
 188:	00000013          	nop
 18c:	00000013          	nop
