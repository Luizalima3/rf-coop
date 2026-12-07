"""Dump das 14 entradas do pool de cena (0x8046D8C8) para mapear o layout
real (a entidade pode não estar em +0x7a8, ou o pool pode ser outro)."""
import struct
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

POOL = 0x8046D8C8
n = struct.unpack(">i", d.read_bytes(POOL + 0x2288, 4))[0]
print("frame:", hex(u(0x80570FF4)), "contador:", n)

for i in range(min(n, 14)):
    base = POOL + i * 0x8C
    words = [u(base + o) for o in range(0, 0x8C, 4)]
    # apenas words não-nulas e o float de +0x7b0
    resumo = ["+0x%03x=%08x" % (o, w) for o, w in zip(range(0, 0x8C, 4), words) if w]
    print("idx %2d: %s" % (i, " ".join(resumo) if resumo else "(vazio)"))
    print("        +0x7a8 como float: %.1f | +0x7b0 float: %.1f" % (f(base + 0x7a8), f(base + 0x7b0)))
