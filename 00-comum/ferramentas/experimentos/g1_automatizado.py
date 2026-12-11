#!/usr/bin/env python3
"""G1 AUTOMATIZADO (somente leitura da RAM): descobre qual campo do ator
representa a posição lógica de Raguna.

Fases dirigidas por teclado virtual:
  1. parado1        (baseline)
  2. esquerda       (setas LEFT)
  3. direita        (setas RIGHT)
  4. cima/frente    (setas UP)
  5. baixo/tras     (setas DOWN)
  6. parado2        (confirmação)

Atores monitorados: TODOS os não-zero do pool (sem assumir slot 7) +
candidatos do resolvedor v9 + entidades visuais confirmadas.
Campos: +0x84, +0x88 (Y), +0x8C, +0x90, +0x94, +0x98 e matriz ent+0x0C/1C/2C.
"""
import os
import struct
import subprocess
import sys
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import dolphin_memory_engine as dme
from resolver_entidade_v9 import derivar, POOL, POOL_N

DUR = 8.0  # segundos por fase

dme.hook()
print("hooked:", dme.is_hooked())

def f32(a):
    try:
        b = dme.read_bytes(a, 4)
        return struct.unpack(">f", b)[0] if b and len(b) == 4 else None
    except Exception:
        return None

def u32(a):
    try:
        b = dme.read_bytes(a, 4)
        return struct.unpack(">I", b)[0] if b and len(b) == 4 else None
    except Exception:
        return None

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

est, cand, inval = derivar(RO())
print("v9 online:", est, "| candidatos:", len(cand))
for c in cand:
    print("  slot=%d ator=0x%08X identidade=%s X=%.2f Y=%.2f Z=%.2f cb=0x%08X"
          % (c["slot"], c["ator"], c["identidade"],
             c["xyz"][0], c["xyz"][1], c["xyz"][2], c["callback"] or 0))

# atores: todos os não-zero do pool (rotulados pelo slot REAL)
alvos = []
vistos = set()
for c in cand:
    if c["ator"] not in vistos:
        alvos.append(("v9s%d" % c["slot"], c["ator"]))
        vistos.add(c["ator"])
for slot in range(POOL_N):
    a = u32(POOL + slot * 4)
    if a and a not in vistos:
        alvos.append(("slot%d" % slot, a))
        vistos.add(a)
print("atores monitorados:", [(r, hex(a)) for r, a in alvos])

CAMPOS = [("+0x84", 0x84), ("+0x88", 0x88), ("+0x8C", 0x8C),
          ("+0x90", 0x90), ("+0x94", 0x94), ("+0x98", 0x98)]
ENTS = [(c["slot"], c["entidade"]) for c in cand
        if c["identidade"] in ("callback_ok", "confirmada")]

AM = {}

def rec(fase):
    for rot, ator in alvos:
        for nome, off in CAMPOS:
            v = f32(ator + off)
            if v is not None:
                AM.setdefault((rot, nome), []).append((fase, v))
    for slot, ent in ENTS:
        for nome, off in (("ent+0x0C", 0x0C), ("ent+0x1C", 0x1C), ("ent+0x2C", 0x2C)):
            v = f32(ent + off)
            if v is not None:
                AM.setdefault(("ENT%d" % slot, nome), []).append((fase, v))

def fase(nome, teclas=None):
    print(">>> FASE %s (%.0f s) <<<" % (nome, DUR), flush=True)
    t0 = time.time()
    n = 0
    while time.time() - t0 < DUR:
        rec(nome)
        if teclas and n % 6 == 0:
            for k in teclas:
                subprocess.Popen(
                    ["powershell", "-NoProfile", "-Command",
                     "Add-Type -AssemblyName System.Windows.Forms;"
                     "[System.Windows.Forms.SendKeys]::SendWait('%s')" % k],
                    creationflags=0x08000000)
        n += 1
        time.sleep(0.25)

fase("parado1")
fase("esquerda", ["{LEFT}"])
fase("direita", ["{RIGHT}"])
fase("frente", ["{UP}"])
fase("tras", ["{DOWN}"])
fase("parado2")

print("\n=== RELATORIO G1 (range por fase) ===")
achados = []
for key in sorted(AM):
    series = AM[key]
    por_fase = {}
    for f, _, _ in []:
        pass
    for fase_nome in ("parado1", "esquerda", "direita", "frente", "tras", "parado2"):
        vals = [v for (fn, v) in series if fn == fase_nome]
        if vals:
            por_fase[fase_nome] = (min(vals), max(vals), max(vals) - min(vals))
    rng_mov = max(por_fase[f][2] for f in ("esquerda", "direita", "frente", "tras")
                  if f in por_fase) if any(f in por_fase for f in
                  ("esquerda", "direita", "frente", "tras")) else 0
    rng_par = max((por_fase[f][2] for f in ("parado1", "parado2") if f in por_fase),
                  default=0)
    linha = "%-10s %-9s" % key
    for f in ("parado1", "esquerda", "direita", "frente", "tras", "parado2"):
        if f in por_fase:
            linha += " | %s rng=%.3f" % (f[:4], por_fase[f][2])
    print(linha)
    if rng_mov > 0.05 and rng_mov > 5 * rng_par:
        achados.append((key, por_fase))

print("\n=== CAMPOS QUE ACOMPANHAM O MOVIMENTO (rng_mov > 0.05 e >5x rng_par) ===")
for key, pf in achados:
    det = ", ".join("%s=%.2f..%.2f" % (f, pf[f][0], pf[f][1])
                    for f in ("esquerda", "direita", "frente", "tras") if f in pf)
    print("  %s %s: %s" % (key[0], key[1], det))
if not achados:
    print("  (nenhum campo isolado; conferir relatorio completo)")
print("\nFIM (somente leitura).")
