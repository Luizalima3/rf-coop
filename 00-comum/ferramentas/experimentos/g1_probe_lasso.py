#!/usr/bin/env python3
"""G1 probe com NUNCHUK REAL (mapeado no canal 0 pelo Dolphin):
monitora ator+0x84..+0x98 por 45 s (5 s por amostra) — a usuária move
o Nunchuk em qualquer direção durante o monitoramento.
Também monitora entidade visual (0x92A0599C) e DAT_805711CC.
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

# CORREÇÃO P3 (auditoria): ENT não pode ser hardcoded — heap muda por mapa.
# Deriva a entidade visual confirmada via v9 online.
est, cand, _ = derivar(RO())
ENT = None
for c in cand:
    if c["identidade"] in ("callback_ok", "confirmada"):
        ENT = c["entidade"]
        break
ATOR = cand[0]["ator"] if cand else 0x929EA3A0
INP0 = 0x803BFF2C
print("ENT derivada: 0x%08X (estado %s)" % (ENT or 0, est))

def f(a):
    try:
        return struct.unpack(">f", dme.read_bytes(a, 4))[0]
    except Exception:
        return None

print("=== G1: mova o Nunchuk (canal 0) em várias direções por 40 s ===")
hist = []
for i in range(20):
    stick = (f(INP0+0x58), f(INP0+0x5C))
    actor = tuple(f(ATOR+o) for o in (0x84, 0x88, 0x8C))
    # CORREÇÃO: a matriz começa em ENT+0x0C mas os eixos de translação
    # não são 0x0C/0x1C/0x2C na leitura raw (ent[3]=X, ent[7]=Y, ent[11]=Z)
    # — offsets reais: +0x0C +0x1C... leitura de 12 floats e índices 3/7/11
    m = dme.read_bytes(ENT, 48)
    ent12 = struct.unpack(">12f", m) if m and len(m) == 48 else (None,)*12
    ent = (ent12[3], ent12[7], ent12[11])
    hist.append((stick, actor, ent))
    print("t=%2d stick=(%6.3f,%6.3f) ator=(%7.2f,%5.2f,%7.2f) "
          "ent=(%7.2f,%5.2f,%7.2f)"
          % (i*2, stick[0] or 0, stick[1] or 0,
             actor[0] or 0, actor[1] or 0, actor[2] or 0,
             ent[0] or 0, ent[1] or 0, ent[2] or 0), flush=True)
    time.sleep(2)

# correlação simples: did actor move when stick != 0?
moved = [h for h in hist if h[0][0] is not None and abs(h[0][0]) > 0.3]
print("\n amostras com |stickX| > 0.3: %d de %d" % (len(moved), len(hist)))
if moved:
    xs = [h[1][0] for h in moved]
    print("  X do ator nessas amostras: min=%.2f max=%.2f" % (min(xs), max(xs)))
# variância geral do ator
xs = [h[1][0] for h in hist if h[1][0] is not None]
zs = [h[1][2] for h in hist if h[1][2] is not None]
ex = [h[2][0] for h in hist if h[2][0] is not None]
ez = [h[2][2] for h in hist if h[2][2] is not None]
print("ator X range=%.3f Z range=%.3f | ent X range=%.3f Z range=%.3f"
      % (max(xs)-min(xs), max(zs)-min(zs), max(ex)-min(ez), max(ez)-min(ez)))
