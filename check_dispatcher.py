#!/usr/bin/env python3
import struct
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN

md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)

with open('00-comum/evidencias/dispatcher.bin', 'rb') as f:
    data = f.read()

print("All BL instructions in dispatcher.bin:")
for i in range(len(data) - 3):
    word = struct.unpack(">I", data[i:i+4])[0]
    if (word & 0xFC000003) == 0x48000001:  # BL instruction pattern
        src_addr = 0x804081F0 + i
        offset_24bit = (word >> 2) & 0x3FFFFFF
        if offset_24bit & 0x800000:
            offset_24bit -= 0x1000000
        offset_bytes = offset_24bit << 2
        target = src_addr + 4 + offset_bytes
        print(f"BL at offset 0x{i:X}: target=0x{target:08X}, encoding=0x{struct.unpack('>I', bytes([word >> 24, (word >> 16) & 0xFF, (word >> 8) & 0xFF, word & 0xFF]))[0]:08X}")

print()
print("Expected target: 0x8009BF04")