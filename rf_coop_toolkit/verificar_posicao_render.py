"""Durante um override do mailbox, compara as varias 'posicoes' do Raguna:
pool[7]+0x84 (que o hook escreve), ator+0x1F4 (desenho), ator+0x174 e a
matriz raiz 0x92A020CC. Teste reversivel, 20 Hz, sem tocar saves."""
import os
import struct
import sys
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin2.exe"
import dolphin_memory_engine as dme  # noqa: E402

POOL = 0x804863D8
ATOR = 0x804B9DA0
RAIZ = 0x92A020C0
MB = 0x80408240
FRAME = 0x80570FF4


def f(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def u32(a):
    return int.from_bytes(dme.read_bytes(a, 4), "big")


def amostra(tag):
    p7 = u32(POOL + 7 * 4)
    vals = (f(p7 + 0x84), f(ATOR + 0x1F4), f(ATOR + 0x174),
            f(RAIZ + 0xC), f(p7 + 0x4C))
    print("%s frame=%d pool7+84=%8.2f ator+1F4=%8.2f ator+174=%8.2f "
          "raiz+C=%8.2f pool7+4C=%8.2f valid=%d" %
          (tag, u32(FRAME), *vals, u32(MB + 0x10)), flush=True)


def main():
    dme.hook()
    if not dme.is_hooked():
        print("Dolphin2 nao conectado")
        return 1
    amostra("antes ")
    seq = 1
    t0 = time.time()
    while time.time() - t0 < 3.0:
        dme.write_bytes(MB, struct.pack(">IfffI", seq, 152.0, 1.0, 323.0, 1))
        seq += 1
        time.sleep(0.05)
    amostra("durante")
    dme.write_bytes(MB, struct.pack(">IfffI", seq, 152.0, 1.0, 323.0, 0))
    time.sleep(3.0)
    amostra("depois ")
    return 0


if __name__ == "__main__":
    sys.exit(main())