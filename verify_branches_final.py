from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
import struct

md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)

print("=" * 70)
print("VERIFICACAO INDEPENDENTE DOS 3 BRANCHES")
print("=" * 70)

# ============================================================
# 1. FRAME HOOK PATCH: 0x800F35E8 -> 0x80408000
# ============================================================
print("\n1. FRAME HOOK PATCH")
print("-" * 50)
src = 0x800F35E8
dst = 0x80408000

offset_words = (dst - (src + 4)) >> 2
encoding = 0x48000000 | (offset_words & 0x3FFFFFC) | 1

print("Source:      0x{:08X}".format(src))
print("Dest:        0x{:08X}".format(dst))
print("Offset (bytes): {} (0x{:X})".format(dst - (src + 4), dst - (src + 4)))
print("Offset (words): {} (0x{:X})".format(offset_words, offset_words))
print("Offset field (26 bits): 0x{:X}".format(offset_words & 0x3FFFFFC))
print("AA bit: 0, LK bit: 1")
print("Expected encoding: 0x{:08X}".format(encoding))
print("Code uses: 0x480C5285")
print("Match: {}".format(encoding == 0x480C5285))

for i in md.disasm(struct.pack(">I", encoding), src):
    print("Capstone: 0x{:08X}: {} {}".format(i.address, i.mnemonic, i.op_str))

try:
    enc, cnt = ks.asm("bl 0x{:08X}".format(dst), src)
    print("Keystone: 0x{}".format(bytes(enc).hex().upper()))
except Exception as e:
    print("Keystone error: {}".format(e))

# ============================================================
# 2. DISPATCHER BL: 0x8052AC98 -> FUN_8009BF04 (0x8009BF04)
# ============================================================
print("\n2. DISPATCHER BL -> FUN_8009BF04")
print("-" * 50)
src = 0x8052AC98
dst = 0x8009BF04

offset_bytes = dst - (src + 4)
offset_words = offset_bytes >> 2
offset_24bit = offset_words & 0xFFFFFF
offset_field = offset_24bit << 2
encoding = 0x48000000 | offset_field | 1

print("Source:      0x{:08X}".format(src))
print("Dest:        0x{:08X}".format(dst))
print("Offset (bytes): {} (0x{:X})".format(offset_bytes, offset_bytes & 0xFFFFFFFF))
print("Offset (words): {} (0x{:X})".format(offset_words, offset_words & 0xFFFFFFFF))
print("Offset 24-bit (two's complement): 0x{:06X}".format(offset_24bit))
print("Offset field (26 bits): 0x{:06X}".format(offset_field))
print("AA bit: 0, LK bit: 1")
print("Expected encoding: 0x{:08X}".format(encoding))
print("Code uses: 0x4BB71269")
print("Match: {}".format(encoding == 0x4BB71269))

for i in md.disasm(struct.pack(">I", encoding), src):
    print("Capstone: 0x{:08X}: {} {}".format(i.address, i.mnemonic, i.op_str))

val = encoding
offset_field_decoded = (val & 0x3FFFFFC)
offset_24 = offset_field_decoded >> 2
if offset_24 & 0x800000:
    offset_24 -= 0x1000000
target = src + 4 + (offset_24 << 2)
print("Decoded target: 0x{:08X}".format(target))

print("\nKeystone test:")
try:
    enc, cnt = ks.asm("bl 0x{:08X}".format(dst), src)
    print("Keystone 'bl 0x{:08X}': 0x{}".format(dst, bytes(enc).hex().upper()))
except Exception as e:
    print("Keystone error: {}".format(e))

try:
    rel_bytes = dst - (src + 4)
    enc, cnt = ks.asm("bcl 20, 0, {}".format(rel_bytes), src)
    print("Keystone 'bcl 20, 0, {}': 0x{}".format(rel_bytes, bytes(enc).hex().upper()))
except Exception as e:
    print("Keystone bcl error: {}".format(e))

# ============================================================
# 3. CONTROLLER TRAMPOLINE: 0x800A2D40 -> 0x8052AB44
# ============================================================
print("\n3. CONTROLLER TRAMPOLINE")
print("-" * 50)
src = 0x800A2D40
dst = 0x8052AB44

offset_words = (dst - (src + 4)) >> 2
encoding = 0x48000000 | (offset_words & 0x3FFFFFC)

print("Source:      0x{:08X}".format(src))
print("Dest:        0x{:08X}".format(dst))
print("Offset (words): {} (0x{:X})".format(offset_words, offset_words))
print("Expected encoding: 0x{:08X}".format(encoding))
print("Code uses: 0x48121F80")
print("Match: {}".format(encoding == 0x48121F80))

for i in md.disasm(struct.pack(">I", encoding), src):
    print("Capstone: 0x{:08X}: {} {}".format(i.address, i.mnemonic, i.op_str))

try:
    enc, cnt = ks.asm("b 0x{:08X}".format(dst), src)
    print("Keystone 'b 0x{:08X}': 0x{}".format(dst, bytes(enc).hex().upper()))
except Exception as e:
    print("Keystone error: {}".format(e))

print("\n" + "=" * 70)
print("VERIFICACAO CONCLUIDA")
print("=" * 70)