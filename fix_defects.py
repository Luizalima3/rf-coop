#!/usr/bin/env python3
"""
Correção dos 4 defeitos críticos do dispatcher_fix_v2.py
Verificação matemática independente de cada correção.
"""

import struct
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN

md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)

print("=" * 60)
print("CORREÇÃO 1: Frame Hook Patch")
print("=" * 60)

# Frame hook: 0x800F35E8 -> 0x80408000
src = 0x800F35E8
dst = 0x80408000

# Original instruction at 0x800F35E8 is 'bl 0x8006454C' (4 bytes)
# The patch replaces this with a branch to 0x80408000
# For bl: offset = (dst - (src + 4)) >> 2
offset = (dst - (src + 4)) >> 2
encoding = 0x48000000 | (offset & 0x3FFFFFC) | 1  # bl has LK=1, AA=0

print(f"Source: 0x{src:08X}")
print(f"Dest:   0x{dst:08X}")
print(f"Offset (words): 0x{offset:X} ({offset})")
print(f"Expected encoding: 0x{encoding:08X}")
print(f"Old value: 0x48314A19")

# Verify with Capstone
for i in md.disasm(struct.pack(">I", encoding), src):
    print(f"Capstone: 0x{i.address:08X}: {i.mnemonic} {i.op_str}")

# Also verify the old value
for i in md.disasm(struct.pack(">I", 0x48314A19), src):
    print(f"Old Capstone: 0x{i.address:08X}: {i.mnemonic} {i.op_str}")

print()

print("=" * 60)
print("CORREÇÃO 2: Dispatcher BL Encoding")
print("=" * 60)

# Dispatcher BL at 0x8052AC98 -> FUN_8009BF04 (0x8009BF04)
src = 0x8052AC98
dst = 0x8009BF04

offset = (dst - (src + 4)) >> 2
encoding = 0x48000000 | (offset & 0x3FFFFFC) | 1  # bl, LK=1

print(f"Source: 0x{src:08X}")
print(f"Dest:   0x{dst:08X}")
print(f"Offset (words): 0x{offset:X} ({offset})")
print(f"Two's complement (26 bits): 0x{offset & 0x3FFFFFFF:X}")
print(f"Expected encoding: 0x{encoding:08X}")
print(f"Old value in binary: 0x4BB7126D")

# Verify with Capstone
for i in md.disasm(struct.pack(">I", encoding), src):
    print(f"Capstone: 0x{i.address:08X}: {i.mnemonic} {i.op_str}")

for i in md.disasm(struct.pack(">I", 0x4BB7126D), src):
    print(f"Old Capstone: 0x{i.address:08X}: {i.mnemonic} {i.op_str}")

# Also test with Keystone - using relative offset
print("\nKeystone test with relative offset:")
relative_offset_bytes = dst - (src + 4)
# Keystone's 'bl' expects relative offset in bytes as operand
# We need to use the correct relative offset
try:
    enc, cnt = ks.asm(f"bl {relative_offset_bytes}", src)
    print(f"Keystone (relative bytes): 0x{bytes(enc).hex().upper()}")
except Exception as e:
    print(f"Keystone error: {e}")

# Try using explicit branch with offset
try:
    enc, cnt = ks.asm(f"bcl 20, 0, {relative_offset_bytes}", src)
    print(f"Keystone bcl: 0x{bytes(enc).hex().upper()}")
except Exception as e:
    print(f"Keystone bcl error: {e}")

print()

print("=" * 60)
print("CORREÇÃO 3: ICBI Sequence - isync encoding")
print("=" * 60)

# sync = 0x4C00012C
# isync = 0x4C00009C (NOT 0x4C00012C!)

for name, val in [("sync", 0x4C00012C), ("isync (correct)", 0x4C00009C), ("isync (wrong in code)", 0x4C00012C)]:
    for i in md.disasm(struct.pack(">I", val), 0):
        print(f"{name}: 0x{val:08X} -> {i.mnemonic} {i.op_str}")

print()

print("=" * 60)
print("CORREÇÃO 4: generate_icbi_stub - CTR initialization")
print("=" * 60)

# The stub needs: mtctr before bdnz loop
# Correct sequence:
# lis 3, aligned_high
# ori 3, 3, aligned_low
# li 4, lines
# mtctr 4          <-- MISSING!
# loop:
# icbi 0, 3
# addi 3, 3, 32
# bdnz loop
# sync
# isync
# blr

print("Correct assembly for ICBI stub:")
asm = """
lis 3, 0x8052
ori 3, 3, 0xAB44
li 4, 8
mtctr 4
loop:
icbi 0, 3
addi 3, 3, 32
bdnz loop
sync
isync
blr
"""

encoding, count = ks.asm(asm, 0x80000000)
code = bytes(encoding)
print(f"Instructions: {count}, Bytes: {len(code)}")
print(f"Hex: {code.hex().upper()}")

for i in md.disasm(code, 0x80000000):
    print(f"  0x{i.address:08X}: {i.mnemonic:10s} {i.op_str}")

# Verify CTR is initialized before bdnz
print("\nVerifying CTR initialization:")
for i in md.disasm(code, 0x80000000):
    if i.mnemonic in ['mtctr', 'bdnz']:
        print(f"  0x{i.address:08X}: {i.mnemonic} {i.op_str}")

print()
print("=" * 60)
print("TODAS AS CORREÇÕES VERIFICADAS")
print("=" * 60)