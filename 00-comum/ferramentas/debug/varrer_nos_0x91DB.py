"""Dumpa os nós 0x91DBxxxx/0x91DCxxxx do pool de cena e procura refs às
raízes/entidades dos Ragunas dentro deles."""
import struct
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]

nos = [0x91dbb480, 0x91dbe328, 0x91dbe3f0, 0x91dbe4b8,
       0x91dc1280, 0x91dc13d8, 0x91dc15c0, 0x91dc1718,
       0x91dc1900, 0x91dc1a58, 0x91dc1c40, 0x91dc1d98,
       0x91dc1f80, 0x91dc20d8, 0x91dc22c0, 0x91dc2418,
       0x91dc24e0, 0x91dc25a8, 0x91dc27a0, 0x91dc28f8,
       0x91dc29c0, 0x91dc2a88]

ALVOS = [
    (0x92A05990, "Raguna1-ent"),
    (0x92A0B318, "Raguna2-ent"),
    (0x92A020C0, "Raguna1-raiz"),
    (0x92A07FC0, "Raguna2-raiz"),
    (0x929EA3A0, "pool7-obj"),
    (0x929E8CE0, "pool5-obj"),
]

for no in nos:
    try:
        bloco = d.read_bytes(no, 0x200)
    except RuntimeError:
        continue
    ach = []
    for val, nome in ALVOS:
        alvo = struct.pack(">I", val)
        idx = 0
        while True:
            idx = bloco.find(alvo, idx)
            if idx < 0:
                break
            ach.append((hex(no + idx), nome))
            idx += 4
    if ach:
        print("nó %08x: %s" % (no, ach))
# se nada, dumpa o nó 0x91dbb480 (comum a 3 entradas) para entender
bloco = d.read_bytes(0x91dbb480, 0x100)
print("nó 0x91dbb480 (primeiros 0x100):", bloco.hex())
