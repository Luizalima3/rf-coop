"""Varre MEM1 inteira (0x80000000-0x81800000) por refs à entidade de desenho
do Raguna 1 (0x92A05990) e ao ponteiro do pool[7] (0x929EA3A0) — para achar
a lista/estrutura que o despachante usa para chegar à entidade."""
import struct
import dolphin_memory_engine as d

d.hook()
ALVOS = [
    (0x92A05990, "Raguna1-ent"),
    (0x92A0B318, "Raguna2-ent"),
    (0x929EA3A0, "pool7-obj"),
]

print("varrendo MEM1 0x80000000-0x81800000 (24 MB em blocos de 1 MB)...")
for val, nome in ALVOS:
    alvo = struct.pack(">I", val)
    refs = []
    for base in range(0x80000000, 0x81800000, 0x100000):
        try:
            bloco = d.read_bytes(base, 0x100000)
        except RuntimeError:
            continue
        idx = 0
        while True:
            idx = bloco.find(alvo, idx)
            if idx < 0:
                break
            refs.append(base + idx)
            idx += 4
    print("%s (%08x): %d refs, primeiras:" % (nome, val, len(refs)),
          [hex(r) for r in refs[:15]])
