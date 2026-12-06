"""Prepara o Dolphin2 (guest) e carrega o savestate snowstyletavern PAUSADO.

Nao injeta nada, nao retoma a CPU, nao toca em saves/ISO.
So: mata Dolphin2 stale -> relanca com -d -s <snowstyletavern> -> espera DME
conectar -> espera a carga estabilizar (frame != 0 e parado, pool[7] != 0) ->
imprime evidencia ANTES (frame, bytes originais dos 2 hooks, pool[7], pos,
mailbox) -> sai. O Dolphin2 fica vivo e PAUSADO para a etapa de injecao.

Uso: py preparar_guest_snow.py
"""
import os
import struct
import subprocess
import sys
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin2.exe"

EXE = r"E:\GAMES\Dolphin-x64\Dolphin2.exe"
USER = r"C:\Users\JAN\rf coop\dolphin2"
ROM = r"E:\GAMES\Dolphin-x64\roms\Rune Factory - Frontier (USA).rvz"
SAVE = r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\saves\save snowstyletavern.sav"

FRAME = 0x80570FF4
POOL = 0x804863D8
HOOK1, HOOK2 = 0x8003CE20, 0x8006454C
CAVE1, CAVE2 = 0x80408000, 0x80408A00
MB = 0x80408240

ORIG_HOOK1 = "4e800020"   # blr  (fim de FUN_8003CDC0)
ORIG_HOOK2 = "9421fda0"   # stwu 1,-0x260(1)


def u32(a):
    import dolphin_memory_engine as dme
    return int.from_bytes(dme.read_bytes(a, 4), "big")


def f32(a):
    import dolphin_memory_engine as dme
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def main():
    import dolphin_memory_engine as dme

    if not os.path.isfile(SAVE):
        print("FALHA: savestate nao encontrado:", SAVE)
        return 1
    if not os.path.isfile(EXE):
        print("FALHA: Dolphin2.exe nao encontrado:", EXE)
        return 1
    if not os.path.isfile(ROM):
        print("FALHA: ROM nao encontrada:", ROM)
        return 1

    out = subprocess.run(["tasklist", "/FI", "IMAGENAME eq Dolphin2.exe",
                          "/NH"], capture_output=True, text=True).stdout
    for line in out.splitlines():
        parts = line.split()
        if len(parts) >= 2 and parts[0] == "Dolphin2.exe":
            subprocess.run(["taskkill", "/PID", parts[1], "/F"],
                           capture_output=True)
            print("encerrei Dolphin2 pid", parts[1], flush=True)
            time.sleep(3)

    subprocess.Popen([EXE, "-u", USER, "-d", "-s", SAVE, ROM])
    print("Dolphin2 relancado com -d -s snowstyletavern", flush=True)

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
    print("DME conectado; aguardando a carga do state estabilizar...", flush=True)

    # espera: frame != 0 e parado (2 leituras iguais) e pool[7] != 0
    t0 = time.time()
    f1 = 0
    estavel = 0
    p7 = 0
    while time.time() - t0 < 60:
        f1 = u32(FRAME)
        p7 = u32(POOL + 0x1C)
        time.sleep(0.4)
        f2 = u32(FRAME)
        if f1 != 0 and f1 == f2 and p7 != 0:
            estavel += 1
            if estavel >= 2:
                break
        else:
            estavel = 0
        time.sleep(0.2)
    else:
        print("FALHA: state nao estabilizou (frame=%d pool7=0x%08X)"
              % (f1, p7), flush=True)
        return 1

    print("state carregado e PAUSADO: frame=%d pool[7]=0x%08X" % (f1, p7),
          flush=True)

    # ---- EVIDENCIA ANTES (somente leitura) ----
    h1 = dme.read_bytes(HOOK1, 4).hex()
    h2 = dme.read_bytes(HOOK2, 4).hex()
    print("--- ANTES ---", flush=True)
    print("frame=%d" % u32(FRAME), flush=True)
    print("hook1 @0x%08X = %s (original %s)" % (HOOK1, h1, ORIG_HOOK1),
          flush=True)
    print("hook2 @0x%08X = %s (original %s)" % (HOOK2, h2, ORIG_HOOK2),
          flush=True)
    print("cave1 @0x%08X head = %s" % (CAVE1, dme.read_bytes(CAVE1, 8).hex()),
          flush=True)
    print("cave2 @0x%08X head = %s" % (CAVE2, dme.read_bytes(CAVE2, 8).hex()),
          flush=True)
    print("pool[7]=0x%08X pos=(%.3f, %.3f, %.3f)"
          % (p7, f32(p7 + 0x84), f32(p7 + 0x88), f32(p7 + 0x8C)), flush=True)
    p0 = u32(POOL)
    print("slot0=0x%08X pos=(%.3f, %.3f, %.3f)"
          % (p0, f32(p0 + 0x84), f32(p0 + 0x88), f32(p0 + 0x8C)), flush=True)
    print("mailbox 0x%08X = %s" % (MB, dme.read_bytes(MB, 0x34).hex()),
          flush=True)
    print("--- FIM ANTES ---", flush=True)
    print("Dolphin2 vivo e PAUSADO; proxima etapa: injecao.", flush=True)
    return 0


if __name__ == "__main__":
    sys.exit(main())