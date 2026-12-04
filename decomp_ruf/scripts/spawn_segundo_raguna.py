#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
spawn_segundo_raguna.py

Testa o spawn do segundo Raguna injetando o código e acionando o spawn.
Requer Dolphin rodando com Rune Factory Frontier (NTSC-U).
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
SPAWN_MB       = 0x80408220  # mailbox para controle
PLAYER_POS     = 0x804B9F14  # posição do Raguna (ator + 0x174)
INPUT_CHAN_1   = 0x803C0880  # canal 1 (segundo jogador)

def read_float(dme, addr):
    """Lê um float da memória do Dolphin."""
    data = dme.read_bytes(addr, 4)
    return struct.unpack(">f", data)[0]

def write_float(dme, addr, value):
    """Escreve um float na memória do Dolphin."""
    data = struct.pack(">f", value)
    dme.write_bytes(addr, data)

def read_u32(dme, addr):
    """Lê um uint32 da memória do Dolphin."""
    data = dme.read_bytes(addr, 4)
    return struct.unpack(">I", data)[0]

def write_u32(dme, addr, value):
    """Escreve um uint32 na memória do Dolphin."""
    data = struct.pack(">I", value)
    dme.write_bytes(addr, data)

def spawn_raguna_near_player(dme, slot=5, offset_x=200):
    """
    Spawna um segundo Raguna próximo ao jogador.
    
    Args:
        dme: Conexão DolphinMemoryEngine
        slot: Slot para spawn (1-32, exceto 11, 24)
        offset_x: Deslocamento X da posição do jogador
    """
    # Ler posição atual do Raguna
    x = read_float(dme, PLAYER_POS + 0)
    y = read_float(dme, PLAYER_POS + 4)
    z = read_float(dme, PLAYER_POS + 8)
    
    print(f"Posição do Raguna: X={x:.2f}, Y={y:.2f}, Z={z:.2f}")
    
    # Calcular posição do spawn
    spawn_x = x + offset_x
    spawn_y = y
    spawn_z = z
    
    print(f"Spawnando Raguna 2 em: X={spawn_x:.2f}, Y={spawn_y:.2f}, Z={spawn_z:.2f}")
    
    # Escrever no mailbox para spawnar
    write_u32(dme, SPAWN_MB + 0, 1)      # flag de spawn
    write_u32(dme, SPAWN_MB + 4, slot)  # slot
    write_float(dme, SPAWN_MB + 8, spawn_x)  # X
    write_float(dme, SPAWN_MB + 12, spawn_y) # Y
    write_float(dme, SPAWN_MB + 16, spawn_z) # Z
    
    print(f"Spawn acionado! Slot: {slot}, Posição: ({spawn_x:.2f}, {spawn_y:.2f}, {spawn_z:.2f})")
    
    # Esperar um frame para processar
    time.sleep(0.1)
    
    # Verificar se o mailbox foi limpo (indicando que o spawn foi processado)
    flag = read_u32(dme, SPAWN_MB + 0)
    if flag == 0:
        print("Spawn processado com sucesso!")
    else:
        print("Aviso: mailbox não foi limpo, pode ter falhado o spawn.")

def check_input_channel_1(dme):
    """Verifica o input do canal 1 (segundo jogador)."""
    stick_x = read_float(dme, INPUT_CHAN_1 + 0x58)
    stick_y = read_float(dme, INPUT_CHAN_1 + 0x5C)
    dev_type = read_u32(dme, INPUT_CHAN_1 + 0xFC)
    wpad_err = read_u32(dme, INPUT_CHAN_1 + 0x104)
    
    print(f"Input canal 1: X={stick_x:.2f}, Y={stick_y:.2f}, type={dev_type}, err={wpad_err}")
    
    return stick_x, stick_y, dev_type, wpad_err

def main():
    dme = DolphinMemoryEngine()

    print("Conectando ao Dolphin...")
    if not dme.connect():
        print("Falha ao conectar ao Dolphin. Verifique se está rodando o jogo.")
        return False

    print("Conectado! Processo:", dme.process_name)
    
    # Verificar se o código já foi injetado (presença do mailbox)
    try:
        flag = read_u32(dme, SPAWN_MB + 0)
        print(f"Mailbox encontrado: flag={flag}")
    except:
        print("AVISO: mailbox não encontrado. Execute inject_segundo_raguna.py primeiro.")
        dme.close()
        return False
    
    # Verificar input canal 1
    print("\n=== Canal 1 (segundo jogador) ===")
    check_input_channel_1(dme)
    
    # Spawna o segundo Raguna
    print("\n=== Spawn do segundo Raguna ===")
    spawn_raguna_near_player(dme, slot=5, offset_x=200)
    
    # Verificar input canal 1 novamente (deveria mudar)
    print("\n=== Canal 1 após spawn ===")
    check_input_channel_1(dme)
    
    dme.close()
    return True

if __name__ == "__main__":
    main()
