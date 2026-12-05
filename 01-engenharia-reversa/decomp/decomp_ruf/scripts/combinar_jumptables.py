"""Gera arquivos .s combinados (funcao + jumptables da secao data) para o m2c.

O m2c exige que o jump table referenciado por um `bctr` esteja no mesmo
input. As tabelas ficam em build/asm/auto_07_8034C400_data.s.
"""
from __future__ import annotations
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
ASM = ROOT / "build" / "asm"
OUT = ROOT / "build" / "asm_combinado"
DATA_FILE = ASM / "auto_07_8034C400_data.s"

def bloco_por_marcador(texto: list[str], marcador: str) -> list[str]:
    """Extrai o bloco .obj marcador ... .endobj marcador."""
    inicio = fim = None
    for i, linha in enumerate(texto):
        if f".obj {marcador}" in linha:
            inicio = i
            break
    if inicio is None:
        return []
    for j in range(inicio + 1, len(texto)):
        if f".endobj {marcador}" in texto[j]:
            fim = j
            break
    return texto[inicio:fim + 1 if fim else len(texto)]

def main(funcoes: list[str]) -> int:
    OUT.mkdir(exist_ok=True)
    data = DATA_FILE.read_text(errors="replace").splitlines()
    ok = falha = 0
    for f in funcoes:
        src = ASM / f"{f}.s"
        if not src.is_file():
            srcs = list(ASM.glob(f"*{f}*.s"))
            if not srcs:
                print(f"[FALTA] {f}")
                falha += 1
                continue
            src = srcs[0]
        corpo = src.read_text(errors="replace").splitlines()
        tabelas = sorted({m.group(0) for linha in corpo
                          for m in [re.search(r"jumptable_[0-9A-Fa-f]+", linha)] if m})
        saida = list(corpo)
        extraidos = []
        for t in tabelas:
            b = bloco_por_marcador(data, t)
            if b:
                extraidos.append(b)
            else:
                print(f"[AVISO] {f}: tabela {t} nao encontrada na data")
        # gravar combinado (jumptables anexadas no fim, antes de nada de secao nova)
        destino = OUT / f"{src.stem}_comb.s"
        final = list(saida)
        for b in extraidos:
            final += ["", "/* ---- jumptable extraido da data ---- */"] + b
        destino.write_text("\n".join(final), encoding="utf-8")
        ok += 1
        print(f"[OK] {destino.name} (tabelas: {len(extraidos)})")
    print(f"\nTotal: {ok} ok, {falha} sem asm")
    return 0 if not falha else 1

if __name__ == "__main__":
    funcoes = sys.argv[1:] or [
        "auto_fn_8007DAE8_text", "auto_03_80082730_text", "auto_03_8003DCB0_text",
    ]
    raise SystemExit(main(funcoes))
