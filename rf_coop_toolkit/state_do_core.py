#!/usr/bin/env python3
"""Consulta o estado do core: Dolphin usa nome de janela 'Rune Factory' para
RenderWidget. Se o core estiver pausado (Breakpoint hit), a CPU não consome.
Dica definitiva: 'Cached Interpreter SC' no titulo significa Single Core +
Cached Interpreter. Verificar se o core aguarda 'Começar' (pause at start?).
Le Dolphin.ini procurando 'Boot' e 'Pause' e 'AutoStart'.
"""
import re

ini = r"C:\Users\JAN\rf coop\dolphin1\Config\Dolphin.ini"
txt = open(ini).read()
for key in ("Boot", "Pause", "Start", "Auto", "Debug", "Dump", "Speed", "CPU", "Core"):
    for line in txt.splitlines():
        if key.lower() in line.lower() and "=" in line:
            print(line.strip())
