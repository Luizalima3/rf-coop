"""Procura iteradores do objeto de animação (acessos +0x8/+0xC/+0x10 + mullw).

Agrega por FUNÇÃO (não por registrador) para sobreviver à troca de registradores.
Somente leitura do DOL.
"""
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(r"C:\Users\JAN\rf coop\00-comum\ferramentas\debugger_dolphin")))
from auditar_vtables_p2 import Dol, DOL_PADRAO  # noqa: E402
from capstone import CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN, Cs  # noqa: E402

RAIZ = Path(r"C:\Users\JAN\rf coop")
SYMBOLS = RAIZ / "01-engenharia-reversa/decomp/decomp_ruf/config/symbols.txt"
simbolos = []
for linha in SYMBOLS.read_text(encoding="utf-8", errors="ignore").splitlines():
    m = re.match(r"^(\w+)\s*=\s*\.text:0x([0-9A-Fa-f]+);.*size:(0x[0-9A-Fa-f]+)", linha.strip())
    if m:
        simbolos.append((int(m.group(2), 16), int(m.group(3), 16), m.group(1)))
simbolos.sort()

dol = Dol(DOL_PADRAO)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
inicio, fim = 0x800308A0, 0x80335880
dados = dol.ler(inicio, fim - inicio)

por_funcao: dict[int, dict] = {}
for ini, tam, nome in simbolos:
    if ini < inicio or ini + tam > fim:
        continue
    corpo = dol.ler(ini, tam)
    desloc = set()
    tem_mullw = False
    off = 0
    while off < tam:
        r = list(md.disasm(corpo[off:off + 4], ini + off))
        if r:
            i = r[0]
            m = re.search(r"(0x[0-9a-f]+|[0-9]+)\(r\d+\)", i.op_str)
            if m and i.mnemonic in ("lwz", "lfs", "lha", "lhz"):
                v = m.group(1)
                desloc.add(int(v, 16) if v.startswith("0x") else int(v))
            if i.mnemonic in ("mullw", "mulli"):
                tem_mullw = True
        off += 4
    if {0x8, 0xC, 0x10} <= desloc and tem_mullw:
        por_funcao[ini] = {"nome": nome, "desloc": sorted(hex(d) for d in desloc if d < 0x40)}

for ini, info in sorted(por_funcao.items()):
    print(f"0x{ini:08X} {info['nome']:24s} offsets<0x40: {info['desloc']}")
print(f"\n{len(por_funcao)} funcoes com {{0x8,0xC,0x10}} + mullw")
