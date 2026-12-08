#!/usr/bin/env python3
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN

asm_code = """
stwu 1, -144(1)
mflr 0
stw 0, 132(1)
stmw 14, 16(1)
stw 29, 8(1)
stw 30, 12(1)
stw 31, 20(1)
stw 3, 24(1)

stw 4, 112(1)
stw 5, 116(1)
stw 6, 120(1)
stw 7, 124(1)
stw 8, 128(1)
stw 9, 132(1)
stw 10, 136(1)
stw 11, 140(1)
stw 12, 144(1)

mfctr 0
stw 0, 64(1)
mfcr 0
stw 0, 68(1)

lis 14, 0x8040
ori 14, 14, 0x8260
lwz 0, 0(14)
cmpwi 0, 0
beq exit_dispatcher

li 0, 0
stw 0, 0(14)

lwz 3, 4(14)
lwz 4, 8(14)
lwz 5, 12(14)
lwz 6, 16(14)

mr 28, 3
mr 29, 4

lis 3, 0x8048
ori 3, 3, 0xA100
mr 4, 28
mr 5, 29

bl 0x8009BF04

lwz 0, 64(1)
mtctr 0
lwz 0, 68(1)
mtcrf 255, 0

lwz 3, 112(1)
lwz 4, 116(1)
lwz 5, 120(1)
lwz 6, 124(1)
lwz 7, 128(1)
lwz 8, 132(1)
lwz 9, 136(1)
lwz 10, 140(1)
lwz 11, 144(1)
lwz 12, 148(1)

lwz 29, 8(1)
lwz 30, 12(1)
lwz 31, 20(1)

lmw 14, 16(1)

lwz 0, 132(1)
mtlr 0
addi 1, 1, 144
blr
nop
nop
nop
"""

from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN

try:
    ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
    encoding, count = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN).asm(_, 0x804083F0)
    print("Success!")
    print("Bytes:", len(encoding))
    for i in range(0, len(encoding), 4):
        word = encoding[i] << 24 | encoding[i+1] << 16 | encoding[i+2] << 8 | encoding[i+3]
        print("0x{:08X}".format(word))
except Exception as e:
    print("Error:", e)