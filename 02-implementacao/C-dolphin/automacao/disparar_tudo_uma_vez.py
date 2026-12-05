#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""disparar_tudo_uma_vez.py — executa a sequencia completa num so instante.

Licao de 00-comum/docs/TENTATIVA_SEGUNDO_ATOR_03_12.md: o erro 'Unknown instruction
00000000 at PC=80409000' aconteceu porque o ModMain saltou para a cave de
spawn antes dela ser escrita. Aqui: (1) escreve a cave, (2) verifica,
(3) reinjeta o pedido no mailbox — sem tocar na UI.

Nao pausa o core. Nao usa menus. Se o jogo rodar, o ModMain (1x/frame)
consome o pedido e chama FUN_800A4260(slot,&pos).
"""
import struct
import 01-engenharia-reversa/executavel/sys
import time

import dolphin_memory_engine as dme

EXE = r"E:\GAMES\dolphin-master-2609-324-x64\Dolphin-x64\Dolphin.exe"
USER = r"C:\Users\JAN\rf coop\dolphin1"
ROM = r"E:\GAMES\Dolphin-x64\roms\Rune Factory - Frontier (USA).rvz"
SAVE = r"C:\Users\JAN\rf coop\dolphin1\StateSaves\RUFEMV.s04"
CAVE_SPAWN = r"C:\Users\JAN\rf coop\02-implementacao\A-gecko-powerpc\caves\cave_spawn.bin"

CAVE1, HOOK1 = 0x80408000, 0x8003CE20
CAVE2, HOOK2 = 0x80408A00, 0x8006454C
CAVE_SPAWN_ADDR = 0x80409000
MB = 0x80408220
FRAME = 0x80570FF4

SLOT = 1
POS = (-916.45, 99.25, -1795.75)   # posicao do Raguna no savestate + deltas


def u(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def bl(src, dst):
    return (0x48000000 | ((dst - src) & 0x03FFFFFF)).to_bytes(4, "big")


def jogo_vivo():
    f1 = u(FRAME)
    time.sleep(1.0)
    return u(FRAME) > f1


def main():
    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        print("Dolphin nao conectado")
        return 1
    vivo = jogo_vivo()
    print("jogo vivo = %s" % vivo)

    cave = open(CAVE_SPAWN, "rb").read()

    # 1) escrita ATOMICA da cave de spawn
    dme.write_bytes(CAVE_SPAWN_ADDR, cave)
    # verificação imediata
    if dme.read_bytes(CAVE_SPAWN_ADDR, len(cave)) != cave:
        print("ERRO: cave nao persistiu na escrita")
        return 2
    print("cave de spawn escrita e verificada (%d bytes)" % len(cave))

    # 2) zerar mailboxes de estado
    for mb in (0x80408200, 0x80408240):
        dme.write_bytes(mb, b"\x00" * 0x40)
    dme.write_bytes(MB, b"\x00" * 0x18)

    # 3) reescrever hooks (caso o jogo os tenha reescrito)
    dme.write_bytes(CAVE1, open(
        r"E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master"
        r"\projects\rfcoop\.config\output\bin_files\rf_hook.bin", "rb").read())
    dme.write_bytes(CAVE2, open(
        r"E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master"
        r"\projects\rfcoop\.config\output\bin_files\rf_frame_hook.bin", "rb").read())
    dme.write_bytes(HOOK1, bl(HOOK1, CAVE1))
    dme.write_bytes(HOOK2, bl(HOOK2, CAVE2))
    print("hook1=0x%08X hook2=0x%08X" % (u(HOOK1), u(HOOK2)))

    # 4) disparar o pedido — flag 0x1; ModMain consome no proximo frame
    bits = struct.pack(">fff", *POS)
    dme.write_bytes(MB + 0, struct.pack(">I", 1))
    dme.write_bytes(MB + 4, struct.pack(">I", SLOT))
    dme.write_bytes(MB + 8, bits)
    print("pedido disparado: slot=%d pos=%s" % (SLOT, POS))

    # 5) aguardar consumo
    t0 = time.time()
    consumido = False
    while time.time() - t0 < 8:
        if u(MB) == 0:
            consumido = True
            break
        time.sleep(0.1)
    print("consumido=%s em %.1fs" % (consumido, time.time() - t0))
    if not consumido:
        print("AVISO: ModMain nao consumiu (jogo pode estar congelado)")
        return 3

    # 6) estado dos slots
    time.sleep(1.0)
    print("slots apos spawn:")
    for i in range(12):
        st = u(0x804866FC + i * 0xD)
        p = u(0x804863D8 + i * 4)
        print("  slot %2d: estado=%d ponteiro=0x%08X" % (i, st, p))
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
