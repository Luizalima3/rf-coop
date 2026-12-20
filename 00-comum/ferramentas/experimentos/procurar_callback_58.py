"""Procura escritas em +0x58 nos construtores da arvore visual (PPC)."""
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(r"C:\Users\JAN\rf coop\00-comum\ferramentas\debugger_dolphin")))
from auditar_vtables_p2 import Dol, DOL_PADRAO  # noqa: E402
from capstone import CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN, Cs  # noqa: E402

RAIZ = Path(r"C:\Users\JAN\rf coop")
SYMBOLS = RAIZ / "01-engenharia-reversa/decomp/decomp_ruf/config/symbols.txt"
FUNCOES = ["fn_80031268", "fn_80030F50", "fn_800309E0", "fn_80030B04",
           "fn_80030B70", "fn_800310EC", "fn_80030DF0", "fn_800311A4"]

simbolos = {}
for linha in SYMBOLS.read_text(encoding="utf-8", errors="ignore").splitlines():
    m = re.match(r"^(\w+)\s*=\s*\.text:0x([0-9A-Fa-f]+);.*size:(0x[0-9A-Fa-f]+)", linha.strip())
    if m:
        simbolos[m.group(1)] = (int(m.group(2), 16), int(m.group(3), 16))

dol = Dol(DOL_PADRAO)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
for nome in FUNCOES:
    if nome not in simbolos:
        print(nome, "AUSENTE")
        continue
    inicio, tamanho = simbolos[nome]
    dados = dol.ler(inicio, tamanho)
    escritas = []
    chamadas = []
    off = 0
    while off < tamanho:
        ins = list(md.disasm(dados[off:off + 4], inicio + off))
        if ins:
            i = ins[0]
            if i.mnemonic in ("stw", "stwu", "stwx", "stb", "sth") and "0x58(r" in i.op_str:
                escritas.append((i.address, i.mnemonic, i.op_str))
            if i.mnemonic == "bl":
                chamadas.append(i.op_str)
        off += 4
    print(f"{nome} @0x{inicio:08X} ({tamanho:#x} B): escritas 0x58 = {escritas}")
    if chamadas:
        print("   bl ->", sorted(set(chamadas)))
