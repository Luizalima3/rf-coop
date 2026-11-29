import numpy as np
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

INICIO = 0x80000000
TAMANHO = 0x01800000  # MEM1, 24 MB

def snapshot():
    dados = dme.read_bytes(INICIO, TAMANHO)
    return np.frombuffer(dados, dtype=">f4").astype(np.float32)

print("Fique PARADO no jogo. Aperte Enter.")
input()
anterior = snapshot()

# candidatos: floats com valores plausíveis de posição
with np.errstate(invalid="ignore"):
    mask = np.isfinite(anterior) & (np.abs(anterior) > 0.01) & (np.abs(anterior) < 100000)
candidatos = np.nonzero(mask)[0]
print(len(candidatos), "candidatos iniciais")

while len(candidatos) > 30:
    modo = input("'aumentou', 'diminuiu' ou 'igual': ").strip()
    if modo not in ("aumentou", "diminuiu", "igual"):
        continue
    atual = snapshot()
    a, b = anterior[candidatos], atual[candidatos]
    if modo == "aumentou":
        candidatos = candidatos[b > a]
    elif modo == "diminuiu":
        candidatos = candidatos[b < a]
    else:
        candidatos = candidatos[a == b]
    anterior = atual
    print(len(candidatos), "restantes")

print("\nCandidatos finais:")
for i in candidatos:
    print(hex(INICIO + int(i) * 4), "=", anterior[i])