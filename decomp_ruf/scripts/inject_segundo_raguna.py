#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
inject_segundo_raguna.py

⚠️  SCRIPT EXPERIMENTAL / INVÁLIDO — NÃO USAR EM PRODUÇÃO

Problemas conhecidos:
- Hook em 0x8003CE20 é INVÁLIDO: esse endereço contém 'blr' (epílogo de FUN_8003CDC0)
- Não salva a instrução original antes de sobrescrever
- Não implementa trampoline para preservar fluxo original
- Usa dme.un_hook() (método inexistente; correto é unhook())
- Não preserva registradores, LR, stack, CR
- Apenas para referência histórica da abordagem tentada

Análise estática correta: ver docs/INVESTIGACAO_FUN_800A4500.md,
docs/INVESTIGACAO_FUN_80074E90.md, docs/INVESTIGACAO_SLOT_11.md
"""

# SCRIPT DESABILITADO PARA EVITAR USO ACIDENTAL
import sys
print("ERRO: Este script está desabilitado. Hook em 0x8003CE20 é inválido (contém blr).")
print("Consulte docs/ESTADO_ATUAL.md e docs/INVESTIGACAO_*.md para abordagem correta.")
sys.exit(1)

# Código original mantido abaixo apenas para referência histórica
"""
import struct
import time
from pathlib import Path
import dolphin_memory_engine as dme

# Endereços
HOOK_ADDR = 0x8003CE20      # 1x por frame - injetar aqui (INVÁLIDO: é blr)
CODE_CAVE = 0x80408000      # base do código cave (dados + código)
MODMAIN_ADDR = 0x80408008   # início real do código ModMain (após seção .hooks)
SPAWN_MB  = 0x80408220      # mailbox para controle

# Binário compilado (gerado pelo devkitPPC no projeto CGMU)
BIN_PATH = Path("E:/GAMES/mod/C-Game-Modding-Utility-master/C-Game-Modding-Utility-master/projects/rfcoop/build/mod.bin")
...
"""

import struct
import time
from pathlib import Path
import dolphin_memory_engine as dme

# Endereços
HOOK_ADDR = 0x8003CE20      # 1x por frame - injetar aqui
CODE_CAVE = 0x80408000      # base do código cave (dados + código)
MODMAIN_ADDR = 0x80408008   # início real do código ModMain (após seção .hooks)
SPAWN_MB  = 0x80408220      # mailbox para controle

# Binário compilado (gerado pelo devkitPPC no projeto CGMU)
BIN_PATH = Path("E:/GAMES/mod/C-Game-Modding-Utility-master/C-Game-Modding-Utility-master/projects/rfcoop/build/mod.bin")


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


def inject_code():
    """Injeta o código compilado no Dolphin."""
    
    # Verificar se o binário existe
    if not BIN_PATH.exists():
        print(f"ERRO: Binário não encontrado: {BIN_PATH}")
        print("Compile primeiro com: build_all.bat")
        return False
    
    bin_data = BIN_PATH.read_bytes()
    print(f"Binário lido: {len(bin_data)} bytes")
    
    # Conectar ao Dolphin
    print("Conectando ao Dolphin...")
    if not dme.is_hooked():
        dme.hook()
        time.sleep(0.5)
    
    if not dme.is_hooked():
        print("Falha ao conectar ao Dolphin.")
        return False
    
    print("Conectado! Status:", dme.get_status())
    
    try:
        # Escrever o código no código cave
        print(f"Escrevendo código em 0x{CODE_CAVE:08X}...")
        dme.write_bytes(CODE_CAVE, bin_data)
        print(f"  -> {len(bin_data)} bytes escritos")
        
        # Aplicar hook em 0x8003CE20 (bl para 0x80408008 = ModMain)
        print(f"Aplicando hook em 0x{HOOK_ADDR:08X} -> 0x{MODMAIN_ADDR:08X}...")
        hook_bytes = build_hook_patch(MODMAIN_ADDR, HOOK_ADDR)
        dme.write_bytes(HOOK_ADDR, hook_bytes)
        print(f"  -> Hook aplicado: {hook_bytes.hex()}")
        
        print("\n[OK] Codigo injetado com sucesso!")
        print()
        print("Para spawnar o segundo Raguna, escreva no mailbox:")
        print(f"  0x{SPAWN_MB:08X} + 0  = 1 (flag de spawn)")
        print(f"  0x{SPAWN_MB:08X} + 4  = slot (1-32, exceto 11, 24)")
        print(f"  0x{SPAWN_MB:08X} + 8  = posição X (float)")
        print(f"  0x{SPAWN_MB:08X} + 12 = posição Y (float)")
        print(f"  0x{SPAWN_MB:08X} + 16 = posição Z (float)")
        
        return True
        
    except Exception as e:
        print(f"Erro durante a injeção: {e}")
        return False
    finally:
        # Manter a conexão aberta para uso posterior
        pass


def spawn_second_raguna(slot=5, offset_x=200.0):
    """Spawn o segundo Raguna próximo ao jogador."""
    
    PLAYER_POS = 0x804B9F14
    
    if not dme.is_hooked():
        print("Conectando ao Dolphin...")
        dme.hook()
        time.sleep(0.5)
    
    if not dme.is_hooked():
        print("Falha ao conectar.")
        return False
    
    # Ler posição atual do Raguna
    x = dme.read_float(PLAYER_POS + 0)
    y = dme.read_float(PLAYER_POS + 4)
    z = dme.read_float(PLAYER_POS + 8)
    
    print(f"Posição do Raguna: X={x:.2f}, Y={y:.2f}, Z={z:.2f}")
    
    # Calcular posição do spawn
    spawn_x = x + offset_x
    spawn_y = y
    spawn_z = z
    
    print(f"Spawnando Raguna 2 em: X={spawn_x:.2f}, Y={spawn_y:.2f}, Z={spawn_z:.2f}")
    
    # Escrever no mailbox para spawnar
    dme.write_word(SPAWN_MB + 0, 1)      # flag de spawn
    dme.write_word(SPAWN_MB + 4, slot)   # slot
    dme.write_float(SPAWN_MB + 8, spawn_x)
    dme.write_float(SPAWN_MB + 12, spawn_y)
    dme.write_float(SPAWN_MB + 16, spawn_z)
    
    print(f"Spawn acionado! Slot: {slot}")
    
    # Esperar para processar
    time.sleep(0.5)
    
    # Verificar se o mailbox foi limpo
    flag = dme.read_word(SPAWN_MB + 0)
    if flag == 0:
        print("[OK] Spawn processado com sucesso!")
    else:
        print("[AVISO] Mailbox nao foi limpo (flag=" + str(flag) + "), pode ter falhado.")
    
    # Verificar se a posicao foi gravada na tabela de slots
    SLOT_TABLE_BASE = 0x804866E4
    SLOT_SIZE = 0x34
    SLOT_POS_X_OFFSET = 0x1C
    SLOT_POS_Y_OFFSET = 0x20
    SLOT_POS_Z_OFFSET = 0x24
    
    sx = dme.read_float(SLOT_TABLE_BASE + slot * SLOT_SIZE + SLOT_POS_X_OFFSET)
    sy = dme.read_float(SLOT_TABLE_BASE + slot * SLOT_SIZE + SLOT_POS_Y_OFFSET)
    sz = dme.read_float(SLOT_TABLE_BASE + slot * SLOT_SIZE + SLOT_POS_Z_OFFSET)
    print("Posicao gravada no slot " + str(slot) + ": X=" + str(round(sx,2)) + ", Y=" + str(round(sy,2)) + ", Z=" + str(round(sz,2)))
    
    dme.un_hook()
    return True


if __name__ == "__main__":
    import sys
    
    if len(sys.argv) > 1 and sys.argv[1] == "spawn":
        slot = int(sys.argv[2]) if len(sys.argv) > 2 else 5
        offset_x = float(sys.argv[3]) if len(sys.argv) > 3 else 200.0
        spawn_second_raguna(slot, offset_x)
    else:
        inject_code()
