"""Procura consumidores do grupo TRS (+0x98..+0xBC) usando o decompilador Ghidra.

Para cada funcao (opcionalmente restrita a uma faixa de enderecos), descompila e
agrega por VARIAVEL os deslocamentos acessados (`var + 0xNN`). Reporta as
variaveis que tocam >= 3 deslocamentos do grupo TRS e marca as que tambem tocam
+0xC0/+0xC4 (campos da entrada HXAB ligada ao osso por FUN_80035740).

Uso:
    python procurar_trs_ghidra.py [inicio_hex fim_hex] [--dump]
Somente leitura sobre o projeto Ghidra.
"""
from __future__ import annotations

import os
import re
import sys
from collections import defaultdict

os.environ.setdefault("GHIDRA_INSTALL_DIR",
                      r"E:\GAMES\mod\ghidra_12.2_PUBLIC_20261016\ghidra_12.2_PUBLIC")

import pyghidra  # noqa: E402

pyghidra.start()

from ghidra.base.project import GhidraProject  # noqa: E402
from ghidra.app.decompiler import DecompInterface  # noqa: E402
from ghidra.util.task import ConsoleTaskMonitor  # noqa: E402

PROJETO = r"C:\Users\JAN\AppData\Local\Temp\opencode\ghidra_rfcoop"
NOME = "RFCoop"
PROGRAMA = "main_dol_para_desassemblador.elf"

TRS = {0x98, 0x9C, 0xA0, 0xA4, 0xA8, 0xAC, 0xB0, 0xB4, 0xB8, 0xBC}
GRUPOS = {
    "transl": {0x98, 0x9C, 0xA0},
    "quat": {0xA4, 0xA8, 0xAC, 0xB0},
    "escala": {0xB4, 0xB8, 0xBC},
}
PADRAO = re.compile(r"([A-Za-z_][A-Za-z0-9_]*)\s*\+\s*(0x[0-9a-f]{1,3})\b")


def perfil_offsets(codigo: str) -> dict[str, set[int]]:
    por_var: dict[str, set[int]] = defaultdict(set)
    for var, off in PADRAO.findall(codigo):
        por_var[var].add(int(off, 16))
    return por_var


def main() -> int:
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    dump = "--dump" in sys.argv
    inicio = int(args[0], 16) if len(args) > 0 else 0
    fim = int(args[1], 16) if len(args) > 1 else 0xFFFFFFFF

    proj = GhidraProject.openProject(PROJETO, NOME, True)
    prog = proj.openProgram("/", PROGRAMA, True)
    monitor = ConsoleTaskMonitor()
    dec = DecompInterface()
    dec.openProgram(prog)
    total = 0
    achados = 0
    try:
        for func in prog.getFunctionManager().getFunctions(True):
            endereco = func.getEntryPoint().getOffset()
            if not (inicio <= endereco < fim):
                continue
            total += 1
            res = dec.decompileFunction(func, 60, monitor)
            if not res.decompileCompleted():
                continue
            codigo = res.getDecompiledFunction().getC()
            for var, offs in sorted(perfil_offsets(codigo).items()):
                cobertura = offs & TRS
                if len(cobertura) < 3:
                    continue
                grupos = [g for g, s in GRUPOS.items() if s <= cobertura]
                hxab = bool(offs & {0xC0, 0xC4})
                achados += 1
                print(f"{func.getName():24s} @0x{endereco:08X} {var}: "
                      f"TRS={sorted(hex(o) for o in cobertura)} grupos={grupos}"
                      f"{' +HXAB(0xC0/0xC4)' if hxab else ''}")
                if dump:
                    for linha in codigo.splitlines():
                        if re.search(rf"\b{re.escape(var)}\s*\+\s*0x(98|9c|a0|a4|a8|ac|b0|b4|b8|bc|c0|c4)\b",
                                     linha):
                            print("      " + linha.strip())
    finally:
        dec.dispose()
        proj.close()
    print(f"\n{total} funcoes descompiladas na faixa, {achados} variaveis candidatas")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
