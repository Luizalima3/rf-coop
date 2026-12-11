#!/usr/bin/env python3
"""G2 análise: correlaciona a posição lógica (base POS) com a translação
da entidade visual do slot 7 (derivada por v9 online) durante movimento.

RESULTADO REAL obtido (BD, 03/12): E7 ficou CONGELADA durante o movimento
— a entidade do slot 7 não é a matriz visual do Raguna nesse mapa. Este
script registra a correlação; a interpretação deve considerar que
entidade visual ≠ posição lógica.

Testa hipóteses de transformação:
  1. ent = pos * s + k (escala + offset)? Regressão linear dos deltas.
  2. ent = pos em outro referencial (câmera/pai)? Verifica rotação:
     delta de ent deve ser rotação de delta de pos por ângulo ~constante.
Correlaciona deltas (não valores) — o que elimina offset/escala.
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

est, cand, _ = derivar(RO())
ent7 = next((c["entidade"] for c in cand
             if c["identidade"] == "confirmada" and c["slot"] == 7), None)
print("ent7 = 0x%08X" % ent7)

POS = 0x929C0000  # HIPÓTESE (auditoria §6): base não estável entre sessões/mapas
print("=== coletando 20 amostras (2 s) — mova o Raguna ===")
serie = []
for i in range(20):
    px, pz = f(POS + 0x248E4), f(POS + 0x248EC)
    m = dme.read_bytes(ent7, 48)
    e = struct.unpack(">12f", m) if m and len(m) == 48 else (0,)*12
    serie.append((px, pz, e[3], e[11]))
    print("  %2d pos=(%8.2f,%8.2f) ent=(%8.2f,%8.2f)"
          % (i, px or 0, pz or 0, e[3], e[11]), flush=True)
    time.sleep(2)

# deltas
dpos = [(serie[i+1][0]-serie[i][0], serie[i+1][1]-serie[i][1])
        for i in range(len(serie)-1)]
dent = [(serie[i+1][2]-serie[i][2], serie[i+1][3]-serie[i][3])
        for i in range(len(serie)-1)]

# correlação de magnitudes e direções
import math
print("\n=== correlação de deltas (movimento real) ===")
for i, (dp, de) in enumerate(zip(dpos, dent)):
    mp = math.hypot(*dp)
    me = math.hypot(*de)
    if mp > 1.0:
        ang_p = math.degrees(math.atan2(dp[1], dp[0]))
        ang_e = math.degrees(math.atan2(de[1], de[0]))
        print("  %2d |dpos|=%8.2f ang=%7.1f | |dent|=%8.2f ang=%7.1f "
              "| dif_ang=%+7.1f | razao=%5.2f"
              % (i, mp, ang_p, me, ang_e, ang_e - ang_p, me/mp if mp else 0))
