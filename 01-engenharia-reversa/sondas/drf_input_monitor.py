#!/usr/bin/env python3
"""
Monitor da struct de input do jogador 0 (0x803BFF2C).

Mostra dev_type, wpad_err e os analogicos. Detecta se o jogo esta
recebendo input do controle.

SOMENTE LEITURA.

Uso:
    python 01-engenharia-reversa/sondas/drf_input_monitor.py [segundos]
"""
import 01-engenharia-reversa/executavel/sys
import time
import struct

try:
    import dolphin_memory_engine as dme
except ImportError:
    print("ERRO: dolphin-memory-engine nao instalado")
    01-engenharia-reversa/executavel/sys.exit(1)

INPUT = 0x803BFF2C
TAM = 0x110


def s8(b, o):
    return struct.unpack(">b", b[o:o + 1])[0]


def s32(b, o):
    return struct.unpack(">i", b[o:o + 4])[0]


def f32(b, o):
    return struct.unpack(">f", b[o:o + 4])[0]


def u32(b, o):
    return struct.unpack(">I", b[o:o + 4])[0]


def main():
    segundos = int(01-engenharia-reversa/executavel/sys.argv[1]) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 25

    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        print("ERRO: nao conectei ao Dolphin")
        return 1

    print("=== MONITOR DE INPUT (canal 0) ===")
    print("Struct: 0x%08X" % INPUT)
    print()
    print("AGORA: mexa no analogico e aperte botoes por %d segundos." % segundos)
    print()

    base = dme.read_bytes(INPUT, TAM)
    mudou = [False] * TAM
    stx = [f32(base, 0x58)]
    sty = [f32(base, 0x5C)]

    t0 = time.time()
    ultimo_print = 0
    while time.time() - t0 < segundos:
        try:
            atual = dme.read_bytes(INPUT, TAM)
        except Exception as e:
            print("erro: %s" % e)
            time.sleep(0.2)
            continue

        for i in range(TAM):
            if atual[i] != base[i]:
                mudou[i] = True

        stx.append(f32(atual, 0x58))
        sty.append(f32(atual, 0x5C))

        if time.time() - ultimo_print >= 1.0:
            ultimo_print = time.time()
            print("dev_type=%3d  err=%3d  stickX=%7.3f  stickY=%7.3f  acc=(%.2f,%.2f,%.2f)" % (
                s8(atual, 0xFC), s32(atual, 0x104),
                f32(atual, 0x58), f32(atual, 0x5C),
                f32(atual, 0x38), f32(atual, 0x3C), f32(atual, 0x40)))
        time.sleep(0.1)

    print()
    print("=== RESULTADO ===")
    valores_validos_x = [v for v in stx if v == v and abs(v) < 100]
    valores_validos_y = [v for v in sty if v == v and abs(v) < 100]
    if valores_validos_x and valores_validos_y:
        ampx = max(valores_validos_x) - min(valores_validos_x)
        ampy = max(valores_validos_y) - min(valores_validos_y)
        print("Amplitude stick X: %.4f" % ampx)
        print("Amplitude stick Y: %.4f" % ampy)

    print()
    print("Offsets que mudaram na struct de input:")
    algum = False
    for i in range(TAM):
        if mudou[i]:
            algum = True
            print("  +0x%03X" % i, end="")
    if not algum:
        print("  (NENHUM)")
    else:
        print()

    fin = dme.read_bytes(INPUT, TAM)
    print()
    print("dev_type final = %d   (2=Classic, 1=Wiimote+Nunchuk, 0=nenhum)" % s8(fin, 0xFC))
    print("wpad_err final = %d   (-1 = controle ausente/erro)" % s32(fin, 0x104))
    print("bits de botoes  +0x2C = 0x%08X" % u32(fin, 0x2C))
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())