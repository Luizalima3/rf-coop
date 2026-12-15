# -*- coding: utf-8 -*-
"""Seleciona a 1a linha do jogo na lista do Dolphin e clica em Play."""
import ctypes
import subprocess
import time

user32 = ctypes.windll.user32

# 1. clicar na primeira linha do jogo (banner Wii, y~152)
user32.SetCursorPos(750, 152)
time.sleep(0.4)
user32.mouse_event(2, 0, 0, 0, 0)
user32.mouse_event(4, 0, 0, 0, 0)
time.sleep(0.5)

# 2. clicar no botao Play da toolbar (533, 71)
user32.SetCursorPos(533, 71)
time.sleep(0.4)
user32.mouse_event(2, 0, 0, 0, 0)
user32.mouse_event(4, 0, 0, 0, 0)
print("selecao + Play enviados; aguardando boot (Interpreter e lento)...")

time.sleep(90)
subprocess.run(["python", r"00-comum\ferramentas\debug\foto_jogo.py"], cwd=r"c:\Users\JAN\rf coop")
