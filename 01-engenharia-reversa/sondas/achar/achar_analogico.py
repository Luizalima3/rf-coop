import time, struct
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

INICIO = 0x803BF700
FIM    = 0x803BF800

def esperar_e_capturar(mensagem):
    print("\n" + mensagem)
    input("Aperte ENTER aqui no VS Code, depois clique na janela do Dolphin.")

    print("Capturando em 3...")
    time.sleep(1)
    print("2...")
    time.sleep(1)
    print("1...")
    time.sleep(1)

    dados = dme.read_bytes(INICIO, FIM - INICIO)
    print("Capturado!\n")
    return dados

base = esperar_e_capturar(
    "1) NÃO mexa no Nunchuk do Wiimote 2. Deixe o analógico solto."
)

cima = esperar_e_capturar(
    "2) Clique no Dolphin e mantenha o analógico do Nunchuk do Wiimote 2 para CIMA."
)

baixo = esperar_e_capturar(
    "3) Clique no Dolphin e mantenha o analógico do Nunchuk do Wiimote 2 para BAIXO."
)

print("Endereços que mudaram e têm valores opostos entre CIMA e BAIXO:")
print("-" * 70)

achou = False

for i in range(0, len(base) - 3, 4):
    endereco = INICIO + i

    v_base  = struct.unpack(">f", base[i:i+4])[0]
    v_cima  = struct.unpack(">f", cima[i:i+4])[0]
    v_baixo = struct.unpack(">f", baixo[i:i+4])[0]

    mudou_cima = v_cima != v_base
    mudou_baixo = v_baixo != v_base

    opostos = (
        (v_cima > v_base and v_baixo < v_base) or
        (v_cima < v_base and v_baixo > v_base)
    )

    if mudou_cima and mudou_baixo and opostos:
        achou = True
        print(
            f"{hex(endereco)}  "
            f"parado={v_base:8.3f}  "
            f"cima={v_cima:8.3f}  "
            f"baixo={v_baixo:8.3f}"
        )

if not achou:
    print("Nenhum endereço encontrado nessa faixa.")
    print("Pode ser que o analógico esteja em outra área da memória.")