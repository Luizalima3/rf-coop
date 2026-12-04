#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
inject_segundo_raguna.py

Injeta o código do segundo Raguna no Dolphin usando dolphin-memory-engine.
Requer que o Dolphin esteja rodando com Rune Factory Frontier (NTSC-U).

Funciona escrevendo o binário compilado no código cave (0x80408000)
e aplicando um hook em 0x8003CE20 (1x por frame) para pular para nosso código.
"""

import struct
import time
from pathlib import Path

try:
    from dolphin_memory_engine import DolphinMemoryEngine
except ImportError:
    print("ERRO: dolphin-memory-engine não instalado.")
    print("Instale com: pip install dolphin-memory-engine")
    raise SystemExit(1)

# Endereços
HOOK_ADDR = 0x8003CE20      # 1x por frame - injetar aqui
CODE_CAVE = 0x80408000      # onde escrevemos nosso código
SPAWN_MB  = 0x80408220      # mailbox para controle

# Binário compilado (gerado pelo devkitPPC)
BIN_PATH = Path("build/mod.bin")


def build_hook_patch(target_addr: int, from_addr: int) -> bytes:
    """
    Constrói um patch PowerPC 'bl' (branch with link) para pular
    de from_addr para target_addr.
    bl opcode: 0x48000000 | ((target - from) >> 2) & 0x3FFFFFF
    """
    displacement = (target_addr - from_addr) >> 2
    displacement &= 0x3FFFFFF
    opcode = 0x48000000 | displacement
    return struct.pack(">I", opcode)


def main():
    dme = DolphinMemoryEngine()

    print("Conectando ao Dolphin...")
    if not dme.connect():
        print("Falha ao conectar ao Dolphin. Verifique se está rodando o jogo.")
        return False

    print("Conectado! Processo:", dme.process_name)

    # Ler o binário compilado
    if not BIN_PATH.exists():
        print(f"Binário não encontrado: {BIN_PATH}")
        print("Compile primeiro: cd projects/rfcoop && compile.bat && link.bat && objcopy.bat")
        return False

    bin_data = BIN_PATH.read_bytes()
    print(f"Binário lido: {len(bin_data)} bytes")

    # Escrever o código no código cave
    print(f"Escrevendo código em 0x{CODE_CAVE:08X}...")
    dme.write_bytes(CODE_CAVE, bin_data)

    # Aplicar hook em 0x8003CE20 (bl para 0x80408000)
    print(f"Aplicando hook em 0x{HOOK_ADDR:08X} -> 0x{CODE_CAVE:08X}...")
    hook_bytes = build_hook_patch(CODE_CAVE, HOOK_ADDR)
    dme.write_bytes(HOOK_ADDR, hook_bytes)

    print("Hook aplicado! Código injetado.")
    print()
    print("Para spawnar o segundo Raguna, escreva no mailbox:")
    print(f"  0x{SPAWN_MB:08X} + 0  = 1 (flag de spawn)")
    print(f"  0x{SPAWN_MB:08X} + 4  = slot (1-32, exceto 11, 24)")
    print(f"  0x{SPAWN_MB:08X} + 8  = posição X (float)")
    print(f"  0x{SPAWN_MB:08X} + 12 = posição Y (float)")
    print(f"  0x{SPAWN_MB:08X} + 16 = posição Z (float)")
    print()
    print("Exemplo: slot 5, posição ao lado do Raguna:")
    print(f"  escrever_u32(0x{SPAWN_MB:08X}, 1)")
    print(f"  escrever_u32(0x{SPAWN_MB:08X}+4, 5)")
    print(f"  escrever_float(0x{SPAWN_MB:08X}+8, <x+200>)")
    print(f"  escrever_float(0x{SPAWN_MB:08X}+12, <y>)")
    print(f"  escrever_float(0x{SPAWN_MB:08X}+16, <z>)")

    dme.close()
    return True


if __name__ == "__main__":
    main()
