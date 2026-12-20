"""Varredura ampla de acessos a +0x54 no text1 do DOL.

Cobre:
  1. stfs/stw/lfs/lwz com deslocamento 0x54 (Capstone);
  2. psq_l/psq_st decodificados manualmente (Capstone pode nao decodificar);
  3. base calculada: addi rX, rY, 0x54 seguido (ate 6 instrucoes) de acesso 0(rX).

Lista TODOS os sitios com a funcao dona, marcando leitura/escrita.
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
            return n
        if ini > endereco:
            break
    return "?"


dol = Dol(DOL_PADRAO)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
inicio, fim = 0x800308A0, 0x80335880
dados = dol.ler(inicio, fim - inicio)

palavras = [struct.unpack_from(">I", dados, o)[0] for o in range(0, len(dados), 4)]
sites = []
for n, w in enumerate(palavras):
    endereco = inicio + n * 4
    op = w >> 26
    # psq_l (56) / psq_st (57): DQ = bits 0..11, W = bit 15, I = bit 16
    if op in (56, 57):
        dq = w & 0xFFF
        if dq == 0x54:
            tipo = "psq_l" if op == 56 else "psq_st"
            sites.append((endereco, tipo, "0x54"))
            continue
    ins = list(md.disasm(dados[n * 4:n * 4 + 4], endereco))
    if not ins:
        continue
    i = ins[0]
    m = re.search(r"0x54\(r(\d+)\)", i.op_str)
    if m and i.mnemonic in ("lfs", "lwz", "lbz", "lhz", "stfs", "stw", "stb", "sth"):
        sites.append((endereco, i.mnemonic, f"0x54(r{m.group(1)})"))
    m = re.search(r"addi\s+r(\d+),\s*r(\d+),\s*0x54", f"{i.mnemonic} {i.op_str}")
    if m:
        destino = f"r{m.group(1)}"
        for j in range(n + 1, min(n + 7, len(palavras))):
            prox = list(md.disasm(dados[j * 4:j * 4 + 4], inicio + j * 4))
            if not prox:
                continue
            q = prox[0]
            if q.mnemonic in ("lfs", "stfs", "lwz", "stw") and f"0({destino})" in q.op_str:
                sites.append((inicio + j * 4, q.mnemonic + " [base=0x54]", q.op_str))
                break

por_funcao = {}
for endereco, tipo, detalhe in sites:
    por_funcao.setdefault(nome(endereco), []).append((endereco, tipo, detalhe))
print(f"{len(sites)} sitios em {len(por_funcao)} funcoes")
for funcao in sorted(por_funcao):
    acessos = por_funcao[funcao]
    escritas = sum(1 for _, t, _ in acessos if t.startswith(("st", "psq_st")))
    print(f"{funcao:22s} sitios={len(acessos):2d} escritas={escritas}")
    for endereco, tipo, detalhe in acessos[:4]:
        print(f"    {endereco:08X} {tipo:8s} {detalhe}")
