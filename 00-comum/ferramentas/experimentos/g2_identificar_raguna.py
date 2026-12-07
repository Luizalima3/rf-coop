#!/usr/bin/env python3
"""G2 final v2: identifica a matriz visual do RAGUNA entre as dezenas de
entidades. Critério: a matriz cuja translação MUDA CONTINUAMENTE de forma
suave com o movimento — as de NPCs/estáticos mudam pouco ou zero (só
anim de bobbing).

Monitora os candidatos do bloco 0x929Fxxxx (matrizes completas) por 20 s:
- mantém apenas matrizes com |translação - (640,560,1110)| < 1000;
- mede a variação acumulada de translação;
- a maior variação suave = matriz do Raguna.
"""
import os
import struct
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
import dolphin_memory_engine as dme

dme.hook()

def read(a, n):
    try:
        b = dme.read_bytes(a, n * 4)
        return struct.unpack(">%df" % n, b) if b and len(b) == n * 4 else None
    except Exception:
        return None

# matrizes candidatas: endereços das linhas de translação detectadas
# (endereço do primeiro float da linha de translação = matriz - 0xC)
MATS = []
for end_line in [0x929FC9D0+12, 0x929FCB60+12, 0x929FCC28+12, 0x929FCCF0+12,
                 0x929FD010+12, 0x929FD0D8+12, 0x929FD1A0+12, 0x929FD268+12,
                 0x929FD330+12, 0x929FD3F8+12, 0x929FD4C0+12]:
    MATS.append(end_line - 12)  # endereço da matriz completa (r0..r11)

print("=== 10 amostras x 2 s — mova o Raguna ===")
serie = {}
for mat in MATS:
    serie[mat] = []
for i in range(10):
    for mat in MATS:
        m = read(mat, 12)
        if m:
            serie[mat].append((m[3], m[7], m[11]))
    print("amostra %d" % i, flush=True)
    time.sleep(2)

print("\n=== variação acumulada da translação por matriz ===")
for mat in MATS:
    s = serie[mat]
    if len(s) < 2:
        continue
    dist = sum(((s[i+1][0]-s[i][0])**2 + (s[i+1][1]-s[i][1])**2 +
                (s[i+1][2]-s[i][2])**2) ** 0.5 for i in range(len(s)-1))
    final = s[-1]
    print("0x%08X: dist_total=%9.2f final=(%8.2f,%8.2f,%8.2f)"
          % (mat, dist, final[0], final[1], final[2]))
