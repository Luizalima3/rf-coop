import struct
import dolphin_memory_engine as dme
if not dme.is_hooked(): dme.hook()
def u(e): return struct.unpack(">I",dme.read_bytes(e,4))[0]
print("hook 0x8003CE20:", [hex(u(0x8003CE20+i*4)) for i in range(2)])
print("cave1 0x80408000:", [hex(u(0x80408000+i*4)) for i in range(4)])
print("mailbox spawn 0x80408220:", [hex(u(0x80408220+i*4)) for i in range(6)])
print("FUN 0x800A4260:", [hex(u(0x800A4260+i*4)) for i in range(2)])
