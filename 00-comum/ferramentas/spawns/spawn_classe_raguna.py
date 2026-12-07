"""SPAWN do slot 5 com class a=2 (Raguna).

A tabela de classificação dinâmica 0x8049B035[slot*0x38] é o que define a
classe: slot 7 (Raguna) tem a=2. Antes do spawn, setar a=2 no slot 5.
O spawn (via mailbox, hook 0x800F35E8) deriva a classe a partir daqui.

Também: limite 1 (o check do decomp pula o registro se limite >= 8),
posição perto do Raguna 1, e verificação da lista + mesh.
"""
import struct
import time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

T = 0x804863D8
LISTA = 0x8046B7E4
LIMITE = 0x8046B7EC
MB = 0x80408220
TABELA_CLS = 0x8049B035

print("frame:", hex(u(0x80570FF4)), "hook:", hex(u(0x800F35E8)))
p7 = u(T + 7 * 4)
x, y, z = f(p7 + 0x84) + 20.0, f(p7 + 0x88), f(p7 + 0x8C)
print("posição perto do Raguna 1: (%.1f, %.1f, %.1f)" % (x, y, z))

# 1) zera estados do slot 5 (condição de spawn: FUN_800731a8 estado==0)
for off in (0, 8, 16, 24):
    d.write_bytes(0x804866E4 + 5 * 0x34 + off, struct.pack(">I", 0))
d.write_bytes(0x804866FC + 5 * 0x34, struct.pack(">I", 0))
d.write_bytes(T + 5 * 4, struct.pack(">I", 0))
print("estados e pool[5] zerados")

# 2) limite = 1 (registro do ator ocorre quando limite < 8)
d.write_bytes(LIMITE, struct.pack(">I", 1))

# 3) classificação a=2 (Raguna) no slot 5
d.write_bytes(TABELA_CLS + 5 * 0x38, b"\x02\x00")
print("classificação slot5: a=%02x b=%02x" % (
    d.read_bytes(TABELA_CLS + 5 * 0x38, 1)[0],
    d.read_bytes(TABELA_CLS + 5 * 0x38 + 1, 1)[0]))

# 4) spawn via mailbox
d.write_bytes(MB, struct.pack(">IIfff", 1, 5, x, y, z))
p5 = r5 = 0
for i in range(15):
    time.sleep(1)
    flag = u(MB)
    p5 = u(T + 5 * 4)
    r5 = u(p5 + 0x70) if p5 else 0
    est = u(0x804866E4 + 5 * 0x34)
    print("t=%d flag=%d pool5=%s raiz=%s estados=%d" % (i, flag, hex(p5), hex(r5), est))
    if flag == 0 and r5:
        break
d.write_bytes(MB, b"\x00" * 0x14)

# 5) verificação completa
print("\n=== RESULTADO ===")
if p5:
    print("classe pool5: +0xA4=%02x +0xA8=%02x +0xAC=%02x" % (
        d.read_bytes(p5 + 0xA4, 1)[0], d.read_bytes(p5 + 0xA8, 1)[0],
        d.read_bytes(p5 + 0xAC, 1)[0]))
    if r5:
        arr = u(r5 + 0x78 + 4)
        n = u(r5 + 0x78)
        ents = [u(arr + k * 4) for k in range(min(n, 10))]
        print("camada 0 (%d):" % n, [hex(e) for e in ents])
        for e in ents:
            if e and u(e + 0x5C) == 0x8007C164:
                m = u(e + 0x38)
                print("ent de desenho: %08x mesh=%s" % (e, d.read_bytes(m + 4, 6)))
# lista
no = u(LISTA)
i = 0
while no and i < 8:
    a = u(no + 8)
    print("lista[%d] -> ator %08x%s" % (i, a, "  <<< POOL5" if p5 and a == p5 else ""))
    no = u(no)
    i += 1
