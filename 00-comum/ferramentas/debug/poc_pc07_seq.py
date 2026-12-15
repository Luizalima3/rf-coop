# -*- coding: utf-8 -*-
"""Sequencia do POC PC07: atravessar o menu do jogo ate o estado jogavel.

Titulos observados:
  1. tela de titulo com 'Press A Button' -> apertar A/F
  2. menu NEW GAME/CONTINUE -> A em CONTINUE
  3. selecao de slot (Slot 1 selecionado) -> Start/N
  4. 'Continue from here?' (Play -> selecionado) -> Start/N
Depois o jogo entra em cutscene e cai no estado jogavel.
"""
import ctypes
import os
import shutil
import struct
import subprocess
import sys
import time

import dolphin_memory_engine as dme

BASE = 0x2159EE10000
EVID = r"c:\Users\JAN\rf coop\00-comum\evidencias\poc_pc07"
kernel32 = dme.kernel32
_h = kernel32.OpenProcess(dme.PROCESS_ACCESS, False, 25320)

# teclas: F = A do classic, N = +/Start
KEY_F = 0x46
KEY_N = 0x4E

def tecla(vk, ms=120):
    import ctypes
    kb = ctypes.windll.user32
    kb.keybd_event(vk, 0, 0, 0)
    time.sleep(ms / 1000.0)
    kb.keybd_event(vk, 0, 2, 0)


def rdu32(addr):
    buf = ctypes.create_string_buffer(4)
    ok = kernel32.ReadProcessMemory(_h, ctypes.c_void_p(BASE + (addr - 0x80000000)), buf, 4, None)
    return struct.unpack(">I", buf.raw)[0] if ok else None


def frame():
    return rdu32(0x80570FF4)


def pool5():
    return rdu32(0x804863D8 + 5 * 4)


def foto(nome):
    subprocess.run(["python", r"00-comum\ferramentas\debug\foto_jogo.py"], cwd=r"c:\Users\JAN\rf coop")
    src = r"02-implementacao\C-dolphin\automacao\render_agora.png"
    dst = os.path.join(EVID, nome)
    shutil.copy2(src, dst)


if __name__ == "__main__":
    import ctypes
    kb = ctypes.windll.user32
    # 1. tela de titulo: A
    tecla(KEY_F); time.sleep(6)
    # 2. menu CONTINUE selecionado: A
    tecla(KEY_F); time.sleep(5)
    # 3. selecao de slot: Start
    tecla(KEY_N); time.sleep(5)
    # 4. 'Continue from here?': Start
    tecla(KEY_N)
    print("sequencia enviada; aguardando cutscene...")
    time.sleep(50)
    print("frame apos sequencia:", hex(frame()))
    print("pool[5]:", hex(pool5()))
    foto("seq_apos_carregar.png")
