# -*- coding: utf-8 -*-
"""Varredura integral de referências a DAT_80571140 (0x80571140) no .text do DOL.

Lê o .text da RAM viva (read-only) e classifica cada acesso:
  lwz/lhz/lbz = leitura; stw/sth/stb = escrita; b* = branch.
Classifica também o registrador-base e offsets para contexto.
Saída: JSON em 00-comum/evidencias/p2_auditoria/.
"""
import json
import struct
import sys
from datetime import datetime
from pathlib import Path

import dolphin_memory_engine as d

ALVO = 0x80571140
TEXT = (0x80003100, 0x80258000)
SAIDA = Path(__file__).resolve().parents[2] / "evidencias" / "p2_auditoria"

# instruções D-form: opcode -> (mnemônico, tipo)
D_FORM = {
    32: ("lwz", "R"), 33: ("lwzu", "R"), 34: ("lbz", "R"), 35: ("lbzu", "R"),
    36: ("stw", "W"), 37: ("stwu", "W"), 38: ("stb", "W"), 39: ("stbu", "W"),
    40: ("lhz", "R"), 41: ("lhzu", "R"), 44: ("sth", "W"), 45: ("sthu", "W"),
    12: ("addic", "A"), 13: ("addi", "A"), 14: ("addis", "A"),
    15: ("addis_rli", "A"), 10: ("cmpli", "C"), 11: ("cmpi", "C"),
    3: ("twi", "C"), 7: ("mulli", "A"), 8: ("subfic", "A"),
    28: ("andi", "A"), 29: ("oris", "A"), 30: ("ext", "A"),
}
X_FORM_LOAD = {23: ("lwzx", "R"), 55: ("lwzux", "R"), 87: ("lbzx", "R"),
               279: ("lhzx", "R"), 21: ("lwax", "R")}
X_FORM_STORE = {151: ("stwx", "W"), 183: ("stwux", "W"), 215: ("stbx", "W"),
                407: ("sthx", "W")}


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
            addr = base + i
            # D-form: [op][rt][ra][d]
            rt = (w >> 21) & 31
            ra = (w >> 16) & 31
            d16 = w & 0xFFFF
            if op in D_FORM:
                # cuidado: ra==0 significa base nula, offset absoluto
                eff_base = 0 if ra == 0 else ("r%d" % ra)
                eff = d16 if ra == 0 else (d16 - (1 << 16) if d16 & 0x8000 else d16)
                # heurística: addis/addi encadeados que materializam 0x80571140
                mn, tipo = D_FORM[op]
                if op in (14, 15):  # addi/addis com rA=0 carrega literal
                    val = (d16 if op == 14 else (d16 << 16))
                    if val == (ALVO & 0xFFFF) or val == (ALVO >> 16):
                        sitios.append({"addr": hex(addr), "ins": "%s r%d,%d"
                                       % (mn, rt, d16), "tipo": "LITERAL",
                                       "val": hex(val)})
                elif ra != 0 and eff_base != 0:
                    # só interessa se offset fecha com 0x80571140 a partir de
                    # bases comuns (r13 sdata small, ou hi16 via addis antes)
                    if (w & 0xFFFF) == (ALVO & 0xFFFF):
                        sitios.append({"addr": hex(addr),
                                       "ins": "%s r%d, r%d, 0x%04X"
                                       % (mn, rt, ra, d16),
                                       "tipo": tipo, "base": eff_base,
                                       "offset": hex(d16)})
            elif op == 31:
                xo = (w >> 1) & 0x3FF
                if xo in X_FORM_LOAD or xo in X_FORM_STORE:
                    mn, tipo = (X_FORM_LOAD.get(xo) or X_FORM_STORE.get(xo))
                    rs = (w >> 21) & 31
                    ra_ = (w >> 16) & 31
                    rb = (w >> 11) & 31
                    sitios.append({"addr": hex(addr), "ins": "%s r%d, r%d, r%d"
                                   % (mn, rs, ra_, rb), "tipo": tipo + "_X"})
    # pares addis+lwz/stw típicos do GCC: lis rX, 0x8057 ; lwz rY, 0x1140(rX)
    # o filtro de offset acima já captura se base = hi16
    resumo = {}
    for s in sitios:
        resumo[s["tipo"]] = resumo.get(s["tipo"], 0) + 1
    SAIDA.mkdir(parents=True, exist_ok=True)
    arq = SAIDA / ("refs_DAT80571140_%s.json"
                   % datetime.now().strftime("%Y%m%d_%H%M%S"))
    arq.write_text(json.dumps({"alvo": hex(ALVO), "faixa": [hex(base0), hex(base1)],
                               "resumo": resumo, "sitios": sitios},
                              indent=1), encoding="utf-8")
    print("total:", len(sitios), "resumo:", resumo)
    print("evidencia:", arq)


if __name__ == "__main__":
    main()
