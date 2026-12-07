#!/usr/bin/env python3
import struct

# Test the calculation for the BL at offset 0x98
word = 0x4BC93C79
base = 0x804081F0
i = 0x98

print(f"word = 0x{word:08X}")
print(f"base = 0x{base:08X}")
print(f"i = 0x{i:X}")

src_addr = 0x804081F0 + 0x98
print(f"src_addr = base + 0x98 = 0x{0x804081F0 + 0x98:08X}")

word_val = 0x4BC93C79
offset_24bit = (word >> 2) & 0x3FFFFFF
print(f"offset_24bit_raw = 0x{(0x4BC93C79 >> 2) & 0x3FFFFFF:06X}")

offset_24bit = (0x4BC93C79 >> 2) & 0x3FFFFFF
if offset_24bit & 0x800000:
    offset_24bit -= 0x1000000
print(f"offset_24bit_signed = {offset_24bit} (0x{offset_24bit & 0xFFFFFFFF:X})")

offset_bytes = offset_24bit << 2
print(f"offset_bytes = {offset_bytes} (0x{offset_bytes & 0xFFFFFFFF:X})")

src_addr = 0x804081F0 + 0x98
print(f"src_addr = 0x804081F0 + 0x98 = 0x{src_addr:08X}")

target = src_addr + 4 + offset_bytes
print(f"target = src_addr + 4 + offset_bytes = 0x{target:08X}")
print(f"Expected: 0x8009BF04")
print(f"Match: {target == 0x8009BF04}")