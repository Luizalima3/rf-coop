#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""vigia_reinjecta.py — fica de vigia; quando o usuario recarregar o
savestate s04 (frame counter resetar), reinjeta tudo em milissegundos e
dispara o spawn. O Dolphin limpa o JIT ao carregar savestate, entao o
branch novo e compilado no primeiro frame.

Regra: re-injetar DEPOIS da recarga (a recarga apaga a RAM antiga).
"""
import struct
import 01-engenharia-reversa/executavel/sys
import time

import dolphin_memory_engine as dme

RF_HOOK = (r"E:\GAMES\mod\C-Game-Modding-Utility-master"
           r"\C-Game-Modding-Utility-master\projects\rfcoop"
           r"\.config\output\bin_files\rf_hook.bin")
RF_FRAME = (r"E:\GAMES\mod\C-Game-Modding-Utility-master"
            r"\C-Game-Modding-Utility-master\projects\rfcoop"
            r"\.config\output\bin_files\rf_frame_hook.bin")
CAVE_SPAWN = r"C:\Users\JAN\rf coop\02-implementacao\A-gecko-powerpc\caves\cave_spawn_v2.bin"

CAVE1, HOOK1 = 0x80408000, 0x8003CE20
CAVE2, HOOK2 = 0x80408A00, 0x8006454C
CAVE_SPAWN_ADDR = 0x80409000
MB = 0x80408220
FRAME = 0x80570FF4
ATOR = 0x804B9DA0
SLOT = 1

# posicao do campo no savestate s04 (a partir da leitura de 19619 frames)
POS_FALLBACK = (-416.9, 70.3, -1925.1)


def u(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def f(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def bl(src, dst):
    return (0x48000000 | ((dst - src) & 0x03FFFFFF)).to_bytes(4, "big")


def injetar():
    cave = open(CAVE_SPAWN, "rb").read()
    dme.write_bytes(CAVE_SPAWN_ADDR, cave)
    if dme.read_bytes(CAVE_SPAWN_ADDR, len(cave)) != cave:
        return False
    for mb in (0x80408200, MB, 0x80408240):
        dme.write_bytes(mb, b"\x00" * 0x40)
    dme.write_bytes(CAVE1, open(RF_HOOK, "rb").read())
    dme.write_bytes(CAVE2, open(RF_FRAME, "rb").read())
    dme.write_bytes(HOOK1, bl(HOOK1, CAVE1))
    dme.write_bytes(HOOK2, bl(HOOK2, CAVE2))
    return True


def main():
    dme.hook()
    if not dme.is_hooked():
        print("Dolphin nao conectado")
        return 1
    print("Vigia ativo. Recarregue o savestate s04 agora (F9)...", flush=True)
    baseline = u(FRAME)
    print("frame baseline = %d" % baseline, flush=True)
    t0 = time.time()
    recarregado = False
    while time.time() - t0 < 300:
        try:
            fr = u(FRAME)
        except Exception:
            time.sleep(0.2)
            continue
        # recarga: frame menor que o baseline ou voltou perto de um valor fixo
        if fr < baseline - 500:
            recarregado = True
            break
        time.sleep(0.15)
    if not recarregado:
        print("nenhuma recarga detectada em 5 min")
        return 2
    print("RECARGA detectada (frame=%d). Aguardando load completar..." % fr,
          flush=True)
    # A recarga de savestate restaura a RAM em varias etapas. Reinjetar
    # ANTES do fim apaga a injeção. Espera o frame counter AVANCAR de novo
    # (o jogo voltou a rodar com a RAM nova estabilizada).
    t1 = time.time()
    estavel = False
    while time.time() - t1 < 60:
        try:
            f1 = u(FRAME)
        except Exception:
            time.sleep(0.2)
            continue
        time.sleep(0.5)
        try:
            f2 = u(FRAME)
        except Exception:
            continue
        if f2 > f1 + 5:
            estavel = True
            break
    if not estavel:
        print("jogo nao voltou a rodar apos a recarga")
        return 2
    print("load completo (frame=%d). Reinjectando..." % u(FRAME), flush=True)
    ok = injetar()
    print("reinjectado=%s hook1=0x%08X" % (ok, u(HOOK1)), flush=True)
    if not ok:
        return 3

    # disparar spawn assim que o jogo voltar a rodar e o Raguna tiver posicao
    deadline = time.time() + 90
    pos = None
    while time.time() < deadline:
        try:
            x, y, z = f(ATOR + 0x174), f(ATOR + 0x178), f(ATOR + 0x17C)
            if abs(x) > 1 or abs(z) > 1:
                pos = (x, y, z)
                break
        except Exception:
            pass
        time.sleep(0.3)
    if pos is None:
        pos = POS_FALLBACK
        print("usando pos fallback", flush=True)
    print("Raguna=(%.1f,%.1f,%.1f)" % pos, flush=True)
    bits = struct.pack(">fff", pos[0] + 20, pos[1], pos[2] + 20)
    dme.write_bytes(MB + 0, struct.pack(">I", 1))
    dme.write_bytes(MB + 4, struct.pack(">I", SLOT))
    dme.write_bytes(MB + 8, bits)
    print("spawn slot=%d disparado" % SLOT, flush=True)
    t0 = time.time()
    while time.time() - t0 < 10:
        if u(MB) == 0:
            print("CONSUMIDO em %.1fs" % (time.time() - t0), flush=True)
            break
        time.sleep(0.1)
    else:
        print("NAO consumido", flush=True)
        return 4
    time.sleep(1.5)
    print("\n--- Provas ---", flush=True)
    import subprocess
    subprocess.call([01-engenharia-reversa/executavel/sys.executable,
                     r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\testes\prova_5_teoremas.py"])
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
