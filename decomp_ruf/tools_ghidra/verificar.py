"""Checa a sintaxe de todos os .c reconstruidos com o compilador PowerPC."""
from __future__ import annotations

import subprocess
from pathlib import Path

BASE = Path(__file__).resolve().parent.parent
GCC = Path(
    r"E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master"
    r"\prereq\devkitPPC\bin\powerpc-eabi-gcc.exe"
)


def main() -> int:
    if not GCC.is_file():
        print("GCC nao encontrado:", GCC)
        return 1
    falhas = 0
    for arquivo in sorted((BASE / "src").glob("*.c")):
        r = subprocess.run(
            [str(GCC), "-fsyntax-only", "-I", str(BASE / "include"), str(arquivo)],
            capture_output=True, text=True,
        )
        print(f"{arquivo.name}: {'OK' if r.returncode == 0 else 'FALHOU'}")
        if r.returncode != 0:
            print(r.stderr[:2000])
            falhas += 1
    return 1 if falhas else 0


if __name__ == "__main__":
    raise SystemExit(main())
