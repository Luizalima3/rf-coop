#!/usr/bin/env python3
import struct

with open('00-comum/evidencias/dispatcher.bin', 'rb') as f:
    data = f.read()

print("All BL instructions in dispatcher.bin:")
for i in range(len(data) - 3):
    word = struct.unpack(">I", data[i:i+4])[0]
    if (word & 0xFC000003) == 0x48000001:  # BL instruction pattern
        base = 0x804081F0
        i_val = i
        src_addr = 0x804081F0 + i
        print(f"  i=0x{i:X}, base=0x{0x804081F0:08X}, i=0x{i:X}")
        print(f"  base + i = 0x{0x804081F0:08X} + 0x{i:X} = 0x{0x804081F0 + i:08X}")
        print(f"  src_addr = 0x{src_addr:08X}")
        word_val = struct.unpack(">I", data[i:i+4])[0]
        offset_24bit = (word >> 2) & 0x3FFFFFF
        print(f"  word=0x{word:08X}, offset_24bit_raw=0x{offset_24bit & 0x3FFFFFF:06X}", end="")
        if offset_24bit & 0x800000:
            offset_24bit -= 0x1000000
        print(f", offset_24bit_signed={offset_24bit} (0x{offset_24bit & 0xFFFFFFFF:X})")
        offset_bytes = offset_24bit << 2
        src_addr = 0x804081F0 + i
        print(f"  src_addr=0x{src_addr:08X}, offset_bytes={offset_bytes}")
        target = src_addr + 4 + offset_bytes
        print(f"  target=0x{target:08X} (expected 0x8009BF04)")
        print()