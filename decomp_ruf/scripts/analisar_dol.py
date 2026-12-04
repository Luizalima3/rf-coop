#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
analisar_dol.py — Enumeracao de secoes e funcoes do main.dol do RFF.
Le config/symbols.txt e config/splits.txt gerados pelo decomp-toolkit.
Somente leitura. Gera relatorios em reports/.
"""
import os
import re
from pathlib import Path

BASE = Path(__file__).resolve().parent.parent
SYMBOLS = BASE / "config" / "symbols.txt"
SPLITS = BASE / "config" / "splits.txt"
REPORTS = BASE / "reports"
REPORTS.mkdir(exist_ok=True)

SECOES = {
    0x80004000: ".init", 0x800064E0: "extab", 0x8001B060: "extabindex",
    0x800308A0: ".text", 0x80335880: ".ctors", 0x803359C0: ".dtors",
    0x803359E0: ".rodata", 0x8034C400: ".data", 0x8039DE80: ".bss",
    0x80570640: ".sdata", 0x80570FC0: ".sbss", 0x80571E40: ".sdata2",
    0x80577D20: ".bss2",
}
SECOES_ORD = sorted(SECOES.items())


def secao_de(end):
    atual = "?"
    ini = 0
    for addr, nome in SECOES_ORD:
        if addr <= end:
            atual, ini = nome, addr
        else:
            break
    return atual, end - ini


def analisar_simbolos():
    """Formato real do dtk:
    nome = .secao:0xENDERECO; // type:function size:0xN size:N scope:...
    """
    funcoes = []
    obj = []
    padrao = re.compile(
        r"^\s*(\S+)\s*=\s*(\S+):0x([0-9A-Fa-f]+)\s*;\s*//\s*(.*)$"
    )
    for linha in SYMBOLS.read_text(errors="ignore").splitlines():
        m = padrao.match(linha)
        if not m:
            continue
        nome, sec, end_hex, meta = m.group(1), m.group(2), m.group(3), m.group(4)
        addr = int(end_hex, 16)
        tam_m = re.search(r"size:(?:0x)?([0-9A-Fa-f]+)", meta)
        tamanho = int(tam_m.group(1), 16) if tam_m else 0
        tipo = "function" if "type:function" in meta else (
            "label" if "type:label" in meta else "object")
        sec_base = 0
        for saddr, sname in SECOES_ORD:
            if sname == sec:
                sec_base = saddr
                break
        off = addr - sec_base if sec_base else 0
        # secao oficial vem do propio arquivo
        if "type:function" in meta and tamanho > 0:
            funcoes.append((addr, tamanho, nome, sec, off))
        else:
            obj.append((addr, tamanho, nome, sec, tipo))
    return funcoes, obj


def main():
    if not SYMBOLS.exists():
        print("ERRO: symbols.txt nao existe")
        return 1
    funcoes, obj = analisar_simbolos()
    print("=" * 70)
    print("  Inventario do main.dol — Rune Factory Frontier (RUFEMV)")
    print("=" * 70)
    print(f"Funcoes com tamanho: {len(funcoes)}")
    print(f"Simbolos sem tamanho/objetos: {len(obj)}")

    # Por secao
    from collections import Counter
    por_secao = Counter(f[3] for f in funcoes)
    print("\nFuncoes por secao:")
    for sec, n in sorted(por_secao.items()):
        print(f"  {sec:14s} {n}")

    # Maiores funcoes
    print("\n20 maiores funcoes:")
    for addr, tam, nome, sec, off in sorted(funcoes, key=lambda x: -x[1])[:20]:
        print(f"  0x{addr:08X}  {tam:7d} bytes  {nome:40s} {sec}")

    # Relatorio
    out = REPORTS / "INVENTARIO_DOL.md"
    with out.open("w", encoding="utf-8") as f:
        f.write("# Inventario do main.dol — RUFEMV\n\n")
        f.write(f"- SHA-1: `a6b300b1534efffa687ab2d47302b7df424b435b`\n")
        f.write(f"- Funcoes detectadas (com tamanho): {len(funcoes)}\n")
        f.write(f"- Simbolos/objetos: {len(obj)}\n\n")
        f.write("## Funcoes por secao\n\n")
        f.write("| Secao | Quantidade |\n|---|---|\n")
        for sec, n in sorted(por_secao.items()):
            f.write(f"| {sec} | {n} |\n")
        f.write("\n## 50 maiores funcoes\n\n")
        f.write("| Endereco | Tamanho | Nome | Secao |\n|---|---|---|---|\n")
        for addr, tam, nome, sec, off in sorted(funcoes, key=lambda x: -x[1])[:50]:
            f.write(f"| 0x{addr:08X} | {tam} | {nome} | {sec} |\n")
    print(f"\nRelatorio: {out}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
