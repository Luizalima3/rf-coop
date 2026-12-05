#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
mover_por_teclado.py

Envia as teclas do D-Pad (N/S/W/E) mapeadas no WiimoteNew.ini para
simular movimento REAL no jogo, e monitora a posicao do ator.

Teclas (WiimoteNew.ini):
  Classic/D-Pad/Up    = N
  Classic/D-Pad/Down  = S
  Classic/D-Pad/Left  = W
  Classic/D-Pad/Right = E

NAO escreve na memoria do jogo. Envia apenas teclas para a janela
do Dolphin (como se voce estivesse pressionando o D-Pad).

Uso:
  python mover_por_teclado.py
"""
import 01-engenharia-reversa/executavel/sys
import time
import struct
import ctypes

try:
    import dolphin_memory_engine as dme
except ImportError:
    print("ERRO: dolphin-memory-engine nao instalado")
    01-engenharia-reversa/executavel/sys.exit(1)

# --- Win32 API para enviar teclas ---
user32 = ctypes.windll.user32
VK = {"N": 0x4E, "S": 0x53, "W": 0x57, "E": 0x45}
KEYEVENTF_KEYUP = 0x0002

ATOR = 0x804B9DA0
PX, PY, PZ = ATOR + 0x174, ATOR + 0x178, ATOR + 0x17C


def f32(end):
    return struct.unpack(">f", dme.read_bytes(end, 4))[0]


def ler():
    return (f32(PX), f32(PY), f32(PZ))


def focar_dolphin(pid=37748):
    """Traz a janela do Dolphin para o primeiro plano."""
    # Enumera janelas do processo
    hwnd = [None]

    def cb(h, lparam):
        p = ctypes.c_ulong()
        user32.GetWindowThreadProcessId(h, ctypes.byref(p))
        if p.value == pid and user32.IsWindowVisible(h):
            hwnd[0] = h
            return False
        return True

    WNDENUMPROC = ctypes.WINFUNCTYPE(ctypes.c_bool, ctypes.c_void_p, ctypes.c_void_p)
    user32.EnumWindows(WNDENUMPROC(cb), 0)
    if hwnd[0]:
        user32.ShowWindow(hwnd[0], 9)  # SW_RESTORE
        user32.SetForegroundWindow(hwnd[0])
        return True
    return False


def tecla(caracter, pressionar):
    vk = VK[caracter]
    if pressionar:
        user32.keybd_event(vk, 0, 0, 0)
    else:
        user32.keybd_event(vk, 0, KEYEVENTF_KEYUP, 0)


def main():
    print("=" * 70)
    print("  Movimento via TECLADO (D-Pad emulado)")
    print("=" * 70)
    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        print("ERRO: Dolphin nao conectado")
        return 1

    print("Focando a janela do Dolphin...")
    if not focar_dolphin():
        print("AVISO: nao achei a janela, tentando mesmo assim")
    time.sleep(0.5)

    print("Posicao inicial: (%.3f, %.3f, %.3f)" % ler())
    print()

    direcoes = [("FRENTE (N)", "N"), ("TRAS (S)", "S"),
                ("ESQUERDA (W)", "W"), ("DIREITA (E)", "E")]
    try:
        for nome, tecla_nome in direcoes:
            print("Pressionando %s por 2s..." % nome)
            tecla(tecla_nome, True)
            t0 = time.time()
            while time.time() - t0 < 2.0:
                time.sleep(0.1)
            tecla(tecla_nome, False)
            time.sleep(0.3)
            print("  pos: (%.3f, %.3f, %.3f)" % ler())
    finally:
        # Garante que nenhuma tecla fique presa
        for t in VK:
            tecla(t, False)
        print()
        print("Posicao final: (%.3f, %.3f, %.3f)" % ler())
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
