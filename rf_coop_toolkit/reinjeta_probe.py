"""Confere o estado apos a carga do save state:
 1) o frame andou? 2) os branches sobreviveram a carga? 3) reinjeta se
 precisou; 4) probe do mailbox (seq=1, valid=1, alvo 82,1,323) e le
 last_seq/posicao 3 s depois.
 So escreve codigo do mod e o mailbox; nao toca saves.
"""
import os
import struct
import sys
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin2.exe"
import dolphin_memory_engine as dme  # noqa: E402

PROJ = (r"E:\GAMES\mod\C-Game-Modding-Utility-master"
        r"\C-Game-Modding-Utility-master\projects\rfcoop"
        r"\.config\output\bin_files")
CAVE1, HOOK1 = 0x80408000, 0x8003CE20
CAVE2, HOOK2 = 0x80408A00, 0x8006454C
MBS = (0x80408200, 0x80408220, 0x80408240)
FRAME = 0x80570FF4
POOL = 0x804863D8


def bl(src, dst):
    return (0x48000000 | ((dst - src) & 0x03FFFFFF)).to_bytes(4, "big")


def u32(a):
    return int.from_bytes(dme.read_bytes(a, 4), "big")


def f32(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def main():
    dme.hook()
    if not dme.is_hooked():
        print("Dolphin2 nao conectado")
        return 1

    a = u32(FRAME)
    time.sleep(1.5)
    b = u32(FRAME)
    print("frame %d -> %d (delta %d)%s" % (a, b, b - a,
          "" if b > a else "  [EMULACAO PAUSADA]"), flush=True)

    h1 = dme.read_bytes(HOOK1, 4).hex()
    h2 = dme.read_bytes(HOOK2, 4).hex()
    print("hook1 %s (esperado %s)" % (h1, bl(HOOK1, CAVE1).hex()), flush=True)
    print("hook2 %s (esperado %s)" % (h2, bl(HOOK2, CAVE2).hex()), flush=True)
    if h1 != bl(HOOK1, CAVE1).hex() or h2 != bl(HOOK2, CAVE2).hex():
        for mb in MBS:
            dme.write_bytes(mb, b"\x00" * 0x40)
        dme.write_bytes(CAVE1, open(os.path.join(PROJ, "02-implementacao/A-gecko-powerpc/caves/rf_hook.bin"), "rb").read())
        dme.write_bytes(CAVE2, open(os.path.join(PROJ, "02-implementacao/A-gecko-powerpc/caves/rf_frame_hook.bin"),
                                    "rb").read())
        dme.write_bytes(HOOK1, bl(HOOK1, CAVE1))
        dme.write_bytes(HOOK2, bl(HOOK2, CAVE2))
        print("REINJETADO apos carga do state", flush=True)

    p7 = u32(POOL + 0x1C)
    pos = (f32(p7 + 0x84), f32(p7 + 0x88), f32(p7 + 0x8C))
    print("pool[7]=0x%08X posicao=(%.2f, %.2f, %.2f)" % ((p7, *pos)), flush=True)

    # probe
    dme.write_bytes(0x80408240, b"\x00" * 0x40)
    dme.write_bytes(0x80408240, struct.pack(">I", 1))
    dme.write_bytes(0x80408244, struct.pack(">fff", 82.0, 1.0, 323.0))
    dme.write_bytes(0x80408250, struct.pack(">I", 1))
    print("probe: mailbox seq=1 valid=1 alvo=(82,1,323)", flush=True)
    time.sleep(3)
    ls = u32(0x8040825C)
    lf = u32(0x80408260)
    pos2 = (f32(p7 + 0x84), f32(p7 + 0x88), f32(p7 + 0x8C))
    print("apos 3s: last_seq=%d last_frame=%d posicao=(%.2f, %.2f, %.2f)"
          % (ls, lf, *pos2), flush=True)
    print("frame_jogo=%d" % u32(FRAME), flush=True)
    return 0


if __name__ == "__main__":
    sys.exit(main())