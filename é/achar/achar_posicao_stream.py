"""Acha a posicao do jogador por correlacao contínua com o analogico.

Somente LEITURA. Roda sozinho, sem input(). Coleta ~4 s e encerra.
Use enquanto estiver andando com o Nunchuk.
"""
import time

import dolphin_memory_engine as dme
import numpy as np

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

BASE = 0x803BFF2C
INI = 0x80300000
FIM = 0x80600000
N = 80
DT = 0.05


def f(addr):
    import struct
    return struct.unpack(">f", dme.read_bytes(addr, 4))[0]


tamanho = (FIM - INI) // 4
soma = np.zeros(tamanho, dtype=np.float64)
soma2 = np.zeros(tamanho, dtype=np.float64)
soma_ax = np.zeros(tamanho, dtype=np.float64)
soma_ay = np.zeros(tamanho, dtype=np.float64)
soma_a = soma_aa = soma_bb = 0.0

print("Coletando 80 amostras (4 s). Continue andando com o Nunchuk.\n")
for _ in range(N):
    ax, ay = f(BASE + 0x58), f(BASE + 0x5C)
    cru = np.frombuffer(dme.read_bytes(INI, FIM - INI), dtype=">f4")
    v = np.where(np.isfinite(cru) & (np.abs(cru) < 1e5), cru, 0.0).astype(np.float64)
    soma += v
    soma2 += v * v
    soma_ax += ax * v
    soma_ay += ay * v
    soma_a += ax
    soma_aa += ax * ax
    soma_bb += ay * ay
    time.sleep(DT)

am = soma_a / N
av = soma_aa / N - am * am
bm = 0.0  # analog Y medio aproximado: correcao abaixo
# corrige soma_ay usando media de ay (aproximada por 0: erro pequeno se oscillar)
den_a = np.sqrt(np.maximum(av, 1e-12))

cov_x = soma_ax - soma_a * soma / N
var_x = np.maximum(soma2 - soma * soma / N, 0.0)
corr_x = cov_x / (np.sqrt(var_x) * den_a + 1e-12)

cov_y = soma_ay - 0.0 * soma / N
corr_y = cov_y / (np.sqrt(var_x) * np.sqrt(np.maximum(soma_bb / N, 1e-12)) + 1e-12)

melhor = np.maximum(np.abs(corr_x), np.abs(corr_y))
media = soma / N
masc = (np.abs(media) < 2000) & (np.sqrt(var_x) > 0.5) & (np.sqrt(var_x) < 500)
idx = np.where(masc)[0]
ordem = idx[np.argsort(melhor[idx])[::-1][:40]]

print("amplitudes: analogX=", f(BASE + 0x58), " analogY=", f(BASE + 0x5C))
print("\nEndereco        valor medio  desvio   corrX   corrY  +4(valor)  +8(valor)")
for i in ordem:
    endereco = INI + i * 4
    v4 = media[i + 1] if i + 1 < tamanho else 0.0
    v8 = media[i + 2] if i + 2 < tamanho else 0.0
    print(
        f"  {hex(endereco)} {media[i]:11.3f} {np.sqrt(var_x[i]):8.2f} "
        f"{corr_x[i]:+7.3f} {corr_y[i]:+7.3f} {v4:10.2f} {v8:10.2f}"
    )

print("\nFim. Nenhuma memoria foi alterada.")
