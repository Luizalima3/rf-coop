"""Processo auxiliar: mantem o mailbox do Raguna num alvo fixo a 20 Hz por
N segundos e depois desliga o override. Uso: py manter_alvo.py X SEGUNDOS"""
import os
import struct
import 01-engenharia-reversa/executavel/sys
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin2.exe"
import dolphin_memory_engine as dme  # noqa: E402

MB = 0x80408240


def main():
    x = float(01-engenharia-reversa/executavel/sys.argv[1])
    seg = float(01-engenharia-reversa/executavel/sys.argv[2])
    dme.hook()
    if not dme.is_hooked():
        print("Dolphin2 nao conectado")
        return 1
    seq = 1
    t0 = time.time()
    while time.time() - t0 < seg:
        dme.write_bytes(MB, struct.pack(">IfffI", seq, x, 1.0, 323.0, 1))
        seq += 1
        time.sleep(0.05)
    dme.write_bytes(MB, struct.pack(">IfffI", seq, x, 1.0, 323.0, 0))
    print("alvo %.1f mantido por %.1fs; seq final %d" % (x, seg, seq),
          flush=True)
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())