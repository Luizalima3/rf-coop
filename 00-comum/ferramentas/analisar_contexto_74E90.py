
from pathlib import Path
from capstone import (
    Cs,
    CS_ARCH_PPC,
    CS_MODE_32,
    CS_MODE_BIG_ENDIAN
)

from disasm import TEXT1_FILE_ADDR

arquivo = (
    Path(__file__).parent
    / "01-engenharia-reversa/executavel/main_dol_extraido"
    / "text1.bin"
)

if not arquivo.exists():
    arquivo = Path("01-engenharia-reversa/executavel/main_dol_extraido/text1.bin")

dados = arquivo.read_bytes()

md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
md.detail = True

ALVO = 0x80074E90

chamadas = [
    0x800732FC,
    0x800937CC,
    0x800A43B4,
    0x800A4548,
    0x800A45A4,
    0x800A4658,
    0x800A7B2C,
]

ANTES = 8
DEPOIS = 5

print("=" * 75)
print("CONTEXTO DAS CHAMADAS DE FUN_80074E90")
print("=" * 75)

for endereco in chamadas:

    print("\n" + "-" * 75)
    print(f"CHAMADA EM 0x{endereco:08X}")
    print("-" * 75)

    inicio = endereco - ANTES * 4
    fim = endereco + (DEPOIS + 1) * 4

    offset = inicio - TEXT1_FILE_ADDR

    if offset < 0 or fim - TEXT1_FILE_ADDR > len(dados):
        print("Contexto fora dos limites do arquivo.")
        continue

    trecho = dados[offset:offset + (ANTES + DEPOIS + 1) * 4]

    for instrucao in md.disasm(trecho, inicio):

        marcador = " >>>" if instrucao.address == endereco else ""

        print(
            f"0x{instrucao.address:08X}: "
            f"{instrucao.bytes.hex(' '):11s} "
            f"{instrucao.mnemonic:8s} "
            f"{instrucao.op_str}{marcador}"
        )

print("\nAnálise concluída. Nenhuma memória foi modificada.")
