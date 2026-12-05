"""Acha a posicao do personagem correlacionando o analógico com a memoria.

Somente LEITURA. Roda sozinho, sem input(), por alguns segundos, e encerra.

Uso: entre no jogo, fique parado, execute este script e, enquanto ele roda,
mova o analógico/Nunchuk para frente e para trás algumas vezes.
"""

import time

import dolphin_memory_engine as dme
import numpy as np

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

# Structs de input: base + 0x58 (stick X) e +0x5C (stick Y)
CANAIS = {
    "canal 0": 0x803BFF2C,
    "canal 1": 0x803C0280,
}

INICIO = 0x80400000
TAMANHO = 0x100000  # 1 MB de heap
AMOSTRAS = 40
INTERVALO = 0.1


def ler_float(endereco):
    import struct
    return struct.unpack(">f", dme.read_bytes(endereco, 4))[0]


def ler_bloco():
    dados = dme.read_bytes(INICIO, TAMANHO)
    return np.frombuffer(dados, dtype=">f4").astype(np.float64)


print("Coletando 40 amostras por 4 segundos...")
print("Mova o analógico do Nunchuk para frente e para tras agora.\n")

analog_x = {nome: [] for nome in CANAIS}
analog_y = {nome: [] for nome in CANAIS}
blocos = []

for _ in range(AMOSTRAS):
    for nome, base in CANAIS.items():
        analog_x[nome].append(ler_float(base + 0x58))
        analog_y[nome].append(ler_float(base + 0x5C))
    blocos.append(ler_bloco())
    time.sleep(INTERVALO)

matriz = np.stack(blocos)  # (amostras, floats)
variancia = np.nanvar(matriz, axis=0)

# Determina qual canal teve movimento
canal_ativo = None
for nome in CANAIS:
    ampl = max(
        max(analog_x[nome]) - min(analog_x[nome]),
        max(analog_y[nome]) - min(analog_y[nome]),
    )
    print(f"{nome}: amplitude do analógico = {ampl:.4f}")
    if ampl > 0.05:
        canal_ativo = nome

if canal_ativo is None:
    print("\nNenhum canal com analógico ativo. O jogo pode estar fora de partida.")
    raise SystemExit(0)

print(f"\nCanal ativo: {canal_ativo}. Procurando posicoes correlacionadas...")

sinal = np.array(analog_x[canal_ativo])
sinal -= sinal.mean()
sinal_y = np.array(analog_y[canal_ativo])
sinal_y -= sinal_y.mean()

# Normaliza cada serie do bloco e calcula correlacao com o analógico
central = matriz - matriz.mean(axis=0)
desvio = np.nanstd(central, axis=0)
mascara = (desvio > 1e-4) & (variancia > 1e-4)
indices = np.where(mascara)[0]
if len(indices) == 0:
    print("Nenhum float variou o suficiente nessa regiao.")
    raise SystemExit(0)

a = central[:, indices]
a = a / desvio[indices]
b = sinal / (np.std(sinal) + 1e-12)
corr_x = (a * b[:, None]).mean(axis=0)

b2 = sinal_y / (np.std(sinal_y) + 1e-12)
corr_y = (a * b2[:, None]).mean(axis=0)

melhor = np.maximum(np.abs(corr_x), np.abs(corr_y))
ordem = np.argsort(melhor)[::-1][:25]

print("\nEndereco            valor atual   corrX    corrY   desvio")
for i in ordem:
    idx = indices[i]
    endereco = INICIO + idx * 4
    print(
        f"  {hex(endereco)}  {matriz[-1, idx]:12.3f}  "
        f"{corr_x[i]:+7.3f} {corr_y[i]:+7.3f}  {desvio[idx]:9.3f}"
    )

print("\nFim. Nenhuma memoria foi alterada.")
