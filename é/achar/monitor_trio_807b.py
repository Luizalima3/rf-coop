"""Monitora X/Y/Z em 0x807B7FDC por 5 s. Somente leitura."""
import struct
import time

import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

END = 0x807B7FDC

def trio():
    b = dme.read_bytes(END, 12)
    return struct.unpack(">fff", b)

print("Monitorando X/Y/Z por 5 s. ANDE em linha reta agora!\n")
s = []
for _ in range(50):
    s.append(trio())
    time.sleep(0.1)

for nome, k in (("X", 0), ("Y", 1), ("Z", 2)):
    v = [t[k] for t in s]
    print(f"{nome}: inicio={v[0]:9.3f} fim={v[-1]:9.3f} delta={v[-1]-v[0]:+9.3f} range={max(v)-min(v):9.3f}")
