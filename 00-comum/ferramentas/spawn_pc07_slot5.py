"""SPAWN do slot 5 com classe PC07 (Raguna):
pré-condições (da auditoria): pool5 removido da lista + estados zerados +
classificação a=0/b=8 (deriva 0x1B+0x08 = 0x23) + limite 9.
Depois: verifica classe/mesh/esqueleto e lista.
"""
import struct
import time
import sys
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

T = 0x804863D8
LISTA = 0x8046B7E4
LIMITE = 0x8046B7EC
MB = 0x80408220
CLS5 = 0x8049B035 + 5 * 0x38
H = 0x800F35E8

def lista():
    out = []
    no = u(LISTA)
    i = 0
    while no and i < 10:
        out.append((no, u(no + 8)))
        no = u(no)
        i += 1
    return out

print("frame:", hex(u(0x80570FF4)), "hook:", hex(u(H)))
print("estado slot5:", hex(u(0x804866FC + 5 * 0x34)))

# 0) backup da classificação
bak = d.read_bytes(CLS5, 2)
print("classificação slot5 atual:", bak.hex())

# 1) remover pool5 da lista (religar corretamente)
alterou = False
nos = lista()
for idx, (no, ator) in enumerate(nos):
    if ator == 0x929E8CE0:
        prox = u(no)
        if idx == 0:
            d.write_bytes(LISTA, struct.pack(">I", prox))
        else:
            prev_no = nos[idx - 1][0]
            d.write_bytes(prev_no, struct.pack(">I", prox))
        alterou = True
        break
print("pool5 removido da lista:", alterou)
print("lista agora:", [(hex(a)) for _, a in lista()])

# 2) zerar pool[5] e estados
d.write_bytes(T + 5 * 4, struct.pack(">I", 0))
for off in (0, 8, 16, 24):
    d.write_bytes(0x804866E4 + 5 * 0x34 + off, struct.pack(">I", 0))
d.write_bytes(0x804866FC + 5 * 0x34, struct.pack(">I", 0))
print("pool[5] e estados zerados")

# 3) limite 9 e classificação a=0/b=8 (PC07)
d.write_bytes(LIMITE, struct.pack(">I", 9))
d.write_bytes(CLS5, b"\x00\x08")
print("limite:", u(LIMITE), "classificação slot5:", d.read_bytes(CLS5, 2).hex())

# 4) spawn perto do Raguna 1
p7 = u(T + 7 * 4)
x, y, z = f(p7 + 0x84) + 20.0, f(p7 + 0x88), f(p7 + 0x8C)
d.write_bytes(MB, struct.pack(">IIfff", 1, 5, x, y, z))
print("mailbox enviada: pos=(%.1f, %.1f, %.1f)" % (x, y, z))
p5 = r5 = 0
for i in range(20):
    time.sleep(1)
    flag = u(MB)
    p5 = u(T + 5 * 4)
    r5 = u(p5 + 0x70) if p5 else 0
    est = u(0x804866E4 + 5 * 0x34)
    print("t=%d flag=%d pool5=%s raiz=%s estados=%d" % (i, flag, hex(p5), hex(r5), est))
    if flag == 0 and r5:
        break
d.write_bytes(MB, b"\x00" * 0x14)

# 5) verificação
print("\n=== RESULTADO ===")
if p5:
    print("classe pool5: +0xA4=%02x +0xA8=%02x +0xAC=%02x" % (
        d.read_bytes(p5 + 0xA4, 1)[0], d.read_bytes(p5 + 0xA8, 1)[0],
        d.read_bytes(p5 + 0xAC, 1)[0]))
    achou = any(a == p5 for _, a in lista())
    print("pool5 na lista:", achou)
    if r5:
        arr = u(r5 + 0x78 + 4)
        n = u(r5 + 0x78)
        ents = [u(arr + k * 4) for k in range(min(n, 10))]
        print("camada 0 (%d):" % n, [hex(e) for e in ents])
        for e in ents:
            if e and u(e + 0x5C) == 0x8007C164:
                print("ent de desenho: %08x mesh=%s esqueleto=%08x" % (
                    e, d.read_bytes(u(e + 0x38) + 4, 6), u(e + 0x3C)))
# restaurar classificação original no fim? manter PC07 até validação visual
# (o usuário decide restaurar)
if "--restaurar" in sys.argv:
    d.write_bytes(CLS5, bak)
    d.write_bytes(LIMITE, struct.pack(">I", 1))
    print("classificação restaurada")
