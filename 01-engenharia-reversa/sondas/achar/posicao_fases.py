"""Posicao por fases cronometradas: 4 s parado, 4 s andando.

Somente LEITURA. Roda sozinho, sem input(), 8 s e encerra.
"""
import time

import dolphin_memory_engine as dme
import numpy as np

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

INI = 0x80300000
FIM = 0x80600000
N = 80
DT = 0.1


def amostra():
    cru = np.frombuffer(dme.read_bytes(INI, FIM - INI), dtype=">f4")
    return np.where(np.isfinite(cru) & (np.abs(cru) < 1e5), cru, 0.0).astype(np.float32)


print("FASE 1: fique PARADO por 4 segundos...")
parado = []
for _ in range(40):
    parado.append(amostra())
    time.sleep(DT)

print("FASE 2: ANDE agora por 4 segundos (lugar aberto)!")
andando = []
for _ in range(40):
    andando.append(amostra())
    time.sleep(DT)

p = np.stack(parado).astype(np.float64)
a = np.stack(andando).astype(np.float64)
vp = np.var(p, axis=0)
va = np.var(a, axis=0)
score = va / (vp + 1e-9)

masc = (va > 1.0) & (va < 1e6) & (np.abs(np.mean(a, axis=0)) < 10000)
idx = np.where(masc)[0]
ordem = idx[np.argsort(score[idx])[::-1][:50]]

print("\nEndereco        media(parado)  varParado  varAndando  score")
for i in ordem:
    print(
        f"  {hex(INI + i * 4)} {np.mean(p[:, i]):14.3f} {vp[i]:10.3f} "
        f"{va[i]:11.3f} {score[i]:9.1f}"
    )

np.save(__import__("os").path.join(__import__("tempfile").gettempdir(), "opencode", "posicao_fases.npy"), np.stack([p, a]))
print("\nFim. Nenhuma memoria foi alterada.")
