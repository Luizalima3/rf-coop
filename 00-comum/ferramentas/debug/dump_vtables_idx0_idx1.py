# -*- coding: utf-8 -*-
"""Dump bruto COMPLETO das vtables idx0 (0x80366250) e idx1 (0x8035B878),
com hash, diff slot a slot e resolucao das structs retornadas por +0x1F4.
Versao corrigida: nomes/destinos conforme dump vivo, sem tabela fixa.
"""
import hashlib
import json
import struct
from datetime import datetime
from pathlib import Path

import dolphin_memory_engine as d

VT0, VT1 = 0x80366250, 0x8035B878
TAM = 0x1F8
SAIDA = Path(__file__).resolve().parents[2] / "evidencias" / "p2_auditoria"


def main():
    d.hook()
    b0 = d.read_bytes(VT0, TAM)
    b1 = d.read_bytes(VT1, TAM)
    h0 = hashlib.sha256(b0).hexdigest()
    h1 = hashlib.sha256(b1).hexdigest()
    print("SHA256 idx0 (0x%08X): %s" % (VT0, h0))
    print("SHA256 idx1 (0x%08X): %s" % (VT1, h1))

    entradas = []
    diffs = []
    for off in range(0, TAM, 4):
        a = struct.unpack(">I", b0[off:off + 4])[0]
        b = struct.unpack(">I", b1[off:off + 4])[0]
        e = {"offset": "0x%03X" % off,
             "idx0": "0x%08X" % a, "idx1": "0x%08X" % b,
             "igual": a == b,
             "valido0": 0x80003100 <= a < 0x815FFFF4 and a % 4 == 0,
             "valido1": 0x80003100 <= b < 0x815FFFF4 and b % 4 == 0}
        entradas.append(e)
        if a != b:
            diffs.append(e)

    print("\nDIFERENÇAS (total %d):" % len(diffs))
    for e in diffs:
        print(" ", e["offset"], "idx0=", e["idx0"], "idx1=", e["idx1"])

    # resolver retorno do +0x1F4 de cada vtable
    print("\n--- RESOLUCAO DO +0x1F4 ---")
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_PPC, capstone.CS_MODE_32
                     | capstone.CS_MODE_BIG_ENDIAN)

    def dec2(op_str):
        v = int(op_str, 0)
        return v - 0x10000 if v & 0x8000 else v

    resol = {}
    for nome in ("idx0", "idx1"):
        fn = struct.unpack(">I",
                           (b0 if nome == "idx0" else b1)[0x1F4:0x1F8])[0]
        codigo = d.read_bytes(fn, 0x18)
        lis_val = None
        ret = None
        for ins in md.disasm(codigo, fn):
            if ins.mnemonic == "lis":
                lis_val = dec2(ins.op_str.split(",")[1].strip()) << 16
            elif ins.mnemonic in ("addi", "ori") and lis_val is not None:
                ret = (lis_val + dec2(ins.op_str.split(",")[2].strip())) \
                    & 0xFFFFFFFF
                break
        conteudo = d.read_bytes(ret, 12).split(b"\x00")[0]
        resol[nome] = {"funcao": hex(fn), "retorno": hex(ret),
                       "string": conteudo.decode("ascii", "replace")}
        print(" %s: func %s -> 0x%08X = %r"
              % (nome, hex(fn), ret, conteudo))

    SAIDA.mkdir(parents=True, exist_ok=True)
    arq = SAIDA / ("vtables_idx0_idx1_%s.json"
                   % datetime.now().strftime("%Y%m%d_%H%M%S"))
    arq.write_text(json.dumps({
        "vt0": hex(VT0), "sha0": h0, "vt1": hex(VT1), "sha1": h1,
        "n_diffs": len(diffs), "diffs": diffs, "resolucao_1F4": resol,
        "entradas": entradas}, indent=1), encoding="utf-8")
    print("\nevidencia:", arq)


if __name__ == "__main__":
    main()
