"""Teste do hook novo: mailbox fixo por N segundos; monitora pool[7]+0x84..8C.

Nao usa contador de frame: valida pelo efeito (posicao do slot 7 muda).
Uso: py teste_hook_slot7.py <x> <y> <z> [duracao=8]
"""
import os
import struct
import sys
import time

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin2.exe")
import dolphin_memory_engine as dme

MB = 0x80408200
POOL = 0x804863D8


def u(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def f(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def main():
    x, y, z = float(sys.argv[1]), float(sys.argv[2]), float(sys.argv[3])
    dur = float(sys.argv[4]) if len(sys.argv) > 4 else 8.0
    dme.hook()
    if not dme.is_hooked():
        print("Dolphin nao conectado.")
        return 1

    p7 = u(POOL + 7 * 4)
    if not p7 or u(p7 + 0x70) == 0:
        print("pool[7] nao carregado (p7=%s)." % hex(p7))
        return 1
    origem = (f(p7 + 0x84), f(p7 + 0x88), f(p7 + 0x8C))
    print("origem slot7:", tuple(round(v, 2) for v in origem), flush=True)

    dme.write_bytes(MB, b"\x00" * 0x40)
    seq = 1
    fim = time.time() + dur
    mudou = False
    try:
        while time.time() < fim:
            dme.write_bytes(MB, struct.pack(">IfffII", seq, x, y, z, 1,
                                            dme.read_bytes(0x8049912A, 1)[0]))
            seq += 1
            time.sleep(0.05)
            atual = (f(p7 + 0x84), f(p7 + 0x88), f(p7 + 0x8C))
            if max(abs(atual[i] - origem[i]) for i in range(3)) > 0.5:
                mudou = True
            if seq % 20 == 0:
                print("  seq=%d slot7=(%.2f, %.2f, %.2f) mailbox_valid=%d" %
                      (seq, atual[0], atual[1], atual[2], u(MB + 0x10)), flush=True)
    except KeyboardInterrupt:
        pass
    finally:
        dme.write_bytes(MB, struct.pack(">IfffII", seq, 0, 0, 0, 0, 0))
        time.sleep(1.0)
        depois = (round(f(p7 + 0x84), 2), round(f(p7 + 0x88), 2), round(f(p7 + 0x8C), 2))
        print("pos restore slot7:", depois, flush=True)
        print("RESULTADO:", "MOVIDA (hook aplicou)" if mudou else "NAO MUDOU (hook nao aplicou)")
    return 0


if __name__ == "__main__":
    sys.exit(main())
