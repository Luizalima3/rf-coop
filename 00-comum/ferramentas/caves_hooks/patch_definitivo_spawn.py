"""PATCH DEFINITIVO: o trampolim original chama `bl 0x800a4260` (FUN_800A4260)
em 0x80408058 — substituir por `bl 0x80409000` (cave spawn_call_direto).
A cave spawn_call_direto deve ler o slot da MAILBOX (não do r3, pois o
trampolim passa r3=slot).

USO: python patch_definitivo_spawn.py   (hook e cave de frame já injetados)
"""
import struct
import time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

T = 0x804863D8
MB = 0x80408220
LIMITE = 0x8046B7EC
CLS5 = 0x8049B035 + 5 * 0x38
TRAMP = 0x80408058
CAVE_S = 0x80409000

print("=== PATCH DEFINITIVO ===")
# 1. instalar spawn_call_direto em 0x80409000
d.write_bytes(CAVE_S, open(r"00-comum\evidencias\controller_v2\spawn_call_direto.bin", "rb").read())
print("cave spawn_call_direto:", d.read_bytes(CAVE_S, 8).hex())
# 2. patch no trampolim: bl 0x800a4260 → bl 0x80409000
delta = (CAVE_S - (TRAMP + 4)) & 0x03FFFFFC
d.write_bytes(TRAMP, struct.pack(">I", 0x48000001 | delta))
w = u(TRAMP)
d2 = w & 0x03FFFFFC
d2 = d2 - 0x04000000 if d2 & 0x02000000 else d2
print("trampolim:", hex(w), "→ alvo real:", hex(0x8040805C + d2))
# 3. classificação PC07 + limite
d.write_bytes(CLS5, b"\x00\x08")
d.write_bytes(LIMITE, struct.pack(">I", 2))
# 4. spawn
p7 = u(T + 7 * 4)
x, y, z = f(p7 + 0x84) + 20.0, f(p7 + 0x88), f(p7 + 0x8C)
d.write_bytes(MB, struct.pack(">IIfff", 1, 5, x, y, z))
print("mailbox enviada (slot 5, b=0x08, limite 2)")
p5 = r5 = 0
for i in range(20):
    time.sleep(1)
    flag = u(MB)
    p5 = u(T + 5 * 4)
    r5 = u(p5 + 0x70) if p5 else 0
    est = u(0x804866FC + 5 * 0x34)
    print("t=%d flag=%x pool5=%s raiz=%s estados=%x classe=%02x" % (
        i, flag, hex(p5), hex(r5), est,
        d.read_bytes(p5 + 0xAC, 1)[0] if p5 else 0))
    if flag == 0 and r5:
        break
d.write_bytes(MB, b"\x00" * 20)
d.write_bytes(LIMITE, struct.pack(">I", 9))
if p5 and r5:
    print("=== SPAWN PC07 CONFIRMADO ===")
    print("classe: +0xA4=%02x +0xA8=%02x +0xAC=%02x" % (
        d.read_bytes(p5 + 0xA4, 1)[0], d.read_bytes(p5 + 0xA8, 1)[0],
        d.read_bytes(p5 + 0xAC, 1)[0]))
    print("vtable:", hex(u(p5)))
    no = u(0x8046B7E4); i = 0
    while no and i < 6:
        a = u(no + 8)
        print("lista[%d] -> %08x%s" % (i, a, " <<< POOL5" if a == p5 else ""))
        no = u(no); i += 1
    arr = u(r5 + 0x78 + 4); n = u(r5 + 0x78)
    ents = [u(arr + k * 4) for k in range(min(n, 10))]
    print("camada 0 (%d):" % n, [hex(e) for e in ents])
    for e in ents:
        if e and u(e + 0x5C) == 0x8007C164:
            print("ent desenho: %08x mesh=%s esq=%08x" % (
                e, d.read_bytes(u(e + 0x38) + 4, 6), u(e + 0x3C)))
else:
    print("spawn não criou. flag:", u(MB), "estado:", hex(u(0x804866FC + 5 * 0x34)))
