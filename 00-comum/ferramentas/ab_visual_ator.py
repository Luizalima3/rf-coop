"""Teste A/B VISUAL da fonte autoritativa de desenho.

Baseado no diagnostico de 30/11: escrever em pool[7]+0x84 NAO move o personagem
na tela (A/B negativo). A ponte antiga com --seguir-ator movia 0x804B9F14
(ator BSS +0x174) e o personagem SEGUIU (teste da etapa 7).

Este script aplica A e B de forma controlada em 0x804B9F14:
 - segura X=52.0 por ~6 s  (estado A)
 - muda   X=252.0          (estado B, +200)
 e guarda os valores lidos antes/depois, sem depender de captura.

So escreve posicao (reversivel: o jogo retoma o controle da fonte assim que
nao ha mais escrita). Nao toca mailbox, hooks nem saves.
"""
import os
import struct
import 01-engenharia-reversa/executavel/sys
import time

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme  # noqa: E402

ATOR = 0x804B9DA0
POS = ATOR + 0x174            # 0x804B9F14
MIRROR = ATOR + 0x1F4         # 0x804B9F94
FRAME = 0x80570FF4
POOL7 = 0x804863D8 + 0x1C

orig = None


def fl(addr):
    return struct.unpack(">f", dme.read_bytes(addr, 4))[0]


def f3(a):
    return fl(a), fl(a + 4), fl(a + 8)


def snap(tag):
    p7 = int.from_bytes(dme.read_bytes(POOL7, 4), "big")
    print("%s frame=%d ator+0x174=(%.2f, %.2f, %.2f) ator+0x1F4=(%.2f, %.2f,"
          " %.2f) pool7+0x84=(%.2f, %.2f, %.2f)"
          % ((tag, int.from_bytes(dme.read_bytes(FRAME, 4), "big")) + f3(POS)
             + f3(MIRROR) + f3(p7 + 0x84)), flush=True)


def aplicar(x, y, z):
    dme.write_bytes(POS, struct.pack(">fff", x, y, z))


def main():
    dme.hook()
    if not dme.is_hooked():
        print("Dolphin nao conectado")
        return 1
    if int.from_bytes(dme.read_bytes(POS, 4), "big") == 0:
        print("posicao zero; jogo provavelmente nao esta no gameplay")
        return 1

    snap("A0 (antes)")
    # A: manter a posicao original por 6 s (nada muda visualmente)
    alvo_a = f3(POS)
    t0 = time.time()
    while time.time() - t0 < 6.0:
        aplicar(*alvo_a)
        time.sleep(0.05)
    snap("A1 (A mantido)")

    # B: X +200 por 6 s
    bx = alvo_a[0] + 200.0
    t0 = time.time()
    while time.time() - t0 < 6.0:
        aplicar(bx, alvo_a[1], alvo_a[2])
        print("escrita B aplicada: X=%.2f" % bx, flush=True)
        time.sleep(0.05)
    snap("B1 (B mantido)")

    # volta ao original (restore) e confirma estabilidade
    t0 = time.time()
    while time.time() - t0 < 3.0:
        aplicar(*alvo_a)
        time.sleep(0.05)
    snap("R1 (restaurado)")
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
