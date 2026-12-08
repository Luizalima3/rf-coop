#!/usr/bin/env python3
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN

asm = """
# Prologue: frame 144 bytes (0x90), LR at 132(1) = 0x84
stwu 1, -144(1)
mflr 0
stw 0, 132(1)
stmw 14, 16(1)
stw 29, 8(1)
stw 30, 12(1)
stw 31, 20(1)
stw 3, 24(1)

# Save r4-r12 in 0x70..0x8C (nao sobrepoe stmw area 0x10..0x4F)
stw 4, 112(1)   # 0x70
stw 5, 116(1)   # 0x74
stw 5, 120(1)   # 0x78
stw 7, 124(1)   # 0x7C
stw 8, 128(1)   # 0x80
stw 9, 132(1)   # 0x84
stw 10, 136(1)  # 0x88
stw 11, 140(1)  # 0x8C
stw 12, 144(1)  # 0x90
stw 12, 148(1)  # 0x94

mfctr 0
stw 0, 64(1)
mfcr 0
stw 0, 68(1)

# Check mailbox 0x80408260 flag
lis 14, 0x8040
ori 14, 14, 0x8260
lwz 0, 0(14)
cmpwi 0, 0
beq exit_dispatcher

# Clear flag
li 0, 0
stw 0, 0(14)

# Load cmd (+4), A (+8), B (+C), C (+10)
lwz 3, 4(14)    # cmd -> r3 (temp)
lwz 4, 8(14)    # A -> r4 (temp)
lwz 5, 12(14)   # B
lwz 6, 16(14)   # C

# Save cmd in r28, A in r29
mr 28, 3
mr 29, 4

# r3 = ctrl2 (0x8048A100)
lis 3, 0x8048
ori 3, 3, 0xA100
# r4 = code (cmd)
mr 4, 28
# r5 = value (A)
mr 5, 29

# Call FUN_8009BF04(ctrl, code, value)
# Correct encoding: src=0x80408288, dst=0x8009BF04
# offset = (dst - (src + 4)) >> 2 = -897250
# 24-bit two's complement: 0xF24F1E
# encoding = 0x48000000 | (0xF24F1E << 2) | 1 = 0x4BC93C79 (LK=1)
bl 0x8009BF04

exit_dispatcher:
# Restore CTR, CR
lwz 0, 64(1)
mtctr 0
lwz 0, 68(1)
mtcrf 255, 0

# Restore r3-r12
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

# Restore r29-r31
lwz 29, 8(1)
lwz 30, 12(1)
lwz 31, 20(1)

# Restore r14-r28
lmw 14, 16(1)

# Restore LR
lwz 0, 132(1)
mtlr 0
addi 1, 1, 144
blr
nop
nop
nop
"""

from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)

try:
    encoding, count = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN).asm(_, 0x804083F0)
    print("Success!")
    print(f"Bytes: {len(encoding)}")
except Exception as e:
    print(f"Error: {e}")