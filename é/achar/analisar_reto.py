"""Reanalisa os dados brutos salvos por achar_posicao_reto.py.

Somente leitura de arquivo. Roda sozinho e encerra.
"""
import numpy as np

INI = 0x80300000
CAMINHO = __import__("os").path.join(__import__("tempfile").gettempdir(), "opencode", "posicao_reto.npy")
mat = np.load(CAMINHO).astype(np.float64)
print("shape:", mat.shape)

primeiro, ultimo = mat[0], mat[-1]
delta = ultimo - primeiro
amplitude = np.max(mat, axis=0) - np.min(mat, axis=0)
mono = np.abs(delta) / (amplitude + 1e-9)

bom = (np.abs(delta) > 2.0) & (np.abs(delta) < 2000.0) & (mono > 0.85)
idx = np.where(bom)[0]
print("floats monotonicos plausiveis:", len(idx))

resultados = []
for i in idx:
    if i + 2 >= mat.shape[1]:
        continue
    y = mat[:, i + 1]
    z_delta = ultimo[i + 2] - primeiro[i + 2]
    if np.std(y) > 2.0 or abs(np.median(y)) > 3000:
        continue
    if not (2.0 < abs(z_delta) < 2000.0):
        continue
    resultados.append((min(abs(delta[i]), abs(z_delta)), i))

resultados.sort(reverse=True)
print("\nTrios X/Y/Z candidatos (X e Z mudaram, Y ficou constante):")
print("Endereco        X ini     X fim     Y medio   Z ini     Z fim")
for _, i in resultados[:40]:
    print(
        f"  {hex(INI + i * 4)} {primeiro[i]:9.2f} {ultimo[i]:9.2f} "
        f"{np.median(mat[:, i + 1]):9.2f} {primeiro[i + 2]:9.2f} {ultimo[i + 2]:9.2f}"
    )

print("\nFim.")
