"""Procura consumidores do grupo TRS (+0x98..+0xBC) das entradas do no visual.

Metodo PPC (Capstone + decodificacao manual de psq_l/psq_st, que o Capstone nao
decodifica): propagacao linear de base efetiva para `addi rD, rS, imm` e
`mr/or rD, rS`, agregando por (funcao, registrador-raiz) o conjunto de
deslocamentos efetivamente acessados. Registradores de pilha/quadro (r1, r2,
r13) e suas derivacoes sao ignorados.

Reporta:
  - (funcao, raiz) que tocam >= 3 deslocamentos distintos do grupo TRS;
  - destaque para grupo inteiro (>= 8/10) e para quem tambem toca +0xC0/+0xC4
    (campos da entrada HXAB ligada ao osso por FUN_80035740).

Uso: python procurar_consumidores_trs.py [inicio_hex fim_hex]
Somente leitura sobre o DOL local.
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

TRS = {0x98, 0x9C, 0xA0, 0xA4, 0xA8, 0xAC, 0xB0, 0xB4, 0xB8, 0xBC}
GRUPOS = {
    "transl": {0x98, 0x9C, 0xA0},
    "quat": {0xA4, 0xA8, 0xAC, 0xB0},
    "escala": {0xB4, 0xB8, 0xBC},
}
PROIBIDOS = {1, 2, 13}  # pilha / small data / TOC
MATRIZ = {0x802337A0, 0x80233964, 0x80233D84, 0x80233A2C, 0x802343A4,
          0x80234340, 0x802343E4, 0x8004C6DC, 0x80042B84,
          0x80233C84, 0x80042250, 0x80042190}

simbolos = []
for linha in SYMBOLS.read_text(encoding="utf-8", errors="ignore").splitlines():
    m = re.match(r"^(\w+)\s*=\s*\.text:0x([0-9A-Fa-f]+);.*size:(0x[0-9A-Fa-f]+)", linha.strip())
    if m:
        simbolos.append((int(m.group(2), 16), int(m.group(3), 16), m.group(1)))
simbolos.sort()

dol = Dol(DOL_PADRAO)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
acesso_re = re.compile(r"(-?0x[0-9a-f]+|-?\d+)\(r(\d+)\)")
reg_re = re.compile(r"r(\d+)")
addi_re = re.compile(r"r(\d+),\s*r(\d+),\s*(-?0x[0-9a-f]+|-?\d+)")


def raiz_de(alias, reg, profundidade=8):
    """Resolve (raiz, deslocamento) de um registrador segundo os aliases."""
    total = 0
    for _ in range(profundidade):
        if reg in alias:
            base, off = alias[reg]
            total += off
            reg = base
        else:
            break
    return reg, total


def analisar(inicio, tamanho):
    dados = dol.ler(inicio, tamanho)
    alias = {}
    por_raiz = {}
    chamadas = set()
    for n in range(0, len(dados) - 3, 4):
        palavra = struct.unpack_from(">I", dados, n)[0]
        endereco = inicio + n
        op = palavra >> 26
        if op in (56, 57):  # psq_l / psq_st
            dq = palavra & 0xFFF
            ra = (palavra >> 16) & 0x1F
            desloc = dq & 0xFFC
            raiz, extra = raiz_de(alias, ra)
            if raiz in PROIBIDOS:
                continue
            por_raiz.setdefault(raiz, set()).update(
                {desloc + extra, desloc + extra + 4})
            continue
        if op == 18 and (palavra & 1):  # bl
            distancia = palavra & 0x03FFFFFC
            if distancia & 0x02000000:
                distancia -= 0x04000000
            chamadas.add((endereco + distancia) & 0xFFFFFFFF)
            continue
        ins = next(md.disasm(dados[n:n + 4], endereco), None)
        if ins is None:
            continue
        m = addi_re.fullmatch(f"{ins.op_str}") if ins.mnemonic == "addi" else None
        if m:
            destino, fonte, imm = int(m.group(1)), int(m.group(2)), int(m.group(3), 0)
            base, off = raiz_de(alias, fonte)
            alias[destino] = (base, off + imm) if base != destino else None
            if alias[destino] is None:
                del alias[destino]
            continue
        if ins.mnemonic in ("mr", "or"):
            r = reg_re.findall(ins.op_str)
            if len(r) == 2:
                alias[int(r[0])] = raiz_de(alias, int(r[1]))
            continue
        if ins.mnemonic.startswith(("b", "cmp", "cmpl")):
            continue
        # qualquer escrita em registrador de proposito geral invalida o alias
        destinos = reg_re.findall(ins.op_str.split(",")[0]) if "," in ins.op_str else []
        if ins.mnemonic.startswith(("li", "lis", "la", "lwz", "lhz", "lbz", "lfs",
                                    "lha", "lwa", "mf", "mullw", "slwi", "rlwinm",
                                    "srawi", "extsb", "extsh")):
            for d in destinos:
                alias.pop(int(d), None)
        m = acesso_re.search(ins.op_str)
        if not m or not ins.mnemonic.startswith(("l", "st", "ps")):
            continue
        desloc, reg = int(m.group(1), 0), int(m.group(2))
        raiz, extra = raiz_de(alias, reg)
        if raiz in PROIBIDOS:
            continue
        por_raiz.setdefault(raiz, set()).update([desloc + extra])
    return por_raiz, chamadas


args = [a for a in sys.argv[1:] if not a.startswith("--")]
filtro_inicio = int(args[0], 16) if args else 0
filtro_fim = int(args[1], 16) if len(args) > 1 else 0xFFFFFFFF

saida = []
for inicio, tamanho, nome in simbolos:
    if tamanho == 0 or inicio < filtro_inicio or inicio >= filtro_fim:
        continue
    por_raiz, chamadas = analisar(inicio, tamanho)
    for raiz, offs in por_raiz.items():
        cobertura = offs & TRS
        if len(cobertura) < 3:
            continue
        grupos = [g for g, s in GRUPOS.items() if s <= cobertura]
        hxab = bool(offs & {0xC0, 0xC4})
        matriz = sorted(c for c in chamadas if c in MATRIZ)
        local = sorted(o for o in offs if 0x68 <= o <= 0x94)
        saida.append((len(cobertura), hxab, nome, raiz, sorted(cobertura), grupos,
                      matriz, sorted(o for o in offs if o < 0x100), local))

saida.sort(reverse=True)
print(f"{len(saida)} (funcao, raiz) com >=3 offsets do grupo TRS\n")
for cobertura, hxab, nome, raiz, offs, grupos, matriz, todos, local in saida:
    marca = " <== GRUPO INTEIRO" if cobertura >= 8 else ""
    print(f"{nome:24s} r{raiz:<2d} cobertura={cobertura}/10 {[hex(o) for o in offs]} "
          f"grupos={grupos}{' +HXAB' if hxab else ''}{marca}")
    if matriz:
        print(f"      chama matriz: {[hex(m) for m in matriz]}")
    if local:
        print(f"      TOCA MATRIZ LOCAL +0x68..+0x94: {[hex(o) for o in local]}")
    print(f"      offsets <0x100 na raiz: {[hex(o) for o in todos]}")
