import time, struct
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

P2_BOTOES = 0x80546192
P2_BASE = 0x803C003C
P2_STICK_A = P2_BASE + 0x6C
P2_STICK_B = P2_BASE + 0x74
CONTADOR = 0x80546190 + 0x10E

def ler_float(endereco):
    return struct.unpack(">f", dme.read_bytes(endereco, 4))[0]

print("Mova o analógico do Controle 2 por 15 segundos.")
print("Não toque no Controle 1 durante o teste.")

ult = None
t0 = time.time()

while time.time() - t0 < 15:
    atual = (
        int.from_bytes(dme.read_bytes(P2_BOTOES, 2), "big"),
        round(ler_float(P2_STICK_A), 2),
        round(ler_float(P2_STICK_B), 2),
        dme.read_byte(CONTADOR)
    )

    if atual != ult:
        print(
            f"{time.time()-t0:5.1f}s  "
            f"botoes=0x{atual[0]:04x}  "
            f"stickA={atual[1]}  "
            f"stickB={atual[2]}  "
            f"contador={atual[3]}"
        )
        ult = atual

    time.sleep(0.05)

print("fim")