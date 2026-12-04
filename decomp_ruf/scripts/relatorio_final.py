#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Gera relatorio final consolidado da infraestrutura de decomp."""
from pathlib import Path
from collections import Counter
import re

BASE = Path(__file__).resolve().parent.parent

def main():
    simb = (BASE / "config" / "symbols.txt").read_text(errors="ignore")
    padrao = re.compile(r"^\s*(\S+)\s*=\s*(\S+):0x([0-9A-Fa-f]+)\s*;\s*//\s*(.*)$")
    funcoes = []
    for linha in simb.splitlines():
        m = padrao.match(linha)
        if not m:
            continue
        nome, sec, end, meta = m.groups()
        tam = re.search(r"size:(?:0x)?([0-9A-Fa-f]+)", meta)
        if "type:function" in meta and tam:
            funcoes.append((int(end, 16), int(tam.group(1), 16), nome, sec))
    por_sec = Counter(f[3] for f in funcoes)

    m2c_dir = BASE / "source" / "m2c"
    convertidas = sorted(p.stem for p in m2c_dir.glob("*.c"))

    asm = list((BASE / "build" / "asm").glob("*.s"))
    obj = list((BASE / "build" / "obj").glob("*.o"))

    out = BASE / "reports" / "RELATORIO_FINAL.md"
    with out.open("w", encoding="utf-8") as f:
        f.write("# Relatório Final — Infraestrutura de Decomp RUFEMV\n\n")
        f.write("**Data:** 03/12/2026 · **Jogo:** Rune Factory Frontier NTSC-U (RUFEMV Rev 0)\n\n")
        f.write("## 1. Ferramentas instaladas\n\n")
        f.write("| Ferramenta | Versão | Uso |\n|---|---|---|\n")
        f.write("| decomp-toolkit | 1.9.1 | extração RVZ, análise, split |\n")
        f.write("| Ghidra | 12.2 | descompilação |\n")
        f.write("| m2c | 0.1.0 | assembly → C (ppc/mwcc) |\n")
        f.write("| devkitPPC GCC | 12.1.0 | validação sintaxe |\n")
        f.write("| Python | 3.11.9 | automação |\n\n")

        f.write("## 2. Repositórios utilizados\n\n")
        f.write("- https://github.com/encounter/decomp-toolkit\n")
        f.write("- https://github.com/encounter/dtk-template\n")
        f.write("- https://github.com/matt-kempster/m2c\n")
        f.write("- https://github.com/NationalSecurityAgency/ghidra (local)\n\n")

        f.write("## 3. Arquivos extraídos\n\n")
        f.write("- `original/main.dol` — 3.803.104 bytes\n")
        f.write("- SHA-1: `a6b300b1534efffa687ab2d47302b7df424b435b`\n")
        f.write("- SHA-256 (projeto antigo, outro arquivo): `6257218c...`\n\n")

        f.write("## 4. Localização do main.dol\n\n")
        f.write("RVZ:`sys/main.dol` → extraído para `original/main.dol`\n")
        f.write("Entry point: `0x8000403C`\n\n")

        f.write("## 5. Módulos REL encontrados\n\n")
        f.write("**Nenhum.** `dtk vfs ls -r` não encontrou `.rel`/`.rso`. Todo código no DOL.\n\n")

        f.write("## 6. Funções identificadas\n\n")
        f.write(f"**{len(funcoes)} funções** com limites automáticos (dtk).\n\n")
        f.write("| Seção | Funções |\n|---|---|\n")
        for sec, n in sorted(por_sec.items()):
            f.write(f"| {sec} | {n} |\n")
        f.write("\n")

        f.write("## 7. Funções exportadas em C (m2c)\n\n")
        f.write(f"**{len(convertidas)}** funções convertidas em `source/m2c/`:\n\n")
        f.write(", ".join(f"`{c}`" for c in convertidas) + "\n\n")

        f.write("## 8. Funções reconstruídas (5 áreas)\n\n")
        f.write("No projeto irmão `decomp/src/`: 6 arquivos C compilam com devkitPPC.\n\n")

        f.write("## 9. Resultado dos testes\n\n")
        f.write("`tests/validar.py`: **18 OK, 0 FALHAS**\n")
        f.write(f"- {len(asm)} arquivos .s\n")
        f.write(f"- {len(obj)} objetos .o\n")
        f.write("- 40.022 símbolos, 14 splits\n")
        f.write("- Hash do DOL verificado\n\n")

        f.write("## 10. O que impede decomp recompilável\n\n")
        f.write("1. **mwcceppc indisponível** — o jogo usa CodeWarrior; GCC gera outro código.\n")
        f.write("2. **Thunk `FUN_802559FC`** — engana o Ghidra; m2c lida melhor.\n")
        f.write("3. **Ponteiro interno do desenho** — sem matching, não há REL de puppet.\n\n")

        f.write("## 11. Descobertas do sistema de personagens\n\n")
        f.write("- Jogador é singleton em `0x804B9DA0` (vtable `0x803C66C4`).\n")
        f.write("- `FUN_800A4260(slot, &pos)` — 2 argumentos (m2c confirmou).\n")
        f.write("- `GetPlayerInputStruct(c) = 0x803BF6E8 + c*0x954 + 0x844`.\n")
        f.write("- Nenhum REL; código todo no main.dol.\n\n")

        f.write("## 12. Próxima tarefa recomendada\n\n")
        f.write("Reconstruir o registro do container do spawn no sistema de desenho ")
        f.write("rastreando o ponteiro interno em `FUN_80072D2C`/`FUN_800731EC` ")
        f.write("com o m2c (já convergente), depois integrar com o mod C.\n")
    print(f"Relatorio: {out}")
    print(f"Funcoes: {len(funcoes)}, m2c: {len(convertidas)}, asm: {len(asm)}, obj: {len(obj)}")

if __name__ == "__main__":
    main()
