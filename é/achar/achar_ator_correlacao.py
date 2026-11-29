"""Acha o trio X/Y/Z do ator do jogador por correlacao com o analogico.

Somente LEITURA. Roda sozinho, sem input(), por ~5 segundos e encerra.
Durante a coleta, ande para frente e para tras com o Nunchuk.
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
N = 50
DT = 0.1


def f(addr):
    import struct
    return struct.unpack(">f", dme.read_bytes(addr, 4))[0]


print("Coletando 50 amostras (5 s). Ande para frente e para tras agora.\n")
ax, ay, quadros = [], [], []
for _ in range(N):
    ax.append(f(BASE + 0x58))
    ay.append(f(BASE + 0x5C))
    cru = np.frombuffer(dme.read_bytes(INI, TAM), dtype=">f4").astype(np.float64)
    cru = np.where(np.isfinite(cru) & (np.abs(cru) < 1e5), cru, 0.0)
    cru = cru[: len(cru) // 3 * 3]
    quadros.append(cru.reshape(-1, 3))
    time.sleep(DT)

mat = np.stack(quadros)
sx = np.array(ax)
sy = np.array(ay)
print(f"amplitude analogico X={np.ptp(sx):.3f} Y={np.ptp(sy):.3f}")

x, y, z = mat[:, :, 0], mat[:, :, 1], mat[:, :, 2]
sx, sy = sx - sx.mean(), sy - sy.mean()
nsx, nsy = np.std(sx) + 1e-9, np.std(sy) + 1e-9

stdx, stdy, stdz = np.nanstd(x, 0), np.nanstd(y, 0), np.nanstd(z, 0)
masc = (stdy < 1.0) & (stdx > 0.5) & (stdx < 500) & (stdz > 0.5) & (stdz < 500)
idx = np.where(masc)[0]
print(f"trios com Y constante e X/Z moveis: {len(idx)}")

pontos = []
for i in idx:
    dx, dz = x[:, i] - x[:, i].mean(), z[:, i] - z[:, i].mean()
    c = max(
        abs(np.mean(dx * sx)) / ((np.std(dx) + 1e-9) * nsx),
        abs(np.mean(dz * sx)) / ((np.std(dz) + 1e-9) * nsx),
        abs(np.mean(dx * sy)) / ((np.std(dx) + 1e-9) * nsy),
        abs(np.mean(dz * sy)) / ((np.std(dz) + 1e-9) * nsy),
    )
    pontos.append((c, i))
pontos.sort(reverse=True)

print("\nEndereco        X        Y        Z        corr   stdX  stdY  stdZ")
for c, i in pontos[:30]:
    print(
        f"  {hex(INI + i * 12)} {x[-1,i]:8.2f} {y[-1,i]:8.2f} {z[-1,i]:8.2f}  "
        f"{c:5.2f} {stdx[i]:6.1f} {stdy[i]:5.2f} {stdz[i]:6.1f}"
    )

print("\nFim. Nenhuma memoria foi alterada.")
