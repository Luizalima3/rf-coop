"""Varredura de padrões de acesso no DOL por registrador-base (estilo xref local).

Objetivo: localizar funções que acessam, com o MESMO registrador-base, os
conjuntos de offsets das estruturas de animação/trilhas - o que greps textuais
no decomp nao capturam (acessos indiretos).

Conjuntos monitorados:
    ANIM_OBJ    {0x08, 0x0C, 0x10, 0x14, 0x1C}   objeto de animacao do Player
    TRILHA_SAIDA{0x1C, 0x20, 0x23, 0x24, 0x28, 0x2A}  saidas de FUN_8004049C
    CANAIS      {0x34, 0x38, 0x3C, 0x40, 0x44}

Uso:
    python varrer_padrao_animacao.py [--minimo 3]
"""
from __future__ import annotations

import argparse
import re
import sys
from pathlib import Path

from capstone import CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN, Cs

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debugger_dolphin"))
from auditar_vtables_p2 import DOL_PADRAO, Dol  # noqa: E402

SYMBOLS = RAIZ / "01-engenharia-reversa/decomp/decomp_ruf/config/symbols.txt"
CONJUNTOS = {
    "ANIM_OBJ": {0x08, 0x0C, 0x10, 0x14, 0x1C},
    "TRILHA_SAIDA": {0x1C, 0x20, 0x23, 0x24, 0x28, 0x2A},
    "CANAIS": {0x34, 0x38, 0x3C, 0x40, 0x44},
}
CONHECIDAS = {0x800AE9B4, 0x80040728, 0x8004049C}


def simbolos() -> list[tuple[int, int, str]]:
    itens = []
    padrao = re.compile(r"^(\w+)\s*=\s*\.text:0x([0-9A-Fa-f]+);.*size:(0x[0-9A-Fa-f]+)")
    for linha in SYMBOLS.read_text(encoding="utf-8", errors="ignore").splitlines():
        m = padrao.match(linha.strip())
        if m:
            itens.append((int(m.group(2), 16), int(m.group(3), 16), m.group(1)))
    return sorted(itens)


def nome_de(syms, endereco: int) -> str:
    for inicio, tamanho, nome in syms:
        if inicio <= endereco < inicio + tamanho:
            return nome
        if inicio > endereco:
            break
    return f"0x{endereco:08X}"


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--minimo", type=int, default=3,
                   help="minimo de offsets do conjunto presentes no mesmo registrador")
    a = p.parse_args(argv)

    dol = Dol(DOL_PADRAO)
    md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
    md.detail = False
    syms = simbolos()
    TEXTO1 = (0x800308A0, 0x80335880)  # text1 (mapa_secoes.csv)
    inicio, fim = TEXTO1
    dados = dol.ler(inicio, fim - inicio)

    # agrupa instrucoes por funcao e por registrador-base
    acessos: dict[int, dict[str, dict[int, list[int]]]] = {}
    for ins in md.disasm(dados, inicio):
        m = re.match(r"r\d+, (-?0x[0-9a-f]+)\(r(\d+)\)", ins.op_str)
        if not m or ins.mnemonic not in ("lwz", "lbz", "lhz", "lfs", "stw", "stb",
                                        "sth", "stfs", "lwzu", "stwu"):
            continue
        desloc = int(m.group(1), 16) & 0xFFFFFFFF
        if desloc >= 0x80000000:  # deslocamento negativo
            continue
        base = f"r{m.group(2)}"
        funcao = None
        for ini_f, tam_f, _ in syms:
            if ini_f <= ins.address < ini_f + tam_f:
                funcao = ini_f
                break
        if funcao is None:
            continue
        acessos.setdefault(funcao, {}).setdefault(base, {}).setdefault(desloc, []).append(
            ins.address)

    achados = []
    for funcao, por_reg in acessos.items():
        for reg, offsets in por_reg.items():
            for nome, conjunto in CONJUNTOS.items():
                presente = offsets.keys() & conjunto
                if len(presente) >= a.minimo:
                    achados.append({
                        "funcao": nome_de(syms, funcao), "inicio": f"0x{funcao:08X}",
                        "registrador": reg, "conjunto": nome,
                        "offsets": sorted(hex(o) for o in presente),
                        "instrucoes": sorted(hex(offsets[o][0]) for o in presente),
                        "conhecida": funcao in CONHECIDAS,
                    })
    achados.sort(key=lambda x: (x["conjunto"], -len(x["offsets"])))
    for x in achados:
        marca = " [conhecida]" if x["conhecida"] else ""
        print(f"{x['conjunto']:12s} {x['funcao']:24s} {x['registrador']:4s} "
              f"offsets={x['offsets']}{marca}")
    novos = [x for x in achados if not x["conhecida"]]
    print(f"\ntotal {len(achados)} achados; {len(novos)} em funcoes nao conhecidas")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
