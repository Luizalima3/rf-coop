# -*- coding: utf-8 -*-
"""Coleta de amostras por condicao de movimento (protocolo A-D).

Uso: python coleta_movimento.py <cond> <n_amostras>
Grava JSON em 00-comum/evidencias/poc_pc07/execucao_2/.
"""
import ctypes
import json
import struct
import sys
import time
from datetime import datetime

COND = sys.argv[1] if len(sys.argv) > 1 else "manual"
N = int(sys.argv[2]) if len(sys.argv) > 2 else 12

src = open(r"00-comum\ferramentas\debug\scan_pos_runtime.py", encoding="utf-8").read()
sys_ = __import__("sys")
ns = {"__name__": "sp", "sys": sys_}
sys_.argv = ["sp", "19268"]
exec(compile(src, "sp", "exec"), ns)
u32, f32, ler = ns["u32"], ns["f32"], ns["ler"]

amostras = []
for i in range(N):
    fr = u32(0x80570FF4)
    p0 = u32(0x804863D8)
    rec = {"t": datetime.now().isoformat(timespec="seconds"), "cond": COND, "i": i,
           "frame": hex(fr) if fr else None, "pool0": hex(p0) if p0 else None}
    if p0:
        raw = ler(p0, 0x16A8)
        if raw:
            # candidato principal: +0x28CEC (offset dentro do objeto)
            off = 0x28CEC
            if off + 12 <= len(raw):
                x, y, z = struct.unpack(">fff", raw[off:off + 12])
                rec["c28CEC"] = [round(x, 3), round(y, 3), round(z, 3)]
            # janela adjacente: 0x28CE0..0x28D10 (trincas)
            janela = {}
            for o in range(0x28CE0, 0x28D14, 12):
                if o + 12 <= len(raw):
                    janela[hex(o)] = [round(v, 3) for v in struct.unpack(">fff", raw[o:o + 12])]
            rec["janela"] = janela
            # pos global
            pg = ler(0x804B9F14, 12)
            if pg:
                rec["pos_global"] = [round(v, 3) for v in struct.unpack(">fff", pg)]
    amostras.append(rec)
    print(rec.get("c28CEC"), rec.get("pos_global"), flush=True)
    time.sleep(0.6)

out = rf"00-comum\evidencias\poc_pc07\execucao_2\mov_{COND}_{datetime.now():%H%M%S}.json"
json.dump(amostras, open(out, "w"), indent=2, default=str)
print("salvo:", out)
