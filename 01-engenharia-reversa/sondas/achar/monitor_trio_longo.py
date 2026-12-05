"""Monitora X/Y/Z em 0x807B7FDC por 30 s. Somente leitura."""
import struct
import time

import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

END = 0x807B7FDC
N = 300

def trio():
    return struct.unpack(">fff", dme.read_bytes(END, 12))

print("Monitorando X/Y/Z por 30 s. Ande livremente o tempo todo.\n")
s = [trio() for _ in range(N) for _ in [time.sleep(0.1)]]
for nome, k in (("X", 0), ("Y", 1), ("Z", 2)):
    v = [t[k] for t in s]
    print(f"{nome}: inicio={v[0]:9.3f} fim={v[-1]:9.3f} delta={v[-1]-v[0]:+9.3f} range={max(v)-min(v):9.3f}")
