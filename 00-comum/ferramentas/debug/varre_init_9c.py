# -*- coding: utf-8 -*-
"""Varre os corpos decompilados dos metodos de init da vtable do Player
procurando qualquer acesso a +0x9C (direto ou via campos 0x27).
Saida: stdout + JSON de evidencia.
"""
import glob
import json
import re
from datetime import datetime
from pathlib import Path

BASE = Path(r"01-engenharia-reversa/decomp/decomp_ruf/reports/ghidra_dump")
SAIDA = Path(__file__).resolve().parents[2] / "evidencias" / "gate_p1"

# metodos de init + cadeia de +0x1EC (FUN_8014FC74 e helpers)
ALVOS = {
    "FUN_800B0000": "+0x2C", "FUN_80070E18": "+0x38", "FUN_8007DF64": "+0x48",
    "FUN_800B50CC": "+0x54", "FUN_800AFB38": "+0xC0", "FUN_8007E210": "+0xC4",
    "FUN_8005A80C": "+0x140", "FUN_800B2508": "+0x144",
    "FUN_800AFFF8": "+0x19C", "FUN_800B04C4": "+0x1B8",
    "FUN_8014FC74": "+0x1EC",
    # cadeia interna de +0x1EC
    "FUN_800B2B40": "chamado por +0x1EC",
    "FUN_800B31A0": "chamado por +0x1EC",
    "FUN_800B1AD8": "chamado por +0x1EC",
    # vizinhos imediatos do bloco de flags em FUN_800AFB38
    "FUN_800B1434": "antes de +0x1EC",
    "FUN_800B1A2C": "depois de +0x1EC",
    "FUN_800B2E68": "depois de +0x1EC",
}

PADRAO = re.compile(r"0x9c|0x27\]", re.I)


def corpo_de(nome, linhas):
    inicio = fim = None
    for i, l in enumerate(linhas):
        m = re.match(r"// ===== [0-9a-f]+ %s =====" % nome, l)
        if m:
            inicio = i
            continue
        if inicio is not None and re.match(r"// ===== [0-9a-f]+ FUN_", l):
            fim = i
            break
    if inicio is None:
        return None
    fim = fim or len(linhas)
    return linhas[inicio:fim]


def main():
    resultados = []
    for f in sorted(BASE.glob("decomp_*.c")):
        linhas = f.read_text(encoding="utf-8", errors="replace").split("\n")
        for nome, slot in ALVOS.items():
            corpo = corpo_de(nome, linhas)
            if corpo is None:
                continue
            achados = [(idx + 1, l.strip()[:120])
                       for idx, l in enumerate(corpo)
                       if PADRAO.search(l)]
            if achados:
                resultados.append({"funcao": nome, "slot": slot,
                                   "arquivo": f.name,
                                   "acessos_9c": achados})
    for r in resultados:
        print("%-14s (%s) %s:" % (r["funcao"], r["slot"], r["arquivo"]))
        for ln, txt in r["acessos_9c"]:
            print("   linha %d: %s" % (ln, txt))
    if not resultados:
        print("Nenhum acesso a +0x9C em nenhum metodo de init ou sua cadeia.")
    SAIDA.mkdir(parents=True, exist_ok=True)
    arq = SAIDA / ("vtable_init_9c_%s.json"
                   % datetime.now().strftime("%Y%m%d_%H%M%S"))
    arq.write_text(json.dumps(resultados, indent=1), encoding="utf-8")
    print("evidencia:", arq)


if __name__ == "__main__":
    main()
