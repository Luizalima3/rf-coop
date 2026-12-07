#!/usr/bin/env python3
import struct

with open('00-comum/evidencias/dispatcher.bin', 'rb') as f:
    data = f.read()

for i in range(len(data) - 3):
    word = struct.unpack('>I', data[i:i+4])[0]
    if (word & 0xFC000003) == 0x48000001:
        print(f'BL at offset 0x{i:X}: 0x{struct.unpack(">I", data[i:i+4])[0]:08X}')