"""Procura o aplicador TRS->matriz seguindo os auto-ponteiros da entrada.

Fatos do layout (de FUN_800309E0/FUN_80030B04/FUN_80030B70):
  +0x48 = entrada + 0x98   (buffer TRS)
  +0x4C = entrada + 0x68   (matriz local)
  +0x50 = entrada        (matriz pai)

O scanner propaga `lwz rD, off(rS)` para esses tres deslocamentos como alias
(rD aponta para rS+destino), alem de addi/mr. Reporta (funcao, raiz) que tocam
o grupo TRS E o grupo da matriz local, com os sitios de instrucao.

Uso: python procurar_aplicador_pose.py [inicio_hex fim_hex]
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
MATRIZ_LOCAL = {0x68, 0x6C, 0x70, 0x74, 0x78, 0x7C, 0x80, 0x84, 0x88, 0x8C, 0x90, 0x94}
# lwz rD, off(rS) -> rD = rS + destino
AUTOPONTEIROS = {0x48: 0x98, 0x4C: 0x68, 0x50: 0x00}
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
                o = desloc + extra + k
                if o in TRS or o in MATRIZ_LOCAL:
                    por_raiz.setdefault(raiz, []).append((o, endereco, "psq"))
            continue
        ins = next(md.disasm(dados[n:n + 4], endereco), None)
        if ins is None:
            continue
        if ins.mnemonic == "addi":
            m = addi_re.fullmatch(ins.op_str)
            if m:
                destino, fonte, imm = int(m.group(1)), int(m.group(2)), int(m.group(3), 0)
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
        if ins.mnemonic == "lwz":
            m = acesso_re.search(ins.op_str)
            r = reg_re.findall(ins.op_str)
            if m and r:
                desloc, fonte = int(m.group(1), 0), int(m.group(2))
                base, off = raiz_de(alias, fonte)
                destino = int(r[0])
                if desloc in AUTOPONTEIROS and base not in PROIBIDOS:
                    alias[destino] = (base, off + AUTOPONTEIROS[desloc])
                else:
                    alias.pop(destino, None)
                if desloc in TRS or desloc in MATRIZ_LOCAL:
                    o = desloc + off
                    if o in TRS or o in MATRIZ_LOCAL:
                        por_raiz.setdefault(base, []).append((o, endereco, ins.mnemonic))
                continue
        if ins.mnemonic.startswith(("l", "st", "ps")):
            m = acesso_re.search(ins.op_str)
            r = reg_re.findall(ins.op_str)
            if m:
                desloc, fonte = int(m.group(1), 0), int(m.group(2))
                base, off = raiz_de(alias, fonte)
                o = desloc + off
                if base not in PROIBIDOS and (o in TRS or o in MATRIZ_LOCAL):
                    por_raiz.setdefault(base, []).append((o, endereco, ins.mnemonic))
            if r and ins.mnemonic.startswith(("l", "st")):
                alias.pop(int(r[0]), None)
    return por_raiz


args = [a for a in sys.argv[1:] if not a.startswith("--")]
filtro_inicio = int(args[0], 16) if args else 0
filtro_fim = int(args[1], 16) if len(args) > 1 else 0xFFFFFFFF

for inicio, tamanho, nome in simbolos:
    if tamanho == 0 or inicio < filtro_inicio or inicio >= filtro_fim:
        continue
    for raiz, sitios in analisar(inicio, tamanho).items():
        offs = {o for o, _, _ in sitios}
        trs = offs & TRS
        mat = offs & MATRIZ_LOCAL
        if len(trs) >= 3 and len(mat) >= 3:
            print(f"{nome} @0x{inicio:08X} r{raiz}: TRS={len(trs)}/{sorted(hex(o) for o in trs)} "
                  f"MAT={len(mat)}/{sorted(hex(o) for o in mat)}")
            for o, e, t in sorted(sitios)[:30]:
                print(f"    {e:08X} {t:6s} +0x{o:X}")
