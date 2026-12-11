"""Grafo de chamadas (profundidade limitada) a partir de funcoes da janela do hook.

Procura, nos descendentes, chamadas a FUN_80097DA4 (getter do manager) e aos
acessores de input (FUN_800A2D40/7934/796C/3264/3220). Somente leitura.
"""
import re
from pathlib import Path

DECOMP = Path("01-engenharia-reversa/decomp/decomp_ruf/reports/ghidra_dump")
FUNCOES = {}
for arq in sorted(DECOMP.glob("decomp_*.c")):
    linhas = arq.read_text(encoding="utf-8", errors="replace").splitlines()
    marcas = []
    for i, l in enumerate(linhas):
        m = re.match(r"// ===== ([0-9a-fA-F]+) (FUN_[0-9a-fA-F]+) ", l)
        if m:
            marcas.append((i, m.group(2)))
    for j, (ini, nome) in enumerate(marcas):
        fim = marcas[j + 1][0] if j + 1 < len(marcas) else len(linhas)
        corpo = "\n".join(linhas[ini:fim])
        FUNCOES.setdefault(nome, set()).update(re.findall(r"(FUN_[0-9a-fA-F]+)\(", corpo))

ALVOS_INPUT = {"FUN_80097da4", "FUN_800a2d40", "FUN_800a7934", "FUN_800a796c",
               "FUN_800a3264", "FUN_800a3220", "FUN_800a8474", "FUN_800a8424"}

def descendentes(raiz, prof):
    vis = {raiz: 0}
    fila = [raiz]
    while fila:
        atual = fila.pop(0)
        p = vis[atual]
        if p >= prof:
            continue
        for c in FUNCOES.get(atual, ()):
            if c not in vis:
                vis[c] = p + 1
                fila.append(c)
    return vis

for raiz in ("FUN_8007e64c", "FUN_8006454c"):
    vis = descendentes(raiz, 3)
    print(f"=== {raiz}: {len(vis)} funcoes alcancadas (prof<=3) ===")
    for alvo in sorted(ALVOS_INPUT):
        if alvo in vis:
            print(f"  ENCONTROU {alvo} (prof {vis[alvo]})")
    ints = [(n, p) for n, p in vis.items() if n in ALVOS_INPUT]
    if not ints:
        print("  nenhum acesso a manager/input encontrado ate prof 3")
