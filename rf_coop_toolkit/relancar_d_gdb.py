"""Relanca o Dolphin2 com -d (GDB stub na porta 9091), espera a carga do
state (frame counter = 378488), injeta os 2 hooks DEPOIS da carga (senao o
state sobrescreve o codigo) e retoma a CPU via GDB 'c'.

So escreve codigo do mod (caves + 2 branches de 4 B) e zera os mailboxes.
Nao toca saves/ISO.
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
FRAME = 0x80570FF4
FRAME_STATE = 378488
EXE = r"E:\GAMES\Dolphin-x64\Dolphin2.exe"
USER = r"C:\Users\JAN\rf coop\dolphin2"
ROM = r"E:\GAMES\Dolphin-x64\roms\Rune Factory - Frontier (USA).rvz"

sys.path.insert(0, r"C:\Users\JAN\rf coop\00-comum\ferramentas")
import gdb_comum as g  # noqa: E402


def bl(src, dst):
    return (0x48000000 | ((dst - src) & 0x03FFFFFF)).to_bytes(4, "big")


def u32(a):
    import dolphin_memory_engine as dme
    return int.from_bytes(dme.read_bytes(a, 4), "big")


def main():
    import dolphin_memory_engine as dme

    out = subprocess.run(["tasklist", "/FI", "IMAGENAME eq Dolphin2.exe",
                          "/NH"], capture_output=True, text=True).stdout
    for line in out.splitlines():
        parts = line.split()
        if len(parts) >= 2 and parts[0] == "Dolphin2.exe":
            subprocess.run(["taskkill", "/PID", parts[1], "/F"],
                           capture_output=True)
            print("encerrei Dolphin2 pid", parts[1], flush=True)
    time.sleep(3)

    subprocess.Popen([EXE, "-u", USER, "-d", "-s",
                      os.path.join(USER, "StateSaves", "lastState.sav"), ROM])
    print("Dolphin2 relancado com -d", flush=True)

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
    print("DME conectado; aguardando carga do state...", flush=True)

    t0 = time.time()
    while time.time() - t0 < 90:
        f = u32(FRAME)
        if f == FRAME_STATE:
            print("state carregado: frame %d depois de %.1f s"
                  % (f, time.time() - t0), flush=True)
            break
        time.sleep(0.25)
    else:
        print("FALHA: frame counter nao chegou em %d" % FRAME_STATE,
              flush=True)
        return 1

    for mb in MBS:
        dme.write_bytes(mb, b"\x00" * 0x40)
    dme.write_bytes(CAVE1, open(os.path.join(PROJ, "02-implementacao/A-gecko-powerpc/caves/rf_hook.bin"), "rb").read())
    dme.write_bytes(CAVE2, open(os.path.join(PROJ, "02-implementacao/A-gecko-powerpc/caves/rf_frame_hook.bin"),
                                "rb").read())
    dme.write_bytes(HOOK1, bl(HOOK1, CAVE1))
    dme.write_bytes(HOOK2, bl(HOOK2, CAVE2))
    print("hook1", dme.read_bytes(HOOK1, 4).hex(), flush=True)
    print("hook2", dme.read_bytes(HOOK2, 4).hex(), flush=True)

    g.conectar(9091)
    try:
        print("gdb razao:", g.cmd("?")[:80], flush=True)
        g.cmd("c")
        print("gdb c: enviada (timeout esperado)", flush=True)
    except Exception as e:
        print("gdb c: conexao fechada como esperado (%s)" % e, flush=True)
    finally:
        g.fechar()

    time.sleep(4)
    a = u32(FRAME)
    time.sleep(2)
    b = u32(FRAME)
    extra = "" if b > a else "  [AINDA PAUSADO]"
    print("frame %d -> %d (delta %d)%s" % (a, b, b - a, extra), flush=True)
    return 0


if __name__ == "__main__":
    sys.exit(main())