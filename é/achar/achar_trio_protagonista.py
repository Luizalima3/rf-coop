"""Acha o trio X/Y/Z do protagonista usando o analógico como referencia.

Somente LEITURA. Roda sozinho, sem input(), por alcuni segundos e encerra.
Durante a coleta, ande para frente e para tras com o Nunchuk.
"""

import time

import dolphin_memory_engine as dme
import numpy as np

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

BASE_INPUT = 0x803BFF2C
INICIO = 0x80400000
TAMANHO = 0x100000
AMOSTRAS = 45
INTERVALO = 0.1


def ler_float(endereco):
    import struct
    return struct.unpack(">f", dme.read_bytes(endereco, 4))[0]


print("Coletando 45 amostras (4.5 s). Ande para frente e para tras agora.\n")
analog_x, analog_y = [], []
blocos = []
for _ in range(AMOSTRAS):
    analog_x.append(ler_float(BASE_INPUT + 0x58))
    analog_y.append(ler_float(BASE_INPUT + 0x5C))
    dados = np.nan_to_num(
        np.frombuffer(dme.read_bytes(INICIO, TAMANHO), dtype=">f4").astype(np.float64),
        nan=0.0, posinf=0.0, neginf=0.0,
    )
    dados = dados[: len(dados) // 3 * 3]
    blocos.append(dados.reshape(-1, 3))
    time.sleep(INTERVALO)

mat = np.stack(blocos)  # (amostras, trios, 3)
sx = np.array(analog_x)
sy = np.array(analog_y)
print(f"amplitude analogico X={np.ptp(sx):.3f} Y={np.ptp(sy):.3f}")

x = mat[:, :, 0]
y = mat[:, :, 1]
z = mat[:, :, 2]
stdx, stdy, stdz = np.nanstd(x, axis=0), np.nanstd(y, axis=0), np.nanstd(z, axis=0)

# Y quase constante, X ou Z variando bastante
candidato = (stdy < 2.0) & ((stdx > 1.0) | (stdz > 1.0))
indices = np.where(candidato)[0]
print(f"trios candidatos: {len(indices)}")

sxc = sx - sx.mean()
syc = sy - sy.mean()
normx = np.std(sxc) + 1e-9
normy = np.std(syc) + 1e-9

resultados = []
for i in indices:
    dx = x[:, i] - x[:, i].mean()
    dz = z[:, i] - z[:, i].mean()
    c = max(
        abs(np.mean(dx * sxc)) / (np.std(dx) + 1e-9) / normx,
        abs(np.mean(dz * sxc)) / (np.std(dz) + 1e-9) / normx,
        abs(np.mean(dx * syc)) / (np.std(dx) + 1e-9) / normy,
        abs(np.mean(dz * syc)) / (np.std(dz) + 1e-9) / normy,
    )
    resultados.append((c, i))

resultados.sort(reverse=True)
print("\nEndereco       X atual     Y atual    Z atual    corr  stdX  stdY  stdZ")
for c, i in resultados[:30]:
    endereco = INICIO + i * 12
    print(
        f"  {hex(endereco)} {x[-1,i]:9.2f} {y[-1,i]:9.2f} {z[-1,i]:9.2f}  "
        f"{c:5.2f} {stdx[i]:5.1f} {stdy[i]:5.1f} {stdz[i]:5.1f}"
    )

print("\nFim. Nenhuma memoria foi alterada.")
