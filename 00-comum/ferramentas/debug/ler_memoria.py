
import dolphin_memory_engine as dme
import struct
import time

TABELA = 0x804863D8
INDICE = 2

CAMPOS = [
    0x004, 0x008, 0x00C,
    0x014, 0x028, 0x02C,
    0x030, 0x038, 0x040,
    0x048, 0x04C, 0x060,
    0x068, 0x06C
]

def capturar():
    endereco = TABELA + INDICE * 4

    ponteiro = int.from_bytes(
        dme.read_bytes(endereco, 4),
        "big"
    )

    dados = dme.read_bytes(ponteiro, 0x100)

    valores = {}

    for campo in CAMPOS:
        valores[campo] = struct.unpack(
            ">f", dados[campo:campo+4]
        )[0]

    return ponteiro, valores

def mostrar(titulo, valores):
    print(f"\n=== {titulo} ===")

    for campo, valor in valores.items():
        print(f"+0x{campo:03X}: {valor:.5f}")

dme.hook()

if not dme.is_hooked():
    print("Erro: Dolphin nao conectado!")
    exit()

print("=== CONFIRMACAO DA ENTIDADE 2 ===")

input("Deixe Raguna parado e pressione ENTER...")
p1, parado1 = capturar()

print("Aguardando 5 segundos. Nao movimente Raguna...")
time.sleep(5)

p2, parado2 = capturar()

mostrar("RAGUNA PARADO", parado2)

input("\nAgora caminhe por 3 segundos e pare. Pressione ENTER...")
p3, movimento = capturar()

mostrar("RAGUNA DEPOIS DE CAMINHAR", movimento)

print("\n=== VERIFICACAO ===")
print(f"Ponteiro inicial: 0x{p1:08X}")
print(f"Ponteiro final:   0x{p3:08X}")

if p1 != p3:
    print("O ponteiro mudou durante o teste!")

print("\nAlteracoes durante a espera parado:")

for campo in CAMPOS:
    diferenca = parado2[campo] - parado1[campo]
    print(f"+0x{campo:03X}: {diferenca:+.5f}")

print("\nAlteracoes durante o movimento:")

for campo in CAMPOS:
    diferenca = movimento[campo] - parado2[campo]
    print(f"+0x{campo:03X}: {diferenca:+.5f}")

print("\nTeste concluido. Nenhuma memoria modificada.")
