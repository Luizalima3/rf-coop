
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

print("=" * 75)
print("BUSCA CORRIGIDA — FUN_80074E90")
print("=" * 75)

# Primeiro, confirma que a chamada conhecida está no arquivo.
endereco_teste = 0x800A4548
offset_teste = endereco_teste - TEXT1_FILE_ADDR

teste = list(
    md.disasm(
        dados[offset_teste:offset_teste + 4],
        endereco_teste
    )
)

if teste:
    print("\nValidação da chamada conhecida:")
    print(teste[0].mnemonic, teste[0].op_str)

# Depois, examina cada instrução alinhada de quatro bytes.
encontradas = 0

for offset in range(0, len(dados) - 3, 4):
    endereco = TEXT1_FILE_ADDR + offset

    instrucoes = list(
        md.disasm(dados[offset:offset + 4], endereco)
    )

    if not instrucoes:
        continue

    instrucao = instrucoes[0]

    if instrucao.mnemonic not in ("bl", "b"):
        continue

    if not instrucao.operands:
        continue

    operando = instrucao.operands[0]

    if operando.type != 2:  # Imediato
        continue

    destino = operando.imm & 0xFFFFFFFF

    if destino == ALVO:
        print(
            f"\nCHAMADA: 0x{endereco:08X}"
            f" -> 0x{destino:08X}"
        )
        print(
            f"Bytes: {instrucao.bytes.hex(' ')}"
        )
        print(
            f"Instrução: {instrucao.mnemonic} "
            f"{instrucao.op_str}"
        )

        encontradas += 1

print("\nTotal de chamadas encontradas:", encontradas)
print("Somente leitura. Nenhuma memória foi modificada.")
