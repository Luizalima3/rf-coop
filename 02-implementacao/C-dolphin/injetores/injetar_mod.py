"""Compila o mod C, injeta no Dolphin e limpa o cache JIT automaticamente.

Substitui o antigo fluxo manual (compile + inject + JIT -> Clear Cache).

Uso:
    py injetar_mod.py
"""
from __future__ import annotations

import os
import subprocess
import 01-engenharia-reversa/executavel/sys
from pathlib import Path

AQUI = Path(__file__).resolve().parent
FERRAMENTA = Path(os.environ.get("C_GAME_MODDING_UTILITY_DIR", "")).expanduser()
VENV_PY = FERRAMENTA / ".venv" / "Scripts" / "python.exe"
CLI = FERRAMENTA / "CLI.py"
PROJETO = "rfcoop"
REFRESH = AQUI / "refresh_jit.ps1"


def rodar(cmd, cwd) -> int:
    print("> " + " ".join(str(c) for c in cmd), flush=True)
    return subprocess.run([str(c) for c in cmd], cwd=str(cwd)).returncode


def main() -> int:
    if not os.environ.get("C_GAME_MODDING_UTILITY_DIR") or not FERRAMENTA.is_dir():
        print(
            "Defina C_GAME_MODDING_UTILITY_DIR para a pasta da ferramenta "
            "C-Game-Modding-Utility."
        )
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
    01-engenharia-reversa/executavel/sys.exit(main())
