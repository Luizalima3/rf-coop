# -*- coding: utf-8 -*-
"""Varredura FINAL de DAT_80571140: padrão GCC small-data (r13 + simm).

r13 calibrado: 0x80571140 = r13 - 0x7F58  =>  r13 = 0x80579098
Validado em FUN_80075094 (lwz r0,-0x7F58(r13) = DAT_80571140).

Lê o .text inteiro, resolve EA = 0x80579098 + simm e mantém somente
os sítios cujo EA == 0x80571140. Classifica R/W por opcode.
"""
import json
import struct
from datetime import datetime
from pathlib import Path

import dolphin_memory_engine as d

R13 = 0x80579098
ALVO = 0x80571140
SIMM = ALVO - R13                      # -0x7F58
TEXT = (0x80003100, 0x80258000)
D_OPS = {32: ("lwz", "R"), 33: ("lwzu", "R"), 34: ("lbz", "R"),
         36: ("stw", "W"), 37: ("stwu", "W"), 38: ("stb", "W"),
         40: ("lhz", "R"), 44: ("sth", "W"), 12: ("addic", "A"),
         13: ("addi", "A"), 11: ("cmpi", "C"), 10: ("cmpli", "C"),
         28: ("andi.", "A"), 24: ("ori", "A")}
SAIDA = Path(__file__).resolve().parents[2] / "evidencias" / "p2_auditoria"


def main():
    d.hook()
    sitios = []
    base0, base1 = TEXT
    passo = 0x10000
    for base in range(base0, base1, passo):
        blob = d.read_bytes(base, min(passo, base1 - base))
        for i in range(0, len(blob) - 4, 4):
            w = struct.unpack(">I", blob[i:i + 4])[0]
            op = w >> 26
            if op not in D_OPS:
                continue
            rt = (w >> 21) & 31
            ra = (w >> 16) & 31
            d16 = w & 0xFFFF
            simm = d16 - 0x10000 if d16 & 0x8000 else d16
            if ra == 13 and simm == SIMM:
                mn, tipo = D_OPS[op]
                sitios.append({"addr": hex(base + i), "tipo": tipo,
                               "ins": "%s r%d, -0x7F58(r13)" % (mn, rt),
                               "reg": "r%d" % rt, "EA": hex(ALVO)})
    # resolver função por faixa de endereço usando o decomp
    import glob, re
    faixas = []
    for f in sorted(glob.glob(r"01-engenharia-reversa/decomp/decomp_ruf/"
                              "reports/ghidra_dump/decomp_*.c")):
        txt = open(f, encoding="utf-8", errors="replace").read()
        for m in re.finditer(r"// ===== ([0-9a-f]+) (FUN_\w+) =====", txt):
            faixas.append((int(m.group(1), 16), m.group(2)))
    faixas.sort()

    import bisect
    enderecos = [f[0] for f in faixas]

    def func_de(a):
        i = bisect.bisect_right(enderecos, a) - 1
        return faixas[i][1] if i >= 0 else "?"

    for s in sitios:
        a = int(s["addr"], 16)
        s["func"] = func_de(a)
    leituras = [s for s in sitios if s["tipo"] == "R"]
    escritas = [s for s in sitios if s["tipo"] == "W"]
    funcs_leit = sorted(set(s["func"] for s in leituras))
    funcs_esc = sorted(set(s["func"] for s in escritas))
    print("TOTAL sítios com EA==0x80571140:", len(sitios))
    print("leituras:", len(leituras), "em", len(funcs_leit), "funções")
    print("escritas:", len(escritas), "em", len(funcs_esc), "funções")
    print("\nFUNÇÕES QUE ESCREVEM:")
    for f in funcs_esc:
        print("  ", f)
    print("\nFUNÇÕES QUE LEEM (primeiras 60):")
    for f in funcs_leit[:60]:
        print("  ", f)
    SAIDA.mkdir(parents=True, exist_ok=True)
    arq = SAIDA / ("refs80571140_r13_%s.json"
                   % datetime.now().strftime("%Y%m%d_%H%M%S"))
    arq.write_text(json.dumps({
        "r13": hex(R13), "alvo": hex(ALVO), "simm": hex(SIMM & 0xFFFFFFFF),
        "total": len(sitios), "n_leituras": len(leituras),
        "n_escritas": len(escritas), "funcs_que_escrevem": funcs_esc,
        "funcs_que_leem": funcs_leit, "sitios": sitios}, indent=1),
        encoding="utf-8")
    print("evidencia:", arq)


if __name__ == "__main__":
    main()
