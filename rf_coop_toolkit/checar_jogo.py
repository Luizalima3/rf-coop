"""Checagem rápida do estado do jogo (frames, pool7, hook, mailbox)."""
import struct, time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f0 = u(0x80570FF4)
time.sleep(2)
print("frames:", f0, "->", u(0x80570FF4))
p = u(0x804863F4)
print("pool7:", hex(p), "+0x70:", hex(u(p + 0x70)) if p else "n/a")
print("hook 0x800F35E8:", hex(u(0x800F35E8)))
print("flag MB:", u(0x80408220))
p5 = u(0x804863D8 + 5 * 4)
print("pool5:", hex(p5))
