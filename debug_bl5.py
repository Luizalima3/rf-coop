#!/usr/bin/env python3
import struct

with open('00-comum/evidencias/dispatcher.bin', 'rb') as f:
    data = f.read()

base = 0x804081F0
print(f"Base address: 0x{base:08X}")
print("File size:", len(data), "bytes")
print()

for i in range(len(data) - 3):
    word = struct.unpack(">I", data[i:i+4])[0]
    if (word & 0xFC000003) == 0x48000001:  # BL instruction pattern
        src_addr = 0x804081F0 + i
        word_val = word
        offset_24bit = (word >> 2) & 0x3FFFFFF
        print(f"  i=0x{i:X}, word=0x{word:08X}, offset_24bit_raw=0x{offset_24bit & 0x3FFFFFF:06X}", end="")
        if offset_24bit & 0x800000:
            offset_24bit -= 0x1000000
        print(f", offset_24bit_signed={offset_24bit} (0x{offset_24bit & 0xFFFFFFFF:X})")
        offset_bytes = offset_24bit << 2
        src_addr = 0x804081F0 + i
        print(f"  src_addr=0x{src_addr:08X}, offset_bytes={offset_bytes}")
        target = src_addr + 4 + offset_bytes
        print(f"  target=0x{target:08X} (expected 0x8009BF04)")
        print()