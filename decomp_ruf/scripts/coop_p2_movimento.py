#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
coop_p2_movimento.py

Controla o movimento contínuo do segundo Raguna lendo o analógico
do canal 1 e atualizando a posição do slot a cada frame.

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
SPAWN_MB        = 0x80408220  # mailbox para controle de spawn
SLOT_TABLE_BASE = 0x804866E4  # base da tabela de slots
SLOT_SIZE       = 0x34        # tamanho de cada slot
SLOT_PTR_ARRAY  = 0x804863D8  # array de ponteiros para entidades
INPUT_CHAN_1    = 0x803C0880  # canal 1 (segundo jogador)

# Offsets na struct de slot
SLOT_STATE_OFFSET = 0x18   # estado do slot (0=livre, 1=carregando, 2=pronto)
SLOT_POS_X_OFFSET = 0x1C   # posição X do slot
SLOT_POS_Y_OFFSET = 0x20   # posição Y do slot
SLOT_POS_Z_OFFSET = 0x24   # posição Z do slot

# Posição do jogador principal (para referência)
PLAYER_POS = 0x804B9F14

# Configuração
SLOT_SEGUNDO_RAGUNA = 5   # slot para o segundo Raguna
SENSIBILIDADE = 2.0       # multiplicador de movimento
INTERVALO_ATUALIZACAO = 0.05  # segundos entre atualizações (20 fps)

def read_float(dme, addr):
    data = dme.read_bytes(addr, 4)
    return struct.unpack(">f", data)[0]

def write_float(dme, addr, value):
    data = struct.pack(">f", value)
    dme.write_bytes(addr, data)

def read_u32(dme, addr):
    data = dme.read_bytes(addr, 4)
    return struct.unpack(">I", data)[0]

def write_u32(dme, addr, value):
    data = struct.pack(">I", value)
    dme.write_bytes(addr, data)

def spawn_segundo_raguna(dme, x, y, z):
    """Aciona o spawn do segundo Raguna via mailbox."""
    write_u32(dme, SPAWN_MB + 0, 1)
    write_u32(dme, SPAWN_MB + 4, SLOT_SEGUNDO_RAGUNA)
    write_float(dme, SPAWN_MB + 8, x)
    write_float(dme, SPAWN_MB + 12, y)
    write_float(dme, SPAWN_MB + 16, z)
    time.sleep(0.1)

def ler_slot_estado(dme, slot):
    """Lê o estado de um slot."""
    addr = SLOT_TABLE_BASE + slot * SLOT_SIZE + SLOT_STATE_OFFSET
    return read_u32(dme, addr)

def ler_slot_posicao(dme, slot):
    """Lê a posição de um slot."""
    base = SLOT_TABLE_BASE + slot * SLOT_SIZE
    x = read_float(dme, base + SLOT_POS_X_OFFSET)
    y = read_float(dme, base + SLOT_POS_Y_OFFSET)
    z = read_float(dme, base + SLOT_POS_Z_OFFSET)
    return x, y, z

def escrever_slot_posicao(dme, slot, x, y, z):
    """Escreve a posição de um slot."""
    base = SLOT_TABLE_BASE + slot * SLOT_SIZE
    write_float(dme, base + SLOT_POS_X_OFFSET, x)
    write_float(dme, base + SLOT_POS_Y_OFFSET, y)
    write_float(dme, base + SLOT_POS_Z_OFFSET, z)

def ler_input_canal1(dme):
    """Lê o analógico do canal 1 (segundo jogador)."""
    stick_x = read_float(dme, INPUT_CHAN_1 + 0x58)
    stick_y = read_float(dme, INPUT_CHAN_1 + 0x5C)
    dev_type = read_u32(dme, INPUT_CHAN_1 + 0xFC)
    wpad_err = read_u32(dme, INPUT_CHAN_1 + 0x104)
    return stick_x, stick_y, dev_type, wpad_err

def ler_posicao_jogador(dme):
    """Lê a posição atual do Raguna (jogador principal)."""
    x = read_float(dme, PLAYER_POS + 0)
    y = read_float(dme, PLAYER_POS + 4)
    z = read_float(dme, PLAYER_POS + 8)
    return x, y, z

def main():
    dme = DolphinMemoryEngine()

    print("Conectando ao Dolphin...")
    if not dme.connect():
        print("Falha ao conectar ao Dolphin.")
        return False

    print("Conectado! Processo:", dme.process_name)

    # Spawn inicial se necessário
    print("\n=== Verificando se o segundo Raguna já existe ===")
    estado = ler_slot_estado(dme, SLOT_SEGUNDO_RAGUNA)
    print(f"Estado do slot {SLOT_SEGUNDO_RAGUNA}: {estado}")

    if estado == 0:
        print("Spawnando segundo Raguna...")
        jx, jy, jz = ler_posicao_jogador(dme)
        spawn_segundo_raguna(dme, jx + 200, jy, jz)
        time.sleep(0.5)
        
        estado = ler_slot_estado(dme, SLOT_SEGUNDO_RAGUNA)
        print(f"Estado após spawn: {estado}")
    
    print("\n=== Controle do segundo Raguna ===")
    print("Mova o analógico do segundo controle para mover o Raguna 2")
    print("Pressione Ctrl+C para parar")
    print("-" * 60)

    try:
        while True:
            # Ler input do canal 1
            stick_x, stick_y, dev_type, wpad_err = ler_input_canal1(dme)

            if dev_type == 253 or wpad_err != 0:
                print("Segundo controle não conectado!")
                time.sleep(1)
                continue

            # Apenas movimenta se houver input significativo
            if abs(stick_x) > 0.1 or abs(stick_y) > 0.1:
                sx, sy, sz = ler_slot_posicao(dme, SLOT_SEGUNDO_RAGUNA)
                
                # Movimento: X += stick_x * sensibilidade, Z += stick_y * sensibilidade
                # (Y é invertido no Wii: para frente = Y negativo ou positivo dependendo)
                novo_x = sx + stick_x * SENSIBILIDADE
                novo_z = sz - stick_y * SENSIBILIDADE  # Y do stick é invertido

                escrever_slot_posicao(dme, SLOT_SEGUNDO_RAGUNA, novo_x, sy, novo_z)
                
                print(f"\rInput: X={stick_x:6.2f}, Y={stick_y:6.2f} | Posição: X={novo_x:8.2f}, Z={novo_z:8.2f}", end="")
            
            time.sleep(INTERVALO_ATUALIZACAO)

    except KeyboardInterrupt:
        print("\n\nParado pelo usuário.")

    dme.close()
    return True

if __name__ == "__main__":
    main()
