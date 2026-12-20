"""Consulta o projeto Ghidra analisado (RFCoop) por referencias cruzadas reais.

Uso:
    python consultar_ghidra.py

Abre o projeto em
C:\\Users\\JAN\\AppData\\Local\\Temp\\opencode\\ghidra_rfcoop (programa
main_dol_para_desassemblador.elf), lista chamadores de FUN_800AE9B4,
FUN_80040728 e FUN_8004049C e, para cada chamador, descompila e procura o
padrao da estrutura de animacao (mesma variavel com +0x0C, +0x10, +0x14,
+0x1C) e das saidas de trilha (+0x1C, +0x20, +0x24, +0x28, +0x2A).

Somente leitura sobre o projeto Ghidra.
"""
from __future__ import annotations

import os
import re
from collections import defaultdict

os.environ.setdefault("GHIDRA_INSTALL_DIR",
                      r"E:\GAMES\mod\ghidra_12.2_PUBLIC_20261016\ghidra_12.2_PUBLIC")

import pyghidra  # noqa: E402

pyghidra.start()

from ghidra.base.project import GhidraProject  # noqa: E402
from ghidra.app.decompiler import DecompInterface  # noqa: E402
from ghidra.util.task import ConsoleTaskMonitor  # noqa: E402
from java.io import File  # noqa: E402

PROJETO = r"C:\Users\JAN\AppData\Local\Temp\opencode\ghidra_rfcoop"
NOME = "RFCoop"
PROGRAMA = "main_dol_para_desassemblador.elf"
ALVOS = [0x800AE9B4, 0x80040728, 0x8004049C]
PADRAO = re.compile(r"([A-Za-z_][A-Za-z0-9_]*)\s*\+\s*(0x[0-9a-f]{1,3})\b")


def perfil_offsets(codigo: str) -> dict[str, set[int]]:
    """Variavel -> offsets acessados (para detectar estruturas por variavel)."""
    por_var: dict[str, set[int]] = defaultdict(set)
    for var, off in PADRAO.findall(codigo):
        por_var[var].add(int(off, 16))
    return por_var


def main() -> int:
    proj = GhidraProject.openProject(PROJETO, NOME, True)
    prog = proj.openProgram("/", PROGRAMA, True)
    monitor = ConsoleTaskMonitor()
    dec = DecompInterface()
    dec.openProgram(prog)
    fm = prog.getFunctionManager()
    rm = prog.getReferenceManager()
    try:
        for alvo in ALVOS:
            func = fm.getFunctionAt(prog.getAddressFactory().getDefaultAddressSpace()
                                    .getAddress(alvo))
            print(f"\n===== FUN_{alvo:08X} {func.getName() if func else '(sem funcao)'} =====")
            if func is None:
                continue
            print(f"chamadores ({func.getEntryPoint()})")
            vistos = set()
            origens = []
            for endereco in func.getBody().getAddresses(True):
                for ref in rm.getReferencesTo(endereco):
                    origens.append(ref.getFromAddress())
            for origem in origens:
                chamador = fm.getFunctionContaining(origem)
                chave = (chamador.getEntryPoint().getOffset() if chamador else 0)
                if chave in vistos:
                    continue
                vistos.add(chave)
                nome = chamador.getName() if chamador else "?"
                print(f"  <- {origem} {nome}")
                if chamador is None or chamador.getEntryPoint().getOffset() == alvo:
                    continue
                res = dec.decompileFunction(chamador, 60, monitor)
                if not res.decompileCompleted():
                    print("     (falha ao descompilar)")
                    continue
                codigo = res.getDecompiledFunction().getC()
                for var, offs in sorted(perfil_offsets(codigo).items()):
                    if len(offs & {0x8, 0xC, 0x10, 0x14, 0x1C}) >= 4:
                        print(f"     padrao ANIM_OBJ em {var}: {sorted(hex(o) for o in offs & set(range(0, 0x40)))}")
                    if len(offs & {0x1C, 0x20, 0x23, 0x24, 0x28, 0x2A}) >= 4:
                        print(f"     padrao TRILHA_SAIDA em {var}: {sorted(hex(o) for o in offs & set(range(0x18, 0x40)))}")
    finally:
        dec.dispose()
        proj.close()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
