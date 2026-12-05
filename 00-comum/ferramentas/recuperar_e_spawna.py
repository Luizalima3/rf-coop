#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""recuperar_e_spawna.py — sequencia completa de recuperacao + spawn.

Passos:
1. Encerra Dolphin, relanca com -d + savestate (RUFEMV.s04).
2. ESPERA o jogo carregar de verdade (Raguna com posicao).
3. ESCREVE a cave de spawn em 0x80409000 ANTES de qualquer salto.
4. Instala hooks e mailboxes limpos.
5. Verifica cave persistida e hooks.
6. Dispara o pedido (flag=1) e espera consumo.
7. Roda as 5 provas (T1..T3 leitura; T4/T5 escrita reversivel).
"""
import struct
import subprocess
import 01-engenharia-reversa/executavel/sys
import time

import dolphin_memory_engine as dme

EXE = r"E:\GAMES\dolphin-master-2609-324-x64\Dolphin-x64\Dolphin.exe"
USER = r"C:\Users\JAN\rf coop\dolphin1"
ROM = r"E:\GAMES\Dolphin-x64\roms\Rune Factory - Frontier (USA).rvz"
SAVE = r"C:\Users\JAN\rf coop\dolphin1\StateSaves\RUFEMV.s04"
CAVE_SPAWN = r"C:\Users\JAN\rf coop\02-implementacao\A-gecko-powerpc\caves\cave_spawn.bin"
RF_HOOK = (r"E:\GAMES\mod\C-Game-Modding-Utility-master"
           r"\C-Game-Modding-Utility-master\projects\rfcoop"
           r"\.config\output\bin_files\rf_hook.bin")
RF_FRAME = (r"E:\GAMES\mod\C-Game-Modding-Utility-master"
            r"\C-Game-Modding-Utility-master\projects\rfcoop"
            r"\.config\output\bin_files\rf_frame_hook.bin")

CAVE1, HOOK1 = 0x80408000, 0x8003CE20
CAVE2, HOOK2 = 0x80408A00, 0x8006454C
CAVE_SPAWN_ADDR = 0x80409000
MB = 0x80408220
FRAME = 0x80570FF4
ATOR = 0x804B9DA0

SLOT = 1


def u(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def f(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def bl(src, dst):
    return (0x48000000 | ((dst - src) & 0x03FFFFFF)).to_bytes(4, "big")


def passo(titulo):
    print("\n=== %s ===" % titulo, flush=True)


def main():
    passo("1. Encerrar Dolphin")
    out = subprocess.run(["tasklist", "/FI", "IMAGENAME eq Dolphin.exe", "/NH"],
                         capture_output=True, text=True).stdout
    for line in out.splitlines():
        p = line.split()
        if len(p) >= 2 and p[0].lower() == "dolphin.exe":
            subprocess.run(["taskkill", "/PID", p[1], "/F"], capture_output=True)
            print("  encerrado PID %s" % p[1], flush=True)
    time.sleep(3)

    passo("2. Relancar com -d + savestate")
    subprocess.Popen([EXE, "-d", "-u", USER, "-s", SAVE, ROM])
    deadline = time.time() + 120
    conectado = False
    while time.time() < deadline:
        try:
            dme.hook()
            if dme.is_hooked():
                conectado = True
                break
        except Exception:
            pass
        time.sleep(0.3)
    if not conectado:
        print("FALHA: DME nao conectou")
        return 1
    print("DME conectado", flush=True)

    # 2b. aguardar savestate carregar (Raguna com posicao real)
    deadline = time.time() + 90
    pronto = False
    while time.time() < deadline:
        try:
            x, z = f(ATOR + 0x174), f(ATOR + 0x17C)
            if abs(x) > 1 or abs(z) > 1:
                pronto = True
                break
        except Exception:
            pass
        time.sleep(0.3)
    if not pronto:
        print("FALHA: savestate nao carregou posicao em 90s")
        return 2
    print("Raguna carregado (%.1f, %.1f)" % (x, z), flush=True)
    pos_rag = (x, f(ATOR + 0x178), z)

    # 3. ESCREVER A CAVE DE SPAWN PRIMEIRO (lição do erro 0x80409000)
    passo("3. Escrever cave de spawn 0x80409000 ANTES dos hooks")
    cave = open(CAVE_SPAWN, "rb").read()
    dme.write_bytes(CAVE_SPAWN_ADDR, cave)
    if dme.read_bytes(CAVE_SPAWN_ADDR, len(cave)) != cave:
        print("FALHA: cave nao persistiu")
        return 3
    print("  cave OK (%d bytes)" % len(cave), flush=True)

    # 4. hooks + mailboxes limpos
    passo("4. Instalar hooks e limpar mailboxes")
    for mb in (0x80408200, 0x80408240):
        dme.write_bytes(mb, b"\x00" * 0x40)
    dme.write_bytes(MB, b"\x00" * 0x18)
    dme.write_bytes(CAVE1, open(RF_HOOK, "rb").read())
    dme.write_bytes(CAVE2, open(RF_FRAME, "rb").read())
    dme.write_bytes(HOOK1, bl(HOOK1, CAVE1))
    dme.write_bytes(HOOK2, bl(HOOK2, CAVE2))
    print("  hook1=0x%08X hook2=0x%08X" % (u(HOOK1), u(HOOK2)), flush=True)

    # 5. verificar tudo antes de disparar
    passo("5. Verificacoes")
    if u(CAVE_SPAWN_ADDR) == 0:
        print("  FALHA: cave de spawn zerada de novo (JIT/BSS)")
        return 4
    print("  cave=0x%08X (ok)" % u(CAVE_SPAWN_ADDR))
    if not (u(FRAME) > 0):
        print("  AVISO: frame counter 0")

    # 6. disparar spawn
    passo("6. Disparar spawn (slot=%d)" % SLOT)
    bits = struct.pack(">fff", pos_rag[0] + 20, pos_rag[1], pos_rag[2] + 20)
    dme.write_bytes(MB + 0, struct.pack(">I", 1))
    dme.write_bytes(MB + 4, struct.pack(">I", SLOT))
    dme.write_bytes(MB + 8, bits)
    t0 = time.time()
    consumido = False
    while time.time() - t0 < 10:
        if u(MB) == 0:
            consumido = True
            break
        time.sleep(0.1)
    print("  consumido=%s (%.1fs)" % (consumido, time.time() - t0), flush=True)
    if not consumido:
        print("  ModMain nao consumiu — parar aqui")
        return 5

    # 7. provas
    passo("7. Provas (T1..T3 leitura, T4..T5 escrita reversivel)")
    time.sleep(1.0)
    rc = subprocess.call([01-engenharia-reversa/executavel/sys.executable,
                          r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\testes\prova_5_teoremas.py"])
    print("\nprovas rc=%d" % rc)
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
