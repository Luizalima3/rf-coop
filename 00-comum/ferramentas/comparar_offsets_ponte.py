"""SOMENTE LEITURA: compara os dois trios de posicao do pool[7] no Dolphin
escolhido por argumento. Uso: py comparar_offsets_ponte.py Dolphin2.exe
Duas leituras separadas por 2 s; se o frame nao avancar, a leitura nao
serve como evidencia."""
import os
import struct
import 01-engenharia-reversa/executavel/sys
import time

if len(01-engenharia-reversa/executavel/sys.argv) > 1:
    os.environ["DME_DOLPHIN_PROCESS_NAME"] = 01-engenharia-reversa/executavel/sys.argv[1]
else:
    os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin2.exe")
import dolphin_memory_engine as dme  # noqa: E402

POOL = 0x804863D8
FRAME = 0x80570FF4


def f(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def u32(a):
    return int.from_bytes(dme.read_bytes(a, 4), "big")


def leitura(tag):
    p7 = u32(POOL + 7 * 4)
    antigo = tuple(f(p7 + o) for o in (0x4C, 0x5C, 0x6C))
    novo = tuple(f(p7 + o) for o in (0x84, 0x88, 0x8C))
    mapa = dme.read_bytes(0x8049912A, 1)[0]
    h1 = dme.read_bytes(0x8003CE20, 4).hex()
    h2 = dme.read_bytes(0x8006454C, 4).hex()
    print("[%s] %s frame=%d p7=0x%08X mapa=%d hook1=%s hook2=%s" %
          (tag, os.environ["DME_DOLPHIN_PROCESS_NAME"], u32(FRAME), p7,
           mapa, h1, h2))
    print("  antigo +4C/5C/6C = (%.3f, %.3f, %.3f)" % antigo)
    print("  novo   +84/88/8C = (%.3f, %.3f, %.3f)" % novo)
    print("  delta = (%.3f, %.3f, %.3f)" %
          tuple(a - b for a, b in zip(novo, antigo)), flush=True)


def main():
    dme.hook()
    if not dme.is_hooked():
        print("Dolphin nao conectado")
        return 1
    leitura("1")
    time.sleep(2.0)
    leitura("2")
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())