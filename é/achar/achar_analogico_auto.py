import time, struct
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

INICIO = 0x803BF700
FIM    = 0x803BF800
TAMANHO = FIM - INICIO

def ler():
    return dme.read_bytes(INICIO, TAMANHO)

def valores(dados):
    return [
        struct.unpack(">f", dados[i:i+4])[0]
        for i in range(0, len(dados) - 3, 4)
    ]

print("Aguarde 3 segundos para o script estabilizar...")
time.sleep(3)

base = ler()
valores_base = valores(base)

print("Agora clique no Dolphin.")
print("Mexa o analógico do Nunchuk do Wiimote 2 para CIMA e BAIXO, devagar.")
print("O script detecta sozinho. Ctrl+C para parar.\n")

resultados = {}

try:
    while True:
        atual = ler()
        valores_atual = valores(atual)

        for i in range(len(valores_base)):
            v0 = valores_base[i]
            v1 = valores_atual[i]

            if v0 == v1:
                continue

            endereco = INICIO + i * 4

            if endereco not in resultados:
                resultados[endereco] = {
                    "parado": v0,
                    "minimo": v1,
                    "maximo": v1,
                }
            else:
                r = resultados[endereco]
                r["minimo"] = min(r["minimo"], v1)
                r["maximo"] = max(r["maximo"], v1)

        time.sleep(0.02)

except KeyboardInterrupt:
    print("\nTeste finalizado.\n")

print("Endereços que mudaram durante o teste:")
print("-" * 70)

for endereco, r in sorted(resultados.items()):
    variacao = r["maximo"] - r["minimo"]

    # Mostra apenas mudanças grandes, para reduzir lixo
    if variacao > 0.05:
        print(
            f"{hex(endereco)}  "
            f"parado={r['parado']:9.3f}  "
            f"min={r['minimo']:9.3f}  "
            f"max={r['maximo']:9.3f}  "
            f"variacao={variacao:7.3f}"
        )

print("\nSe aparecerem vários, os com maior variação são os mais prováveis.")