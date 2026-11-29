"""Compila o mod C, injeta no Dolphin e limpa o cache JIT automaticamente.

Substitui o antigo fluxo manual (compile + inject + JIT -> Clear Cache).

Uso:
    py injetar_mod.py
"""
from __future__ import annotations

import subprocess
import sys
from pathlib import Path

AQUI = Path(__file__).resolve().parent
FERRAMENTA = Path(
    r"E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master"
)
VENV_PY = FERRAMENTA / ".venv" / "Scripts" / "python.exe"
CLI = FERRAMENTA / "CLI.py"
PROJETO = "rfcoop"
REFRESH = AQUI / "refresh_jit.ps1"


def rodar(cmd, cwd) -> int:
    print("> " + " ".join(str(c) for c in cmd), flush=True)
    return subprocess.run([str(c) for c in cmd], cwd=str(cwd)).returncode


def main() -> int:
    if not FERRAMENTA.is_dir():
        print("Ferramenta C-Game-Modding-Utility nao encontrada:", FERRAMENTA)
        return 1

    if rodar([VENV_PY, CLI, "compile", PROJETO], FERRAMENTA) != 0:
        print("Falha na compilacao.")
        return 1

    if rodar([VENV_PY, CLI, "inject", PROJETO, "dolphin"], FERRAMENTA) != 0:
        print("Falha na injecao.")
        return 1

    if REFRESH.is_file():
        if rodar(["powershell", "-ExecutionPolicy", "Bypass", "-File", REFRESH], AQUI) != 0:
            print("Falha ao limpar cache JIT (faca manualmente).")
            return 1

    print("Mod compilado, injetado e JIT limpo.", flush=True)
    return 0


if __name__ == "__main__":
    sys.exit(main())
