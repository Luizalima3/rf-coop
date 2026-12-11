#!/usr/bin/env python3
"""G2: correlaciona posição lógica (0x929C0000+0x248E4/EC) com a matriz da
entidade visual (derivada via v9) durante o movimento do Raguna.
Somente leitura.
"""
import os
import struct
import sys
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import dolphin_memory_engine as dme
from resolver_entidade_v9 import derivar

dme.hook()

class RO:
    def read_bytes(self, a, s):
        try:
            return dme.read_bytes(a, s)
        except Exception:
            return None
    def u32(self, a):
        b = self.read_bytes(a, 4)
        return struct.unpack(">I", b)[0] if b and len(b) == 4 else None
    def f32(self, a):
        b = self.read_bytes(a, 4)
        return struct.unpack(">f", b)[0] if b and len(b) == 4 else None

def f(a):
    try:
        return struct.unpack(">f", dme.read_bytes(a, 4))[0]
    except Exception:
        return None

# entidade visual atual (v9 online, confirmada)
est, cand, inval = derivar(RO())
print("v9:", est, "candidatos:", len(cand))
ents = []
for c in cand:
    # inclui TODOS os candidatos estruturais (o mapa novo pode ter callback
    # diferente; o endereço visual é o que interessa para correlação)
    ents.append((c["slot"], c["entidade"]))
    print("  ENT slot%d ident=%s ent=0x%08X"
          % (c["slot"], c["identidade"], c["entidade"]))

POS_BASE = 0x929C0000
OFFS = (0x248E4, 0x248EC)

print("\n=== G2: mova o Raguna por 30 s ===")
print("  pos_lógica(X,Z)  |  ent_visual(X,Y,Z por slot)")
for i in range(15):
    px, pz = f(POS_BASE + OFFS[0]), f(POS_BASE + OFFS[1])
    linha = "t=%2d pos=(%8.2f,%8.2f)" % (i * 2, px or 0, pz or 0)
    for slot, ent in ents:
        m = dme.read_bytes(ent, 48)
        if m and len(m) == 48:
            e = struct.unpack(">12f", m)
            linha += " | E%d=(%8.2f,%6.2f,%8.2f)" % (slot, e[3], e[7], e[11])
    print(linha, flush=True)
    time.sleep(2)

# diff entre pos lógica e matriz: offset constante = ligação direta
print("\n=== diferença pos_lógica - ent_visual (por slot) ===")
px, pz = f(POS_BASE + OFFS[0]), f(POS_BASE + OFFS[1])
for slot, ent in ents:
    m = dme.read_bytes(ent, 48)
    if m:
        e = struct.unpack(">12f", m)
        print("slot%d: dX=%+.3f dZ=%+.3f (ent=(%.2f,%.2f) pos=(%.2f,%.2f))"
              % (slot, e[3] - px, e[11] - pz, e[3], e[11], px, pz))
