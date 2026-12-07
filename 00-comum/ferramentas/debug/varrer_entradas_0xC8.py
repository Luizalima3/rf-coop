"""Verifica as ENTRADAS na lista global do despachante: cada entrada em
raiz + i*0xC8 tem um ponteiro em algum offset. Vamos dumpar a primeira
entrada e as offsets até achar 0x92A05990 (Raguna1)."""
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
]

# varre a área da raiz (raiz - 0x4000 até raiz + 0x30000, alinhado a 4)
inicio = RAIZ - 0x4000
fim = RAIZ + 0x30000
print("varrendo", hex(inicio), "-", hex(fim), "(%d bytes)" % (fim - inicio))
for val, nome in ALVOS:
    alvo = struct.pack(">I", val)
    idx = 0
    refs = []
    bloco = d.read_bytes(inicio, fim - inicio)
    while True:
        idx = bloco.find(alvo, idx)
        if idx < 0:
            break
        refs.append(inicio + idx)
        idx += 4
    print("%s: %s" % (nome, [hex(r) for r in refs[:10]]))
