"""Separa o dump descompilado em um arquivo por funcao.

Saida: decomp/functions/<endereco>_<nome>.c
Ignorado pelo Git (regeneravel a partir do dump).
"""
from __future__ import annotations

import re
from pathlib import Path

BASE = Path(__file__).resolve().parent.parent
OUT = BASE / "out,0"
if not OUT.is_dir():
    OUT = BASE / "out"
DEST = BASE / "functions"
PADRAO = re.compile(r"^// ===== (\S+) (\S+) =====$", re.M)


def main() -> int:
    DEST.mkdir(parents=True, exist_ok=True)
    total = 0
    for arquivo in sorted(OUT.glob("decomp_*.c")):
        texto = arquivo.read_text(encoding="utf-8", errors="replace")
        marcadores = list(PADRAO.finditer(texto))
        for i, m in enumerate(marcadores):
            fim = marcadores[i + 1].start() if i + 1 < len(marcadores) else len(texto)
            corpo = texto[m.start():fim].strip() + "\n"
            nome = re.sub(r"[^A-Za-z0-9_]", "_", m.group(2))
            destino = DEST / f"{m.group(1)}_{nome}.c"
            destino.write_text(corpo, encoding="utf-8")
            total += 1
    print(f"funcoes separadas: {total}")
    print(f"pasta: {DEST}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
