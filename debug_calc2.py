#!/usr/bin/env python3
import struct

# Test the calculation for the BL at offset 0x98
word = 0x4BC93C7D

print(f"word = 0x{word:08X}")
print(f"word >> 2 = 0x{word >> 2:08X}")
print(f"(word >> 2) & 0xFFFFFF = 0x{(word >> 2) & 0xFFFFFF:06X}")
print(f"(word >> 2) & 0x3FFFFFF = 0x{(word >> 2) & 0x3FFFFFF:06X}")

# Correct extraction: 24 bits from bits 25-2
offset_24bit = (0x4BC93C7D >> 2) & 0xFFFFFF
print(f"offset_24bit = 0x{offset_24bit:06X}")

if offset_24bit & 0x800000:
    offset_24bit -= 0x1000000
print(f"offset_24bit_signed = {offset_24bit} (0x{offset_24bit & 0xFFFFFFFF:X})")

offset_bytes = offset_24bit << 2
print(f"offset_bytes = {offset_bytes} (0x{offset_bytes & 0xFFFFFFFF:X})")

src_addr = 0x804081F0 + 0x98
print(f"src_addr = 0x{src_addr:08X}")

target = src_addr + 4 + (offset_24bit << 2)
print(f"target = 0x{target:08X}")
print(f"Expected: 0x8009BF04")
print(f"Match: {target == 0x8009BF04}")