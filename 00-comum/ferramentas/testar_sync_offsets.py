"""Teste REVERSIVEL: confirma se os offsets antigos (+4C/5C/6C) e os
validados (+84/88/8C) acompanham juntos quando o hook move o Raguna.
Dolphin2: mailbox 0x80408240. Nao toca a regiao interna do hook (0x1C+)."""
import os
import struct
import 01-engenharia-reversa/executavel/sys
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin2.exe"
import dolphin_memory_engine as dme  # noqa: E402

POOL = 0x804863D8
MB = 0x80408240
FRAME = 0x80570FF4


def f(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def u32(a):
    return int.from_bytes(dme.read_bytes(a, 4), "big")


def trios():
    p7 = u32(POOL + 7 * 4)
    antigo = tuple(f(p7 + o) for o in (0x4C, 0x5C, 0x6C))
    novo = tuple(f(p7 + o) for o in (0x84, 0x88, 0x8C))
    return antigo, novo


def mail(seq, xyz, valid):
    dme.write_bytes(MB, struct.pack(">IfffI", seq, *xyz, valid))


def medir(tag):
    a, n = trios()
    m = (u32(MB), u32(MB + 0x10), u32(MB + 0x1C))
    print("%s frame=%d antigo=(%.3f,%.3f,%.3f) novo=(%.3f,%.3f,%.3f) "
          "seq/valid/last_seq=%s" % (tag, u32(FRAME), *(a + n + (m,))),
          flush=True)


def main():
    dme.hook()
    if not dme.is_hooked():
        print("Dolphin2 nao conectado")
        return 1
    home = trios()[1]
    print("casa original:", home, flush=True)
    medir("antes")
    # A ponte real reenvia seq a 20 Hz; sem isso o timeout de 60 frames
    # desliga o override em ~1,5 s (foi o que aconteceu no teste anterior).
    seq = 1
    t0 = time.time()
    pico = None
    while time.time() - t0 < 2.0:
        mail(seq, (82.0, 1.0, 323.0), 1)
        seq += 1
        a, n = trios()
        if pico is None or n[0] > pico[1][0]:
            pico = (a, n)
        time.sleep(0.05)
    print("durante envio 20 Hz: antigo=(%.3f,%.3f,%.3f) "
          "novo=(%.3f,%.3f,%.3f)" % (pico[0] + pico[1]), flush=True)
    mail(seq, (82.0, 1.0, 323.0), 0)
    time.sleep(2.0)
    medir("restaurado")
    final = trios()[1]
    print("volta a casa:", abs(final[0] - home[0]) < 0.5, flush=True)
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())