"""Busca uma funcao no dump descompilado pelo endereco ou nome.

Uso:
    py buscar_funcao.py 80043290
    py buscar_funcao.py ReadAllControllerChannels
"""
from __future__ import annotations

import re
import sys
from pathlib import Path

BASE = Path(__file__).resolve().parent.parent
OUT = BASE / "out,0"
if not OUT.is_dir():
    OUT = BASE / "out"
PADRAO = re.compile(r"^// ===== (\S+) (\S+) =====$", re.M)


def main() -> int:
    if len(sys.argv) < 2:
        print(__doc__)
        return 1
    termo = sys.argv[1].lower()
    encontrados = 0
    for arquivo in sorted(OUT.glob("decomp_*.c")):
        texto = arquivo.read_text(encoding="utf-8", errors="replace")
        marcadores = list(PADRAO.finditer(texto))
        for i, m in enumerate(marcadores):
            if termo not in m.group(1).lower() and termo not in m.group(2).lower():
                continue
            fim = marcadores[i + 1].start() if i + 1 < len(marcadores) else len(texto)
            print(texto[m.start():fim].rstrip())
            print()
            encontrados += 1
    if not encontrados:
        print("Nada encontrado. Rode o dump antes.")
        return 1
    return 0


if __name__ == "__main__":
    sys.exit(main())
