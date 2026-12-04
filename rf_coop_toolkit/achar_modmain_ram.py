#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Procura na RAM o codigo que le o mailbox 0x80408220 (ModMain). So leitura."""
import struct
import dolphin_memory_engine as dme

MB = 0x80408220
# lis r12, 0x8040 / ori r12,r12,0x8220  -> procura palavras 0x3D808040 e 0x618C8220
PADRAO = [0x3D808040, 0x618C8220]

def u(e):
    try: return struct.unpack(">I", dme.read_bytes(e, 4))[0]
    except: return None

if not dme.is_hooked(): dme.hook()

print("Procurando ModMain (leitura do mailbox 0x%08X) na RAM..." % MB)
# Procura na faixa de code cave e arredores
for ini in (0x80408000, 0x80000000, 0x80400000):
    end = ini + 0x10000 if ini != 0x80000000 else ini + 0x200000
    try:
        dados = dme.read_bytes(ini, end - ini)
    except Exception as e:
        continue
    for i in range(0, len(dados) - 12, 4):
        w0 = struct.unpack(">I", dados[i:i+4])[0]
        if w0 == PADRAO[0]:
            w1 = struct.unpack(">I", dados[i+4:i+8])[0]
            if w1 == PADRAO[1] or (w1 & 0xFFFF) == MB & 0xFFFF:
                print("  Candidato em 0x%08X: 0x%08X 0x%08X" % (ini+i, w0, w1))
print("Fim da busca.")
