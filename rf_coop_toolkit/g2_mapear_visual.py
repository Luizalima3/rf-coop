#!/usr/bin/env python3
"""G2 final: encontra a MATRIZ VISUAL que acompanha o Raguna em movimento.
Varre a faixa de heap de entidades (0x92900000-0x92B00000, passo 4 bytes)
procurando floats que mudam CONTINUAMENTE entre 3 janelas de movimento,
com valores plausíveis de posição de mundo (|v|<100000).
Agrupa em runs de 12 floats (matrizes 4x4) e mostra as translações.
"""
import os
import struct
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
import dolphin_memory_engine as dme

dme.hook()
BASE = 0x92900000
FIM = 0x92B00000
PASSO = 0x40000
N = PASSO // 4

def read(end, n):
    try:
        b = dme.read_bytes(end, n * 4)
        return struct.unpack(">%dI" % n, b) if b and len(b) == n * 4 else None
    except Exception:
        return None

print("=== 3 janelas x 5 s com Raguna ANDANDO ===", flush=True)
S = []
for w in range(3):
    snap = {}
    for base in range(BASE, FIM, PASSO):
        snap[base] = read(base, N)
    S.append(snap)
    print("janela %d" % w, flush=True)
    time.sleep(5)

def float_ok(v):
    f = struct.unpack(">f", struct.pack(">I", v))[0]
    return abs(f) < 100000.0 and abs(f) > 1e-8

achados = []
for base in range(BASE, FIM, PASSO):
    a, b, c = S[0][base], S[1][base], S[2][base]
    if a is None or b is None or c is None:
        continue
    cont = [j for j in range(N) if a[j] != b[j] and b[j] != c[j]
            and float_ok(a[j]) and float_ok(b[j]) and float_ok(c[j])]
    if not cont:
        continue
    # agrupa em runs contíguos de pelo menos 3 floats (translação+mais)
    runs = []
    st = prev = cont[0]
    for j in cont[1:]:
        if j == prev + 1:
            prev = j
        else:
            if prev - st >= 2:
                runs.append((st, prev))
            st = prev = j
    if prev - st >= 2:
        runs.append((st, prev))
    for st, en in runs:
        fvals = [struct.unpack(">f", struct.pack(">I", S[1][base][j]))[0]
                 for j in range(st, en + 1)]
        achados.append((base + st * 4, fvals))

print("\n=== RUNS contínuos de >=3 floats plausíveis ===")
for end, vals in achados[:40]:
    print("0x%08X: %s" % (end, " ".join("%10.3f" % v for v in vals[:12])))
print("total de runs: %d" % len(achados))
