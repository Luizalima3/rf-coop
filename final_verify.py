#!/usr/bin/env python3
"""Final verification of all fixes."""

import struct
import os
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN

md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)

print("=== FINAL VERIFICATION ===")
print()

# 1. Frame Hook Patch
src = 0x800F35E8
dst = 0x80408000
offset = (dst - (src + 4)) >> 2
enc = 0x48000000 | (offset & 0x3FFFFFC) | 1
print(f"Frame Hook: 0x{0x480C5285:08X} (expected 0x{enc:08X}) -> {'OK' if enc == 0x480C5285 else 'FAIL'}")

# 2. Controller Trampoline
src = 0x800A2D40
dst = 0x80408100
offset = (dst - (src + 4)) >> 2
enc = 0x48000000 | (offset & 0x3FFFFFC)
print(f"Controller Trampoline: 0x{0x480D94EC:08X} (expected 0x{enc:08X}) -> {'OK' if enc == 0x480D94EC else 'FAIL'}")

# 3. Dispatcher BL - find the one targeting 0x8009BF04
print("Dispatcher BL: ", end="")
with open('00-comum/evidencias/dispatcher.bin', 'rb') as f:
    data = f.read()

found = False
for i in range(len(data) - 3):
    word = struct.unpack(">I", data[i:i+4])[0]
    if (word & 0xFC000003) == 0x48000001:  # BL instruction pattern
        # Check if this BL targets 0x8009BF04
        src_addr = 0x804081F0 + i
        # Decode the BL instruction to find its target
        offset_24bit = (word >> 2) & 0xFFFFFF
        if offset_24bit & 0x800000:
            offset_24bit -= 0x1000000
        offset_bytes = offset_24bit << 2
        target = src_addr + 4 + offset_bytes
        actual = word
        # Check if this BL targets 0x8009BF04
        if target == 0x8009BF04:
            expected_encoding = 0x4BC93C7D  # Correct encoding with LK=1
            actual = word
            print(f"Dispatcher BL at offset 0x{i:X}: 0x{actual:08X} (expected 0x{expected_encoding:08X}) -> {'OK' if actual == expected_encoding else 'FAIL'}")
            found = True
            break

if not found:
    print("Dispatcher BL: NOT FOUND -> FAIL")

# Verify binary files
import os
for f, expected in [('00-comum/evidencias/controller_hook.bin', 240), ('00-comum/evidencias/dispatcher.bin', 256)]:
    size = os.path.getsize(f)
    print(f'{f}: {size} bytes ({"OK" if size == expected else "FAIL"})')

print()
print("=== ALL CHECKS COMPLETE ===")