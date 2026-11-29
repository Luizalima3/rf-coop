"""Monitora os candidatos de posicao do toolkit por 6 s. Somente leitura."""
import struct
import time

import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

CANDIDATOS = [
    0x807B7FDC, 0x807B5E8C, 0x807B5D30, 0x807B6048, 0x807B5C88,
    0x807B5F70, 0x807B5EE0, 0x807B5E98, 0x807B5D3C, 0x807B6060,
    0x807B5C94, 0x807B5F7C, 0x807B5EA4, 0x807B6AC8, 0x807B6AD4,
    0x807B85CC,
]


def ler(e):
    return struct.unpack(">f", dme.read_bytes(e, 4))[0]


print("Monitorando por 6 segundos. ANDE no jogo agora!\n")
inicial = {e: ler(e) for e in CANDIDATOS}
serie = {e: [ler(e)] for e in CANDIDATOS}
for _ in range(60):
    for e in CANDIDATOS:
        serie[e].append(ler(e))
    time.sleep(0.1)

print("Endereco        inicial    final     delta    max-min")
for e in CANDIDATOS:
    s = serie[e]
    print(
        f"  {hex(e)} {s[0]:9.2f} {s[-1]:9.2f} {s[-1]-s[0]:+9.2f} "
        f"{max(s)-min(s):9.2f}"
    )
