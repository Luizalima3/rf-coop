"""Prova VISUAL do override do Raguna (guest Dolphin2).

Re-arma o mailbox 0x80408240 (seq novo, alvo 82,1,323, valid=1, map=33),
Amostra pool[7]+0x84 por ~2.4 s e captura 2 screenshots (PrintWindow, sem
automatizar input). Ao final grava valid=0 (restore).

Escreve SOMENTE no mailbox do mod. Nao toca ISO/save.
"""
import os
import struct
import subprocess
import time

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin2.exe")
import dolphin_memory_engine as dme  # noqa: E402

POOL = 0x804863D8
MB = 0x80408240
PS = r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\automacao\capturar_janela.ps1"


def u32(a):
    return int.from_bytes(dme.read_bytes(a, 4), "big")


def trio(a):
    return struct.unpack(">fff", dme.read_bytes(a, 12))


def main():
    dme.hook()
    if not dme.is_hooked():
        print("Dolphin2 nao conectado")
        return 1
    p7 = u32(POOL + 7 * 4)
    seq = u32(MB)
    newseq = (seq + 1) & 0xFFFFFFFF
    dme.write_bytes(MB, struct.pack(">IfffII", newseq, 82.0, 1.0, 323.0, 1, 33))
    print("armado: seq=%d alvo=(82,1,323) valid=1 map=33" % newseq, flush=True)

    for i in range(6):
        time.sleep(0.4)
        pos = trio(p7 + 0x84)
        print("t=%.1f pos=(%.2f,%.2f,%.2f) last_frame=%d valid=%d"
              % (i * 0.4, pos[0], pos[1], pos[2], u32(MB + 0x20), u32(MB + 0x10)),
              flush=True)
        if i in (1, 3):
            out = r"C:\Users\JAN\rf coop\captura_guest_%d.png" % i
            subprocess.run(["powershell", "-ExecutionPolicy", "Bypass",
                            "-File", PS, "-ProcessName", "Dolphin2", "-Out", out],
                           check=False)
    print("final pos=(%.2f,%.2f,%.2f)"
          % tuple(trio(p7 + 0x84)), flush=True)
    dme.write_bytes(MB, struct.pack(">IfffII", newseq, 0.0, 0.0, 0.0, 0, 33))
    print("valid=0 (restore).", flush=True)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())