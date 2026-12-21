"""Procura consumidores dos campos de referencia HXHB +0x3C..+0x48 / +0x4C.

Mesma metodologia de procurar_consumidores_trs.py: varredura PPC com
propagacao linear de base efetiva (addi/mr e psq_l/psq_st decodificados
manualmente), agregando por (funcao, registrador-raiz).

Reporta raizes que:
  - acessam >= 3 dos 4 floats +0x3C/+0x40/+0x44/+0x48 (quaternion candidato);
  - e, quando presente, o ponteiro +0x70/+0x74 (marca [HXHB]).
Nunca usa r1/r2/r13 como base.

Uso: python procurar_quat_hxhb.py [inicio_hex fim_hex]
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

QUAT = {0x3C, 0x40, 0x44, 0x48}
ESCALA = {0x4C, 0x50, 0x54}
PONTEIROS = {0x70, 0x74}
PROIBIDOS = {1, 2, 13}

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
    for n in range(0, len(dados) - 3, 4):
        palavra = struct.unpack_from(">I", dados, n)[0]
        endereco = inicio + n
        op = palavra >> 26
        if op in (56, 57):
            dq = palavra & 0xFFF
            ra = (palavra >> 16) & 0x1F
            desloc = dq & 0xFFC
            raiz, extra = raiz_de(alias, ra)
            if raiz in PROIBIDOS:
                continue
            for k in (0, 4):
                por_raiz.setdefault(raiz, set()).add(desloc + extra + k)
            continue
        ins = next(md.disasm(dados[n:n + 4], endereco), None)
        if ins is None:
            continue
        if ins.mnemonic == "addi":
            mt = addi_re.fullmatch(ins.op_str)
            if mt:
                destino, fonte, imm = int(mt.group(1)), int(mt.group(2)), int(mt.group(3), 0)
                base, off = raiz_de(alias, fonte)
                if base == destino:
                    alias.pop(destino, None)
                else:
                    alias[destino] = (base, off + imm)
                continue
        if ins.mnemonic in ("mr", "or"):
            r = reg_re.findall(ins.op_str)
            if len(r) == 2:
                alias[int(r[0])] = raiz_de(alias, int(r[1]))
            continue
        if ins.mnemonic.startswith(("b", "cmp", "cmpl")):
            continue
        if ins.mnemonic.startswith(("li", "lis", "la", "lwz", "lhz", "lbz", "lfs",
                                    "lha", "lwa", "mf", "mullw", "slwi", "rlwinm",
                                    "srawi", "extsb", "extsh")):
            r = reg_re.findall(ins.op_str.split(",")[0])
            for d in r:
                alias.pop(int(d), None)
        mt = acesso_re.search(ins.op_str)
        if not mt or not ins.mnemonic.startswith(("l", "st", "ps")):
            continue
        desloc, reg = int(mt.group(1), 0), int(mt.group(2))
        raiz, extra = raiz_de(alias, reg)
        if raiz in PROIBIDOS:
            continue
        por_raiz.setdefault(raiz, set()).add(desloc + extra)
    return por_raiz


args = [a for a in sys.argv[1:] if not a.startswith("--")]
filtro_inicio = int(args[0], 16) if args else 0
filtro_fim = int(args[1], 16) if len(args) > 1 else 0xFFFFFFFF
saida = []
for inicio, tamanho, nome in simbolos:
    if tamanho == 0 or inicio < filtro_inicio or inicio >= filtro_fim:
        continue
    for raiz, offs in analisar(inicio, tamanho).items():
        q = offs & QUAT
        if len(q) < 3:
            continue
        esc = offs & ESCALA
        ptr = offs & PONTEIROS
        saida.append((len(q), bool(ptr), nome, raiz, sorted(q), sorted(esc), sorted(ptr)))
saida.sort(reverse=True)
print(f"{len(saida)} (funcao, raiz) com >=3 floats de +0x3C..+0x48\n")
for nq, tem_ptr, nome, raiz, q, esc, ptr in saida:
    print(f"{nome:24s} r{raiz:<2d} quat={nq}/4 {[hex(o) for o in q]} escala={[hex(o) for o in esc]}"
          f"{' [HXHB +0x70/0x74]' if tem_ptr else ''}")
