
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

print("=" * 75)
print("BUSCA BINÁRIA DO DESLOCAMENTO 0x260")
print("=" * 75)

quantidade = 0

for instrucao in md.disasm(dados, TEXT1_FILE_ADDR):

    encontrou = False

    for operando in instrucao.operands:
        if operando.type == 3:  # Memória
            if operando.mem.disp == 0x260:
                encontrou = True

    if encontrou:
        print(
            f"0x{instrucao.address:08X}: "
            f"{instrucao.bytes.hex(' '):11s} "
            f"{instrucao.mnemonic:8s} "
            f"{instrucao.op_str}"
        )
        quantidade += 1

print("\nTotal:", quantidade)
print("Busca concluída. Nenhuma memória foi modificada.")
