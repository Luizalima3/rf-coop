# -*- coding: utf-8 -*-
"""Refinamento: filtra apenas os sitios onde o EFFECTIVE ADDRESS fecha em
0x80571140 (base r13/rX + offset, com par addis/addi materializando o hi16).

Estrategia PPC32 GCC: lis rX, 0x8057 ; lwz rY, 0x1140(rX)  (= 0x80571140)
ou        : lis rX, 0x8058 ; lwz rY, -0x1000(rX) (negativos)
Detecta tambem pares com registro intermediario reutilizado.
"""
import json
import struct
from datetime import datetime
from pathlib import Path

import dolphin_memory_engine as d

ALVO = 0x80571140
HI = ALVO >> 16            # 0x8057
LO = ALVO & 0xFFFF         # 0x1140
HI2 = (ALVO >> 16) + ((ALVO & 0x8000) != 0 and 1 or 0)  # p/ offset negativo
LO2 = ALVO - (HI2 << 16)   # negativo se LO >= 0x8000
TEXT = (0x80003100, 0x80258000)
SAIDA = Path(__file__).resolve().parents[2] / "evidencias" / "p2_auditoria"

D_LOAD = {32: "lwz", 34: "lbz", 40: "lhz", 33: "lwzu"}
D_STORE = {36: "stw", 38: "stb", 44: "sth", 37: "stwu"}


def main():
    d.hook()
    sitios = []
    bases_hi = {}  # reg -> instrucao lis que o preparou
    base0, base1 = TEXT
    passo = 0x10000
    for base in range(base0, base1, passo):
        blob = d.read_bytes(base, min(passo, base1 - base))
        n = len(blob)
        for i in range(0, n - 4, 4):
            w = struct.unpack(">I", blob[i:i + 4])[0]
            op = w >> 26
            addr = base + i
            rt = (w >> 21) & 31
            ra = (w >> 16) & 31
            d16 = w & 0xFFFF
            simm = d16 - 0x10000 if d16 & 0x8000 else d16
            # addis rt, ra(=0), imm  → materializa hi16
            if op == 15 and ra == 0:
                if d16 in (HI, HI2):
                    bases_hi[rt] = (addr, hex(d16))
                elif rt in bases_hi:
                    del bases_hi[rt]  # reg reescrito
                continue
            if op in D_LOAD or op in D_STORE:
                mn = D_LOAD.get(op) or D_STORE.get(op)
                tipo = "R" if op in D_LOAD else "W"
                # caso 1: offset absoluto com rA=0
                if ra == 0 and d16 >= ALVO - 0x20000 and d16 < 0x82000000:
                    if d16 == ALVO:
                        sitios.append((addr, mn, tipo, "abs", 0))
                # caso 2: base preparada por lis
                elif ra in bases_hi:
                    hi_val = int(bases_hi[ra][1], 16)
                    eff = (hi_val << 16) + simm
                    if eff == ALVO:
                        sitios.append((addr, mn, tipo,
                                       "lis@%s" % bases_hi[ra][0], simm))
    # resumo por função: descobrir função contendo cada sitio usando o decomp
    funcs = {}
    import glob, re
    for f in sorted(glob.glob(r"01-engenharia-reversa/decomp/decomp_ruf/"
                              "reports/ghidra_dump/decomp_*.c")):
        txt = open(f, encoding="utf-8", errors="replace").read()
        cur = None
        ini_addr = None
        for m in re.finditer(r"// ===== ([0-9a-f]+) (FUN_\w+) =====", txt):
            if cur:
                funcs[cur] = (ini_addr, txt[:m.start()].count("\n"))
            cur = m.group(2)
            ini_addr = int(m.group(1), 16)
        funcs[cur] = (ini_addr, 10 ** 9)

    def func_de(addr):
        best = None
        for nome, (ini, _) in funcs.items():
            if ini <= addr and (best is None or ini > funcs[best][0]):
                best = nome
        return best

    saida = []
    for addr, mn, tipo, base, off in sitios:
        saida.append({"addr": hex(addr), "func": func_de(addr), "ins": mn,
                      "tipo": tipo, "base": base, "offset": hex(off & 0xFFFFFFFF)})
    resumo = {}
    for s in saida:
        key = (s["tipo"], s["func"])
        resumo["%s %s" % key] = resumo.get("%s %s" % key, 0) + 1
    arq = SAIDA / ("refs80571140_fe_%s.json"
                   % datetime.now().strftime("%Y%m%d_%H%M%S"))
    arq.write_text(json.dumps({"alvo": hex(ALVO), "n": len(saida),
                               "resumo": resumo, "sitios": saida},
                              indent=1), encoding="utf-8")
    print("sites com EA fechando em 0x80571140:", len(saida))
    for s in saida[:80]:
        print(" ", s["addr"], s["tipo"], s["func"], s["ins"], s["offset"])
    print("evidencia:", arq)


if __name__ == "__main__":
    main()
