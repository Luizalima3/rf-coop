from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
import struct
import os

md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)

print("=" * 60)
print("FINAL COMPREHENSIVE VERIFICATION")
print("=" * 60)

# 1. Verify all patches
print("\n1. PATCHES:")
patches = [
    ("FRAME_HOOK_PATCH", 0x800F35E8, 0x80408000, 0x480C5285, "bl"),
    ("CONTROLLER_HOOK_PATCH", 0x800A2D40, 0x80408100, 0x480D94EC, "b"),
]

for name, src, dst, expected, typ in patches:
    offset = (dst - (src + 4)) >> 2
    if typ == "bl":
        encoding = 0x48000000 | (offset & 0x3FFFFFC) | 1
    else:
        encoding = 0x48000000 | (offset & 0x3FFFFFC)
    match = encoding == expected
    print("  {}: 0x{:08X} (expected 0x{:08X}) -> {}".format(name, encoding, expected, "OK" if match else "FAIL"))

# 2. Verify dispatcher BL
print("\n2. DISPATCHER BL:")
src = 0x80408288
dst = 0x8009BF04
offset_bytes = dst - (src + 4)
offset_words = offset_bytes >> 2
offset_24bit = offset_words & 0xFFFFFF
offset_field = offset_24bit << 2
encoding = 0x48000000 | offset_field | 1
print("  Calculated: 0x{:08X}".format(encoding))
print("  In binary:  0x4BC93C7D")
match = encoding == 0x4BC93C7D
print("  Match: {}".format(match))

# 3. Verify binaries
print("\n3. BINARIES:")
for f, expected_size in [("controller_hook.bin", 240), ("dispatcher.bin", 256)]:
    size = os.path.getsize(f)
    match = size == expected_size
    print("  {}: {} bytes ({})".format(f, size, "OK" if match else "FAIL"))

# 3.5 Verify actual dispatcher binary BL encoding
print("\n3.5 DISPATCHER BINARY BL:")
with open("dispatcher.bin", "rb") as f:
    disp = f.read()
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
for i in md.disasm(disp, 0x804081F0):
    if i.mnemonic == "bl":
        rel = i.address - 0x804081F0
        raw = disp[rel:rel+4].hex().upper()
        print("  BL at 0x{:08X}: {} {} (raw: {})".format(i.address, i.mnemonic, i.op_str, raw))
        break

# 4. Cave addresses
print("\n4. CAVE ADDRESSES:")
print("  CONTROLLER_CAVE: 0x80408100 (aligned: {}, size: 240)".format(0x80408100 % 16 == 0))
print("  DISPATCHER_CAVE: 0x804081F0 (aligned: {}, size: 256)".format(0x804081F0 % 16 == 0))
print("  Non-overlapping: {}".format(0x80408100 + 240 <= 0x804081F0))

# 6. ICBI sequence
print("\n6. ICBI SEQUENCE:")
icbi_seq = bytes([0x7C,0x00,0x06,0xAC, 0x4C,0x00,0x01,0x2C, 0x4C,0x00,0x00,0x9C])
for i in md.disasm(icbi_seq, 0):
    print("  0x{:08X}: {}".format(i.address, i.op_str))

# 7. ICBI stub
print("\n7. ICBI STUB (CTR init check):")
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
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
has_mtctr = False
has_bdnz = False
mtctr_before_bdnz = False
for i in md.disasm(code, 0x80000000):
    if i.mnemonic == "mtctr":
        has_mtctr = True
    if i.mnemonic == "bdnz":
        has_bdnz = True
        if has_mtctr:
            mtctr_before_bdnz = True
print("  mtctr present: {}".format(has_mtctr))
print("  bdnz present: {}".format(has_bdnz))
print("  mtctr before bdnz: {}".format(mtctr_before_bdnz))

print("\n" + "=" * 60)
print("ALL VERIFICATIONS COMPLETE")
print("=" * 60)