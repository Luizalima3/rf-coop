"""Leitura somente: tabela dos 33 slots do pool de render.

Saida:00-comum/docs/slots.md (gerado pelo chamador) / stdout.
"""
import os
import struct

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme

dme.hook()
POOL = 0x804863D8
ESTADO = 0x804866E4
RAGUNA = 0x929EA3A0


def w(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def f(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


linhas = []
linhas.append("# Slots do pool de render (leitura, hook no-op)\n")
linhas.append("frame = %d\n" % int.from_bytes(dme.read_bytes(0x80570FF4, 4), "big"))
linhas.append("pool = 0x%08X (33 ponteiros, passo 4)\n" % POOL)
linhas.append("estado = 0x%08X + i*0x34\n" % ESTADO)
linhas.append("\n| i | ponteiro | +0x254 | +0x70 | st+4 | st+C | st+14 | st+18 | X | Y | Z | dist XZ |\n")
linhas.append("|---|---|---|---|---|---|---|---|---|---|---|---|\n")

rx = f(RAGUNA + 0x40 + 0x0C)
rz = f(RAGUNA + 0x40 + 0x2C)
for i in range(33):
    p = w(POOL + i * 4)
    if p == 0:
        linhas.append("| %d | 0 | - | - | - | - | - | - | - | - | - | - |\n" % i)
        continue
    try:
        e = ESTADO + i * 0x34
        x, y, z = f(p + 0x40 + 0x0C), f(p + 0x40 + 0x1C), f(p + 0x40 + 0x2C)
        dist = ((x - rx) ** 2 + (z - rz) ** 2) ** 0.5
        linhas.append("| %d | 0x%08X | 0x%X | 0x%08X | 0x%X | 0x%X | 0x%X | 0x%X | %.2f | %.2f | %.2f | %.1f |\n" %
                      (i, p, w(p + 0x254), w(p + 0x70),
                       w(e + 4), w(e + 0xC), w(e + 0x14), w(e + 0x18),
                       x, y, z, dist))
    except Exception as ex:
        linhas.append("| %d | 0x%08X | erro %s | | | | | | | | | |\n" % (i, p, ex))

texto = "".join(linhas)
print(texto)
with open(os.path.join(os.path.dirname(__file__), "..", "00-comum/docs", "slots.md"), "w", encoding="utf-8") as arq:
    arq.write(texto)
