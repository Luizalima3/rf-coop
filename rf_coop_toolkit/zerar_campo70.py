"""Zera e restaura temporariamente o campo +0x70 do objeto do pool[7]."""
import os
import struct
import time

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme

dme.hook()
POOL7 = 0x804863F4
obj = struct.unpack(">I", dme.read_bytes(POOL7, 4))[0]
campo = obj + 0x70
orig = dme.read_bytes(campo, 4)
print("obj", hex(obj), "campo", hex(campo), "orig", orig.hex(), flush=True)
dme.write_bytes(campo, b"\x00\x00\x00\x00")
print("zerado; campo agora", dme.read_bytes(campo, 4).hex(), flush=True)
try:
    time.sleep(6)
finally:
    dme.write_bytes(campo, orig)
    print("restaurado", dme.read_bytes(campo, 4).hex(), flush=True)
