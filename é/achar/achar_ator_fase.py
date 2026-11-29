"""Acha X/Y/Z do ator testando todos os alinhamentos de 4 bytes.

Somente LEITURA. Roda sozinho, sem input(). Ande com o Nunchuk durante a coleta.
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
N = 30
DT = 0.1


def f(addr):
    import struct
    return struct.unpack(">f", dme.read_bytes(addr, 4))[0]


print("Coletando 30 amostras (3 s). Ande para frente e para tras agora.\n")
ax, ay, quadros = [], [], []
for _ in range(N):
    ax.append(f(BASE + 0x58))
    ay.append(f(BASE + 0x5C))
    cru = np.frombuffer(dme.read_bytes(INI, TAM), dtype=">f4")
    cru = np.where(np.isfinite(cru) & (np.abs(cru) < 1e5), cru, 0.0).astype(np.float32)
    quadros.append(cru)
    time.sleep(DT)

mat = np.stack(quadros).astype(np.float64)
sx = np.array(ax)
sy = np.array(ay)
print(f"amplitude analogico X={np.ptp(sx):.3f} Y={np.ptp(sy):.3f}")

sx -= sx.mean(); sy -= sy.mean()
nsx, nsy = np.std(sx) + 1e-9, np.std(sy) + 1e-9

print("Analisando trios em todos os alinhamentos...")
resultados = []
for fase in range(3):
    x = mat[:, fase::3]
    y = mat[:, fase + 1::3]
    z = mat[:, fase + 2::3]
    n = min(x.shape[1], y.shape[1], z.shape[1])
    x, y, z = x[:, :n], y[:, :n], z[:, :n]
    stdx, stdy, stdz = np.nanstd(x, 0), np.nanstd(y, 0), np.nanstd(z, 0)
    masc = (np.abs(y[-1]) < 1000) & (stdy < 1.0) & (stdx > 0.5) & (stdx < 500) & (stdz > 0.5) & (stdz < 500)
    idx = np.where(masc)[0]
    for i in idx:
        dx, dz = x[:, i] - x[:, i].mean(), z[:, i] - z[:, i].mean()
        c = max(
            abs(np.mean(dx * sx)) / ((np.std(dx) + 1e-9) * nsx),
            abs(np.mean(dz * sx)) / ((np.std(dz) + 1e-9) * nsx),
            abs(np.mean(dx * sy)) / ((np.std(dx) + 1e-9) * nsy),
            abs(np.mean(dz * sy)) / ((np.std(dz) + 1e-9) * nsy),
        )
        resultados.append((c, fase + i * 3, stdx[i], stdy[i], stdz[i], x[-1, i], y[-1, i], z[-1, i]))

resultados.sort(reverse=True)
print("\nEndereco        X        Y        Z       corr  stdX  stdY  stdZ")
for c, k, a, b, d, xx, yy, zz in resultados[:35]:
    print(
        f"  {hex(INI + k * 4)} {xx:8.2f} {yy:8.2f} {zz:8.2f}  "
        f"{c:5.2f} {a:6.1f} {b:5.2f} {d:6.1f}"
    )

print("\nFim. Nenhuma memoria foi alterada.")
