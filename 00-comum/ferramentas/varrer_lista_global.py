"""Verifica se as entidades de desenho dos Ragunas estão na lista global
visitada pelo despachante: raiz 0x91DB3CE0, stride 0xC8, r4 de 0x91DB3E38
a 0x91DB5F08 (40 hits no Experimento 1). Vamos ler cada entrada em
0x91DB3CE0 + i*0xC8 e procurar por 0x92A05990 (Raguna1) e 0x92A0B318 (Raguna2).
Também varre a faixa inteira da lista por refs."""
import struct
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]

RAIZ = 0x91DB3CE0
ALVOS = [
    (0x92A05990, "Raguna1-ent"),
    (0x92A0B318, "Raguna2-ent"),
    (0x92A020C0, "Raguna1-raiz"),
    (0x92A07FC0, "Raguna2-raiz"),
    (0x929EA3A0, "pool7-obj"),
    (0x929E8CE0, "pool5-obj"),
]

print("frame:", hex(u(0x80570FF4)))
# leitura em bloco: de RAIZ-0xC8 a RAIZ + 0xC8 * 80
inicio = RAIZ - 0xC8
fim = RAIZ + 0xC8 * 80
try:
    bloco = d.read_bytes(inicio, fim - inicio)
except RuntimeError as e:
    print("falha leitura bloco:", e)
    raise SystemExit(1)

for val, nome in ALVOS:
    alvo = struct.pack(">I", val)
    idx = 0
    refs = []
    while True:
        idx = bloco.find(alvo, idx)
        if idx < 0:
            break
        refs.append(inicio + idx)
        idx += 4
    print("%s (%08x): refs em %s" % (nome, val, [hex(r) for r in refs[:12]]))
