
#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""despausar_verificar.py — verifica se o jogo roda (frame counter avancando).

Somente leitura. Se congelado, tenta despausar via F10 na janela do Dolphin
(wscript SendKeys, sem pyautogui). Re-checa.
"""
import struct
import subprocess
import 01-engenharia-reversa/executavel/sys
import time

import dolphin_memory_engine as dme

FRAME = 0x80570FF4


def u():
    return struct.unpack(">I", dme.read_bytes(FRAME, 4))[0]


def f10():
    # janela do Dolphin por wscript (sem dependencias)
    vbs = r'%TEMP%\despausar.vbs'
    script = ('Set WshShell = WScript.CreateObject("WScript.Shell")\n'
              'WshShell.AppActivate "Dolphin"\n'
              'WScript.Sleep 500\n'
              'WshShell.SendKeys "{F10}"\n')
    import os
    path = os.path.join(os.environ["TEMP"], "despausar.vbs")
    with open(path, "w") as f:
        f.write(script)
    subprocess.run(["cscript", "//nologo", path], capture_output=True)
    os.remove(path)


def main():
    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        print("Dolphin nao conectado")
        return 1
    f0 = u()
    print("frame = %d" % f0)
    time.sleep(2)
    f1 = u()
    if f1 > f0:
        print("Jogo RODANDO (delta %d em 2s)" % (f1 - f0))
        return 0
    print("Congelado. Enviando F10...")
    f10()
    time.sleep(2)
    f2 = u()
    if f2 > f1:
        print("DESPAUSADO (delta %d)" % (f2 - f1))
        return 0
    print("Ainda congelado (frame=%d)" % f2)
    return 2


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
