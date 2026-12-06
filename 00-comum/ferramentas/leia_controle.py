import struct
import dolphin_memory_engine as d
d.hook() if not d.is_hooked() else None
def u32(a):
    return struct.unpack(">I", d.read_bytes(a, 4))[0]
h = u32(0x805711C0)
print("hero", hex(h), "vtable", hex(u32(h)), "+3314", hex(u32(h+0x3314)))
print("ctrl", hex(u32(0x804B9DA0)), "vtable", hex(u32(0x804B9DA0)), "+3314", hex(u32(0x804B9DA0+0x3314)))
print("slot7", hex(u32(0x929EA3A0)), "+3314", hex(u32(0x929EA3A0+0x3314)))
print("slot5", hex(u32(0x929E8CE0)), "+3314", hex(u32(0x929E8CE0+0x3314)))
for n in range(4):
    b = 0x803BFF2C + n * 0x954
    print("input", n, hex(b), "dev", hex(d.read_bytes(b+0x3F,1)[0]), "+0x28", hex(u32(b+0x28)), "+0x2C", hex(u32(b+0x2C)))
