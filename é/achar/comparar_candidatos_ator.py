"""Compara candidatos a struct do ator com a posicao espelho. Somente leitura."""
import struct
import time

import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

ALVOS = {
    "espelho 807b7fdc": 0x807B7FDC,
    "807b63d8": 0x807B63D8,
    "807b7180(+8)": 0x807B7188,
    "807b3e40": 0x807B3E40,
}


def ler(end):
    try:
        return struct.unpack(">fff", dme.read_bytes(end, 12))
    except Exception:
        return None


print("Coletando por 6 s. ANDE no jogo agora!\n")
s = {k: [] for k in ALVOS}
for _ in range(60):
    for k, end in ALVOS.items():
        s[k].append(ler(end))
    time.sleep(0.1)

for k in ALVOS:
    serie = [v for v in s[k] if v is not None]
    if not serie:
        print(f"{k:20s} SEM LEITURA")
        continue
    ini, fim = serie[0], serie[-1]
    delta = tuple(fim[i] - ini[i] for i in range(3))
    print(f"{k:20s} ini={tuple(round(v,1) for v in ini)} fim={tuple(round(v,1) for v in fim)} delta={tuple(round(v,1) for v in delta)}")

print("\nFim. Nenhuma memoria foi alterada.")
