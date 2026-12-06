"""Varrre a região 0x91CF0000-0x91E00000 por refs à entidade de desenho
0x92A05990 (Raguna1) e à raiz 0x92A020C0 — para achar a estrutura de
desenho do Raguna original (que deve estar lá)."""
import struct
import dolphin_memory_engine as d

d.hook()
ALVOS = [
    (0x92A05990, "Raguna1-ent"),
    (0x92A0B318, "Raguna2-ent"),
    (0x92A020C0, "Raguna1-raiz"),
    (0x92A07FC0, "Raguna2-raiz"),
    (0x929EA3A0, "pool7-obj"),
    (0x929E8CE0, "pool5-obj"),
]

print("varrendo 0x91CE0000-0x91E00000 (1.1 MB) por refs aos Ragunas...")
refs_all = {}
for base in range(0x91CE0000, 0x91E00000, 0x80000):
    try:
        bloco = d.read_bytes(base, 0x80000)
    except RuntimeError:
        continue
    for val, nome in ALVOS:
        alvo = struct.pack(">I", val)
        idx = 0
        while True:
            idx = bloco.find(alvo, idx)
            if idx < 0:
                break
            refs_all.setdefault(nome, []).append(base + idx)
            idx += 4

for nome, refs in refs_all.items():
    print("%s: %s" % (nome, [hex(r) for r in refs[:20]]))
