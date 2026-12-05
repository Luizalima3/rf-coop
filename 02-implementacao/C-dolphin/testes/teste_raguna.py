"""Teste do hook de Raguna (mailbox 0x80408240) com o Dolphin2 em execucao.

Sequencia (regra 1: 1 variacao por passo, tudo logado):
 T1 posicao inicial
 T2 alvo (82,1,323)  -> posicao + last_seq + last_frame
 T3 valid=0          -> restaura origem
 T4 re-ativar (82)   -> alvo de novo (nova seq)
 T5 segundo alvo (112)
 T6 estabilidade     -> 5 leituras/1 s + NPC slot 0 independente
 T7 valid=0 final    -> restaura origem
"""
import os
import struct
import sys
import time

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin2.exe")
import dolphin_memory_engine as dme  # noqa: E402

POOL = 0x804863D8
MB = 0x80408240
FRAME = 0x80570FF4


def f(addr):
    return struct.unpack(">f", dme.read_bytes(addr, 4))[0]


def f3(base):
    return f(base), f(base + 4), f(base + 8)


def u32(addr):
    return int.from_bytes(dme.read_bytes(addr, 4), "big")


def pos7():
    r7 = dme.read_bytes(POOL + 0x1C, 4)
    p7 = int.from_bytes(r7, "big")
    return p7, f3(p7 + 0x84)


def set_mail(seq, x, y, z, valid):
    # UMA so escrita de 20 B: seq+xyz+valid (offsets 0x00..0x13).
    # Nunca toca a parte interna do hook (last_seq/last_frame/origem/flag
    # em 0x1C+), senao a restore perde a origem salva.
    dme.write_bytes(MB, struct.pack(">IfffI", seq, x, y, z, valid))


def mb_state():
    return dict(seq=u32(MB), last_seq=u32(MB + 0x1C), last_frame=u32(MB + 0x20),
                valid=u32(MB + 0x10), flag=u32(MB + 0x30))


def poll(tag, alvo, seg=6.0, passo=0.25):
    fim = time.time() + seg
    while time.time() < fim:
        p7, (x, y, z) = pos7()
        m = mb_state()
        print("%s pos=(%.2f, %.2f, %.2f) %s" % (tag, x, y, z, m), flush=True)
        if m["last_seq"] != 0 and abs(x - alvo[0]) < 0.5:
            return
        time.sleep(passo)


def main():
    dme.hook()
    if not dme.is_hooked():
        print("Dolphin2 nao conectado")
        return 1
    dme.write_bytes(MB, b"\x00" * 0x40)  # estado limpo antes do T2
    print("frame inicial", u32(FRAME), flush=True)
    p7, p0 = pos7()
    print("T1 pool[7]=0x%08X pos_inicial=(%.3f, %.3f, %.3f)" % ((p7,) + p0), flush=True)
    npc0, (nx, ny, nz) = pos7_0()
    print("T1 NPC slot0: (%.2f, %.2f, %.2f)" % (nx, ny, nz), flush=True)

    set_mail(1, 82.0, 1.0, 323.0, 1)
    poll("T2", (82.0, 1.0, 323.0))
    print("T2 frame_jogo=", u32(FRAME), flush=True)

    set_mail(1, 82.0, 1.0, 323.0, 0)
    poll("T3", p0)
    print("T3 frame_jogo=", u32(FRAME), flush=True)

    set_mail(2, 82.0, 1.0, 323.0, 1)
    poll("T4", (82.0, 1.0, 323.0))

    set_mail(3, 112.0, 1.0, 323.0, 1)
    poll("T5", (112.0, 1.0, 323.0))

    print("T6 estabilidade:", flush=True)
    i = 0
    while i < 5:
        p7, (x, y, z) = pos7()
        print("  t%d pos=(%.3f, %.3f, %.3f) frame=%d %s"
              % (i, x, y, z, u32(FRAME), mb_state()), flush=True)
        i += 1
        time.sleep(1.0)
    _, (nx2, ny2, nz2) = pos7_0()
    print("  NPC slot0 agora: (%.2f, %.2f, %.2f)" % (nx2, ny2, nz2), flush=True)

    set_mail(3, 112.0, 1.0, 323.0, 0)
    poll("T7", p0)
    p7, pfin = pos7()
    print("FIM pos=(%.3f, %.3f, %.3f) %s" % (pfin[0], pfin[1], pfin[2], mb_state()),
          flush=True)
    print("hex mailbox final:", dme.read_bytes(MB, 0x34).hex(), flush=True)
    return 0


def pos7_0():
    p0 = int.from_bytes(dme.read_bytes(POOL + 0x00, 4), "big")
    return p0, f3(p0 + 0x84)


if __name__ == "__main__":
    import os
    os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin2.exe")
    import sys
    import dolphin_memory_engine  # noqa: F401
    sys.exit(main())