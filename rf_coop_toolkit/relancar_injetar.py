"""Encerra o Dolphin2, relanca com lastState.sav e injeta os 2 hooks O MAIS
CEDO POSSIVEL (antes do primeiro frame, para o JIT compilar os branches
novos sem necessidade de Refresh Cache). Depois acompanha o frame counter.

So escreve codigo do mod (caves + 2 branches de 4 B) e zera os mailboxes.
Nao toca em saves/ISO.
"""
import os
import subprocess
import sys
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin2.exe"

PROJ = (r"E:\GAMES\mod\C-Game-Modding-Utility-master"
        r"\C-Game-Modding-Utility-master\projects\rfcoop"
        r"\.config\output\bin_files")
CAVE1, HOOK1 = 0x80408000, 0x8003CE20   # hook de frame (C)
CAVE2, HOOK2 = 0x80408A00, 0x8006454C   # hook de Raguna
MBS = (0x80408200, 0x80408220, 0x80408240)
FRAME_ADDR = 0x80570FF4
EXE = r"E:\GAMES\Dolphin-x64\Dolphin2.exe"
USER = r"C:\Users\JAN\rf coop\dolphin2"
ROM = r"E:\GAMES\Dolphin-x64\roms\Rune Factory - Frontier (USA).rvz"


def bl(src, dst):
    return (0x48000000 | ((dst - src) & 0x03FFFFFF)).to_bytes(4, "big")


def main():
    out = subprocess.run(["tasklist", "/FI", "IMAGENAME eq Dolphin2.exe",
                          "/NH"], capture_output=True, text=True).stdout
    for line in out.splitlines():
        parts = line.split()
        if len(parts) >= 2 and parts[0] == "Dolphin2.exe":
            subprocess.run(["taskkill", "/PID", parts[1], "/F"],
                           capture_output=True)
            print("encerrei Dolphin2 pid", parts[1], flush=True)
    time.sleep(3)

    subprocess.Popen([EXE, "-u", USER, "-s",
                      os.path.join(USER, "StateSaves", "lastState.sav"), ROM])
    print("Dolphin2 relancado, aguardando DME...", flush=True)

    import dolphin_memory_engine as dme
    deadline = time.time() + 90
    conectado = False
    while time.time() < deadline:
        try:
            dme.hook()
            if dme.is_hooked():
                conectado = True
                break
        except Exception:
            pass
        time.sleep(0.15)
    if not conectado:
        print("FALHA: DME nao conectou em 90 s", flush=True)
        return 1
    print("DME conectado; injetando", flush=True)

    for mb in MBS:
        dme.write_bytes(mb, b"\x00" * 0x40)
    dme.write_bytes(CAVE1, open(os.path.join(PROJ, "02-implementacao/A-gecko-powerpc/caves/rf_hook.bin"), "rb").read())
    dme.write_bytes(CAVE2, open(os.path.join(PROJ, "02-implementacao/A-gecko-powerpc/caves/rf_frame_hook.bin"),
                                "rb").read())
    dme.write_bytes(HOOK1, bl(HOOK1, CAVE1))
    dme.write_bytes(HOOK2, bl(HOOK2, CAVE2))
    print("hook1", dme.read_bytes(HOOK1, 4).hex(), flush=True)
    print("hook2", dme.read_bytes(HOOK2, 4).hex(), flush=True)
    base = int.from_bytes(dme.read_bytes(FRAME_ADDR, 4), "big")
    print("frame logo apos injecao:", base, flush=True)

    t0 = time.time()
    while time.time() - t0 < 60:
        f = int.from_bytes(dme.read_bytes(FRAME_ADDR, 4), "big")
        if f != base:
            print("RODANDO: frame %d -> %d apos %.1f s"
                  % (base, f, time.time() - t0), flush=True)
            return 0
        time.sleep(0.25)
    print("PAUSADO: frame counter parado em %d (exige Play manual)" % base,
          flush=True)
    return 2


if __name__ == "__main__":
    sys.exit(main())