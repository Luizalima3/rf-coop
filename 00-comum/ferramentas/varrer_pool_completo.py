"""Varre TODAS as offsets de todas as entradas do pool 0x8046D8C8 por
referências às entidades de desenho do Raguna 1 e Raguna 2 (e às raízes
0x92A020C0 / 0x92A07FC0)."""
import struct
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]

POOL = 0x8046D8C8
ALVOS = {
    0x92A05990: "Raguna1-ent",
    0x92A0B318: "Raguna2-ent",
    0x92A020C0: "Raguna1-raiz",
    0x92A07FC0: "Raguna2-raiz",
    0x929EA3A0: "pool7-obj",
    0x929E8CE0: "pool5-obj",
}

print("frame:", hex(u(0x80570FF4)))
n = struct.unpack(">i", d.read_bytes(POOL + 0x2288, 4))[0]
print("contador:", n)
for i in range(min(n, 20)):
    base = POOL + i * 0x8C
    try:
        words = [u(base + o) for o in range(0, 0x8C, 4)]
    except RuntimeError:
        break
    hits = [(o * 4, ALVOS[w]) for o, w in enumerate(words) if w in ALVOS]
    if hits:
        print("idx %2d: %s" % (i, hits))
    # campos principais para contexto
    print("   +0x000=%08x +0x7a4=%08x +0x7a8=%08x +0x7ac=%08x +0x7b4=%08x" % (
        words[0], u(base + 0x7a4), u(base + 0x7a8), u(base + 0x7ac), u(base + 0x7b4)))
