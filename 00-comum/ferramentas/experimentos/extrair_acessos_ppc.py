"""Extrai instrucoes PPC que tocam um deslocamento em funcoes especificas."""
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(r"C:\Users\JAN\rf coop\00-comum\ferramentas\debugger_dolphin")))
from auditar_vtables_p2 import Dol, DOL_PADRAO  # noqa: E402
from capstone import CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN, Cs  # noqa: E402

RAIZ = Path(r"C:\Users\JAN\rf coop")
SYMBOLS = RAIZ / "01-engenharia-reversa/decomp/decomp_ruf/config/symbols.txt"

FUNCOES = ["fn_80064B48", "fn_800B5018", "fn_8006B570", "fn_800B3B64", "fn_800AE9B4",
           "fn_80040728"]
DESLOCAMENTO = "0x54"

simbolos = {}
for linha in SYMBOLS.read_text(encoding="utf-8", errors="ignore").splitlines():
    m = re.match(r"^(\w+)\s*=\s*\.text:0x([0-9A-Fa-f]+);.*size:(0x[0-9A-Fa-f]+)", linha.strip())
    if m:
        simbolos[m.group(1)] = (int(m.group(2), 16), int(m.group(3), 16))

dol = Dol(DOL_PADRAO)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
for nome in FUNCOES:
    if nome not in simbolos:
        print(nome, "AUSENTE nos simbolos")
        continue
    inicio, tamanho = simbolos[nome]
    print(f"== {nome} @0x{inicio:08X} ({tamanho:#x} B)")
    for i in md.disasm(dol.ler(inicio, tamanho), inicio):
        if re.search(rf"\b{DESLOCAMENTO}\(r\d+\)", i.op_str):
            print(f"   {i.address:08X}: {i.bytes.hex():8s} {i.mnemonic:8s} {i.op_str}")
