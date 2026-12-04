#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Aponta o ModMain para a cave de spawn em 0x80409000 em vez de FUN_800A4260."""
import struct
P = r"E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master\projects\rfcoop\.config\output\bin_files\rf_hook.bin"

dados = bytearray(open(P, "rb").read())
# 0x80408034: lis r9, -0x7ff6 (0x800A0000) -> lis r9, 0x8040
# 0x8040803C: ori r9, r9, 0x4260 -> ori r9, r9, 0x9000
print("0x34 atual: 0x%08X" % struct.unpack_from(">I", dados, 0x34)[0])
print("0x3C atual: 0x%08X" % struct.unpack_from(">I", dados, 0x3C)[0])

struct.pack_into(">I", dados, 0x34, 0x3D208040)  # lis r9, 0x8040
struct.pack_into(">I", dados, 0x3C, 0x61299000)  # ori r9, r9, 0x9000

open(P, "wb").write(bytes(dados))
print("0x34 novo: 0x%08X" % struct.unpack_from(">I", dados, 0x34)[0])
print("0x3C novo: 0x%08X" % struct.unpack_from(">I", dados, 0x3C)[0])
print("ModMain agora chama cave_spawn em 0x80409000")
