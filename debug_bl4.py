#!/usr/bin/env python3
import struct

with open('00-comum/evidencias/dispatcher.bin', 'rb') as f:
    data = f.read()

print("DISPATCHER_CAVE base: 0x804081F0")
print("File size:", len(data), "bytes")
print()

for i in range(len(data) - 3):
    word = struct.unpack(">I", data[i:i+4])[0]
    if (word & 0xFC000003) == 0x48000001:  # BL instruction pattern
        base = 0x804081F0
        src_addr = base + i
        print(f"  base=0x{base:08X}, i=0x{i:X}, src_addr=0x{src_addr:08X}")
        word_val = word
        offset_24bit = (word >> 2) & 0x3FFFFFF
        print(f"  word=0x{word:08X}, offset_24bit_raw=0x{(word >> 2) & 0x3FFFFFF:06X}", end="")
        if offset_24bit & 0x800000:
            offset_24bit -= 0x1000000
        print(f", offset_24bit_signed={offset_24bit} (0x{offset_24bit & 0xFFFFFFFF:X})")
        offset_bytes = offset_24bit << 2
        src_addr = 0x804081F0 + i
        target = src_addr + 4 + offset_bytes
        print(f"  offset_bytes={offset_bytes}, target=0x{target:08X}")
        print()