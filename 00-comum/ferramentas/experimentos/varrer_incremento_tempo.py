"""Varre o DOL por escritas em +0x54 precedidas de leitura+soma (incremento).

Para cada `stfs fX, 0x54(rY)` procura, nas 12 instrucoes anteriores, um
`lfs fZ, 0x54(rW)` e uma operacao de soma float (fadds/fadd/fmadds) que use fZ
- padrão de "tempo += delta". Reporta funcao, endereco e a sequencia.
"""
import re
import struct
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


def nome(endereco):
    for ini, tam, n in simbolos:
        if ini <= endereco < ini + tam:
            return f"{n}@0x{ini:08X}"
        if ini > endereco:
            break
    return "?"


dol = Dol(DOL_PADRAO)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
TEXTO1 = (0x800308A0, 0x80335880)
inicio, fim = TEXTO1
dados = dol.ler(inicio, fim - inicio)
instrucoes = []
off = 0
while off < len(dados):
    trecho = dados[off:off + 4]
    ins = list(md.disasm(trecho, inicio + off))
    if ins:
        instrucoes.append(ins[0])
    off += 4

achados = []
for n, i in enumerate(instrucoes):
    if i.mnemonic == "stfs" and re.search(r"0x54\(r\d+\)", i.op_str):
        reg_saida = i.op_str.split(",")[0].strip()
        janela = instrucoes[max(0, n - 12):n]
        tem_leitura = any(x.mnemonic in ("lfs", "psq_l") and "0x54(" in x.op_str for x in janela)
        tem_soma = any(x.mnemonic in ("fadds", "fadd", "fmadds", "fmadd")
                       and reg_saida in x.op_str for x in janela)
        if tem_leitura and tem_soma:
            achados.append((i.address, nome(i.address)))
            print(f"INCREMENTO? {nome(i.address)}")
            for x in janela + [i]:
                print(f"   {x.address:08X}: {x.bytes.hex():8s} {x.mnemonic:8s} {x.op_str}")
print(f"\n{len(achados)} ocorrencia(s) de escrita em +0x54 com leitura+soma proximos")
