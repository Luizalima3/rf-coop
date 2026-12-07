#!/usr/bin/env python3
import struct

with open('00-comum/evidencias/dispatcher.bin', 'rb') as f:
    data = f.read()

for i in range(len(data) - 3):
    word = struct.unpack(">I", data[i:i+4])[0]
    if (word & 0xFC000003) == 0x48000001:  # BL instruction pattern
        src_addr = 0x804081F0 + i
        word_val = struct.unpack(">I", data[i:i+4])[0]
        offset_24bit = (word >> 2) & 0x3FFFFFF
        if offset_24bit & 0x800000:
            offset_24bit -= 0x1000000
        offset_bytes = offset_24bit << 2
        target = 0x804081F0 + i + 4 + offset_bytes
        print(f"BL at offset 0x{i:X}: src=0x{src_addr:08X}, word=0x{word:08X}, offset_24bit={offset_24bit}, offset_bytes={offset_bytes}, target=0x{target:08X}")