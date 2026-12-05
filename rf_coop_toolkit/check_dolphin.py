import struct
import dolphin_memory_engine as d
try:
    d.hook()
    ok = d.is_hooked()
except Exception:
    ok = False
print("dme hook:", ok)
if ok:
    u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
    print("frames:", u(0x80570FF4))
    print("pool7:", hex(u(0x804863F4)), "+0x70:", hex(u(u(0x804863F4) + 0x70)) if u(0x804863F4) else "n/a")
    print("pool5:", hex(u(0x804863D8 + 5 * 4)))
    print("hook 0x800F35E8:", hex(u(0x800F35E8)))
    print("flag MB:", u(0x80408220))
