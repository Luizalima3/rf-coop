"""Acha a posicao do jogador procurando floats que mudam de forma contínua.

Somente LEITURA. Espera o usuario segurar o analogico num sentido e coleta 5 s.
"""
import time

import dolphin_memory_engine as dme
import numpy as np

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

BASE = 0x803BFF2C
INI = 0x80300000
FIM = 0x80500000
N = 100
DT = 0.05


def f(addr):
    import struct
    return struct.unpack(">f", dme.read_bytes(addr, 4))[0]


print("Segure o Nunchuk num unico sentido (ex.: para CIMA) sem mexer.")
print("Aguardando sinal continuo (ate 30 s)...")
inicio = time.time()
while time.time() - inicio < 30:
    ax, ay = f(BASE + 0x58), f(BASE + 0x5C)
    if max(abs(ax), abs(ay)) > 0.6:
        break
    time.sleep(0.05)
else:
    raise SystemExit("Sem sinal continuo.")

print("Sinal detectado. Coletando 5 s. NAO SOLTE o analógico agora.\n")
quadros = []
for _ in range(N):
    cru = np.frombuffer(dme.read_bytes(INI, FIM - INI), dtype=">f4")
    cru = np.where(np.isfinite(cru) & (np.abs(cru) < 1e5), cru, 0.0).astype(np.float32)
    quadros.append(cru)
    time.sleep(DT)

mat = np.stack(quadros).astype(np.float64)
primeiro, ultimo = mat[0], mat[-1]
delta = ultimo - primeiro
amplitude = np.max(mat, axis=0) - np.min(mat, axis=0)

# monotonico: variacao total proxima do delta (poucas voltas)
mono = np.abs(delta) / (amplitude + 1e-9)
masc = (
    (np.abs(delta) > 1.0)
    & (np.abs(delta) < 1000.0)
    & (mono > 0.8)
    & (np.abs(ultimo) < 10000)
)
idx = np.where(masc)[0]
ordem = idx[np.argsort(np.abs(delta[idx]))[::-1][:40]]
np.save(__import__("os").path.join(__import__("tempfile").gettempdir(), "opencode", "posicao_reto.npy"), mat)

print("Endereco        valor inicial   valor final   delta   monotonicidade")
for i in ordem:
    print(
        f"  {hex(INI + i * 4)} {primeiro[i]:13.2f} {ultimo[i]:13.2f} "
        f"{delta[i]:+9.2f}  {mono[i]:6.3f}"
    )

print("\nFim. Nenhuma memoria foi alterada.")
