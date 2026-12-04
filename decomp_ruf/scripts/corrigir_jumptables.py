"""Corrige jump tables para o m2c e gera .s combinados.

Problema: o dtk escreve as entradas das tabelas como `fn_XXXX+0xNN` (com
soma). O m2c nao resolve essa expressao em alvo de switch e a conversao
falha ("jtbl list must not be empty").

Solucao:
1. Para cada entrada `fn_AAAA+off`, calcula o endereco alvo e insere um
   `jlabel case_XXXXXXXX` imediatamente antes da instrucao naquele endereco.
2. Reescreve a tabela com `.4byte case_XXXXXXXX` (simbolo puro, sem soma).
3. Anexa a tabela reescrita no fim do arquivo, em secao .data.
"""
from __future__ import annotations
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
ASM = ROOT / "build" / "asm"
OUT = ROOT / "build" / "asm_combinado"
DATA_FILE = ASM / "auto_07_8034C400_data.s"

RE_INSTR = re.compile(r"/\*\s*([0-9A-Fa-f]{8})\s+[0-9A-Fa-f]{8}")
RE_ENTRY = re.compile(r"\.4byte\s+([A-Za-z0-9_.$]+)(?:\s*\+\s*(0x[0-9A-Fa-f]+|\d+))?")


def bloco_obj(texto: list[str], marcador: str) -> list[str]:
    inicio = fim = None
    for i, linha in enumerate(texto):
        if f".obj {marcador}," in linha:
            inicio = i
            break
    if inicio is None:
        return []
    for j in range(inicio + 1, len(texto)):
        if f".endobj {marcador}" in texto[j]:
            return texto[inicio : j + 1]
    return texto[inicio:]


def processar(funcao: str) -> int:
    src = next(ASM.glob(f"*{funcao}*text.s"), None)
    if src is None:
        print(f"[FALTA] {funcao}")
        return 1
    fn_addr = int(funcao, 16)
    corpo = src.read_text(errors="replace").splitlines()
    addr_linha = {}
    for i, linha in enumerate(corpo):
        m = RE_INSTR.search(linha)
        if m and int(m.group(1), 16) not in addr_linha:
            addr_linha[int(m.group(1), 16)] = i
    # tabelas usadas
    tabelas = sorted(
        {m.group(0) for l in corpo for m in [re.search(r"jumptable_[0-9A-Fa-f]+", l)] if m}
    )
    data = DATA_FILE.read_text(errors="replace").splitlines()
    insercoes: dict[int, str] = {}
    blocos: list[list[str]] = []
    for t in tabelas:
        bloco = bloco_obj(data, t)
        if not bloco:
            print(f"[AVISO] {funcao}: {t} nao encontrada")
            continue
        novo = [f".data", f".obj {t}, global"]
        ok = 0
        for linha in bloco:
            me = RE_ENTRY.search(linha)
            if me:
                sym, off = me.group(1), me.group(2)
                base = int(sym[3:], 16) if sym.startswith("fn_") else None
                if base is None:
                    print(f"[AVISO] {funcao}: entrada {sym} nao suportada")
                    continue
                alvo = base + (int(off, 0) if off else 0)
                if alvo not in addr_linha:
                    print(f"[AVISO] {funcao}: alvo {alvo:#x} nao encontrado no corpo")
                    continue
                nome = f"case_{alvo:08X}"
                insercoes.setdefault(alvo, nome)
                novo.append(f"\t.4byte {nome}")
                ok += 1
        novo.append(f".endobj {t}")
        blocos.append(novo)
        print(f"[OK] {funcao}: {t} -> {ok} entradas reescritas")
    if not blocos:
        return 1
    # inserir jlabels (de tras para frente para nao deslocar indices)
    for alvo in sorted(insercoes, reverse=True):
        corpo.insert(addr_linha[alvo], f"\tjlabel {insercoes[alvo]}")
    final = list(corpo)
    for b in blocos:
        final += ["", "/* ---- jump table reescrita (case labels) ---- */"] + b
    OUT.mkdir(exist_ok=True)
    destino = OUT / f"{src.stem}_switch.s"
    destino.write_text("\n".join(final), encoding="utf-8")
    print(f"[SAIDA] {destino.name}")
    return 0


if __name__ == "__main__":
    fs = sys.argv[1:] or ["8007DAE8", "80082760", "8003DCB0"]
    raise SystemExit(max(processar(f) for f in fs))
