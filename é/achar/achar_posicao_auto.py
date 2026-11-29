"""Acha a posicao do jogador detectando movimento pelo proprio analogico.

Somente LEITURA. Roda sozinho, sem input(), por ~8 segundos e encerra.
O usuario so precisa continuar jogando, alternando entre andar e ficar parado.
"""
import time

import dolphin_memory_engine as dme
import numpy as np

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

BASE = 0x803BFF2C
INI = 0x80400000
TAM = 0x100000
N = 80
DT = 0.1


def f(addr):
    import struct
    return struct.unpack(">f", dme.read_bytes(addr, 4))[0]


print("AGUARDANDO você mexer o analógico (ate 60 s)...")
inicio = time.time()
while time.time() - inicio < 60:
    ax, ay = f(BASE + 0x58), f(BASE + 0x5C)
    if (ax * ax + ay * ay) ** 0.5 > 0.3:
        break
    time.sleep(0.1)
else:
    raise SystemExit("Nenhum movimento detectado em 60 s.")

print("Movimento detectado! Coletando 80 amostras. Ande e pare algumas vezes.\n")
quadros, mag = [], []
for _ in range(N):
    ax, ay = f(BASE + 0x58), f(BASE + 0x5C)
    mag.append(min(3.0, (ax * ax + ay * ay) ** 0.5))
    cru = np.frombuffer(dme.read_bytes(INI, TAM), dtype=">f4")
    cru = np.where(np.isfinite(cru) & (np.abs(cru) < 1e5), cru, 0.0).astype(np.float32)
    quadros.append(cru)
    time.sleep(DT)

mat = np.stack(quadros).astype(np.float64)
m = np.array(mag)
parado = m < 0.05
andando = m > 0.3
print(f"amostras paradas={parado.sum()} andando={andando.sum()}")
if parado.sum() < 5 or andando.sum() < 5:
    print("Pouca variacao de movimento. Rode de novo andando e parando.")
    raise SystemExit(0)

std_parado = np.nanstd(mat[parado], axis=0)
std_andando = np.nanstd(mat[andando], axis=0)
masc = (std_parado < 0.5) & (std_andando > 1.0) & (std_andando < 500)
idx = np.where(masc)[0]
print(f"floats que ficam parados e mudam ao andar: {len(idx)}")

pontos = []
for i in idx:
    serie = mat[:, i]
    valor = np.median(serie[parado])
    if abs(valor) > 10000:
        continue
    pontos.append((std_andando[i] / (std_parado[i] + 1e-6), i, valor))

pontos.sort(reverse=True)
print("\nEndereco        valor(parado)  stdParado  stdAndando")
for _, i, valor in pontos[:60]:
    print(
        f"  {hex(INI + i * 4)}  {valor:12.3f}  {std_parado[i]:9.3f}  {std_andando[i]:10.3f}"
    )

print("\nFim. Nenhuma memoria foi alterada.")
