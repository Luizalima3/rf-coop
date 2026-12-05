"""Monitor SO-LEITURA do Raguna (guest Dolphin2) durante movimento manual.

Amostra a cada 0.5 s: frame, pool[7]+0x84/88/8C (pos autoritativa), e o
mailbox 0x80408240 (seq, alvo x/y/z, valid, last_seq, last_frame).

Detecta EXECUCAO DO HOOK (last_frame muda em relacao ao baseline) e MOVIMENTO
(distancia da pos ao baseline). Nao escreve nada na RAM do jogo.

Uso: py monitorar_raguna_snow.py [segundos] [intervalo]
"""
import os
import struct
import 01-engenharia-reversa/executavel/sys
import time

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin2.exe")
import dolphin_memory_engine as dme  # noqa: E402

POOL = 0x804863D8
MB = 0x80408240
FRAME = 0x80570FF4


def u32(a):
    return int.from_bytes(dme.read_bytes(a, 4), "big")


def f(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def trio(a):
    return struct.unpack(">fff", dme.read_bytes(a, 12))


def main():
    dur = float(01-engenharia-reversa/executavel/sys.argv[1]) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 45.0
    iv = float(01-engenharia-reversa/executavel/sys.argv[2]) if len(01-engenharia-reversa/executavel/sys.argv) > 2 else 0.5

    dme.hook()
    if not dme.is_hooked():
        print("Dolphin2 nao conectado")
        return 1

    p7 = u32(POOL + 7 * 4)
    base_pos = trio(p7 + 0x84)
    base_lf = u32(MB + 0x20)
    base_seq = u32(MB)
    print("baseline: pool7=0x%08X pos=(%.3f,%.3f,%.3f) mb_seq=%d last_frame=%d"
          % (p7, base_pos[0], base_pos[1], base_pos[2], base_seq, base_lf),
          flush=True)
    print("t(s) frame  pos(x,y,z)              mb_seq valid last_seq last_frame  hook mv",
          flush=True)

    hook_ok = False
    max_mv = 0.0
    fim = time.time() + dur
    while time.time() < fim:
        fr = u32(FRAME)
        pos = trio(p7 + 0x84)
        seq = u32(MB)
        valid = u32(MB + 0x10)
        ls = u32(MB + 0x1C)
        lf = u32(MB + 0x20)
        if lf != base_lf:
            hook_ok = True
        mv = ((pos[0] - base_pos[0]) ** 2 + (pos[1] - base_pos[1]) ** 2 +
              (pos[2] - base_pos[2]) ** 2) ** 0.5
        if mv > max_mv:
            max_mv = mv
        print("%4.1f %6d (%8.3f,%7.3f,%8.3f) %5d %5d %7d %9d  %s %5.2f"
              % (dur - (fim - time.time()), fr, pos[0], pos[1], pos[2],
                 seq, valid, ls, lf, "SIM" if lf != base_lf else "nao", mv),
              flush=True)
        time.sleep(iv)

    print("\nRESUMO: hook_executado=%s  mov=%s (max=%.3f)  pos_ini=(%.3f,%.3f,%.3f)"
          % ("SIM" if hook_ok else "NAO", "SIM" if max_mv > 0.01 else "NAO",
             max_mv, base_pos[0], base_pos[1], base_pos[2]), flush=True)
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())