import struct
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

INICIO = 0x80000000
TAMANHO = 0x01800000  # MEM1, 24 MB

def snapshot():
    dados = dme.read_bytes(INICIO, TAMANHO)
    n = TAMANHO // 4
    return dados, struct.unpack(f">{n}f", dados)

def ler_float(endereco):
    return struct.unpack(">f", dme.read_bytes(endereco, 4))[0]

print("Fique PARADO no jogo. Aperte Enter.")
input()
_, base = snapshot()

# candidatos: floats com valores "normais" de posição
candidatos = [i for i, v in enumerate(base) if v == v and 0.01 < abs(v) < 100000]
print(len(candidatos), "candidatos iniciais")

def filtrar(cands, modo):
    novos = []
    _, atual = snapshot()
    for i in cands:
        a, b = base_ant[i], atual[i]
        if modo == "mudou" and a != b:
            novos.append(i)
        elif modo == "igual" and a == b:
            novos.append(i)
    return novos, atual

base_ant = base
while len(candidatos) > 20:
    modo = input("ANDE e digite 'mudou', ou fique PARADO e digite 'igual': ").strip()
    if modo not in ("mudou", "igual"):
        continue
    candidatos, base_ant = filtrar(candidatos, modo)
    print(len(candidatos), "restantes")

print("\nCandidatos finais:")
for i in candidatos:
    print(hex(INICIO + i * 4), "=", ler_float(INICIO + i * 4))