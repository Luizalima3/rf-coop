#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
teste_spawn_slot5.py

Script completo para testar spawn do slot 5 no Dolphin.
Requer: Dolphin rodando Rune Factory Frontier (NTSC-U), savestate no campo.

Funcionalidades:
1. Ler tabelas de FUN_8007DAE8 (jump table + tabela de definições)
2. Determinar class_id do slot 5
3. Chamar FUN_800A4260(5, &pos) via injeção segura
4. Verificar entidade criada: ponteiro, vtable, estado, despachante
5. Monitorar até estado=2 e validar modelo/desenho

Uso:
    python teste_spawn_slot5.py --read-tables    # Só ler tabelas (passo 1)
    python teste_spawn_slot5.py --spawn          # Spawn completo (passos 1-5)
    python teste_spawn_slot5.py --monitor        # Monitorar slot 5 continuamente
"""

import struct
import time
import 01-engenharia-reversa/executavel/sys
import argparse
from pathlib import Path

try:
    import dolphin_memory_engine as dme
except ImportError:
    print("ERRO: dolphin-memory-engine não instalado.")
    print("Instale com: pip install dolphin-memory-engine")
    01-engenharia-reversa/executavel/sys.exit(1)

# ============================================================
# ENDEREÇOS CONFIRMADOS
# ============================================================

# Tabelas de FUN_8007DAE8
JUMP_TABLE_BASE     = 0x80350DD0      # 4 bytes/entrada, 33 entradas (0..0x20)
DEF_TABLE_BASE      = 0x8049AFD0      # 56 bytes/entrada (0x38)
DEF_TABLE_STRIDE    = 0x38
DEF_TABLE_BYTE55    = 0x55            # offset do byte carregado em r29
DEF_TABLE_BYTE56    = 0x56            # offset do byte carregado em r31

# Tabela de definições de personagem (FUN_8007DAD4)
CHAR_DEF_TABLE      = 0x803371E8      # entrada 0x38 bytes
CHAR_DEF_STRIDE     = 0x38

# Spawn
FUN_800A4260        = 0x800A4260      # spawn(slot, &pos) - r3=slot, r4=&pos
FUN_8007DAE8        = 0x8007DAE8      # class_id = FUN_8007DAE8(slot)

# Slots
SLOT_TABLE_BASE     = 0x804866E4      # struct de slot, stride 0x34
SLOT_STRIDE         = 0x34
SLOT_STATE_OFF      = 0x18            # 0=livre, 1=carregando, 2=inicializado
SLOT_POS_X_OFF      = 0x1C
SLOT_POS_Y_OFF      = 0x20
SLOT_POS_Z_OFF      = 0x24
SLOT_ARG2_X_OFF     = 0x28            # cópia de 0x804890C8
SLOT_ARG2_Y_OFF     = 0x2C
SLOT_ARG2_Z_OFF     = 0x30

SLOT_PTR_ARRAY      = 0x804863D8      # ponteiros das entidades [slot]

# Posição do Raguna (ator BSS + 0x174)
PLAYER_POS          = 0x804B9F14

# Hook seguro (precisa ser implementado)
# Opções: FUN_800F35E8 (pós-FUN_8006454C), FUN_8006454C, 0x80233864 (epílogo FUN_802337A0)
HOOK_ADDR           = 0x800F35E8      # bl FUN_8006454C em FUN_800F35D4
CODE_CAVE           = 0x80408000

# ============================================================
# UTILITÁRIOS DE LEITURA/ESCRITA
# ============================================================

def connect_dolphin():
    """Conecta ao Dolphin com retry."""
    if not dme.is_hooked():
        print("Conectando ao Dolphin...")
        dme.hook()
        time.sleep(0.5)
    if not dme.is_hooked():
        raise RuntimeError("Falha ao conectar ao Dolphin")
    print(f"Conectado! Status: {dme.get_status()}")

def read_u8(addr):
    return dme.read_bytes(addr, 1)[0]

def read_u32(addr):
    data = dme.read_bytes(addr, 4)
    return struct.unpack(">I", data)[0]

def read_f32(addr):
    data = dme.read_bytes(addr, 4)
    return struct.unpack(">f", data)[0]

def write_u32(addr, val):
    dme.write_bytes(addr, struct.pack(">I", val))

def write_f32(addr, val):
    dme.write_bytes(addr, struct.pack(">f", val))

def read_vec3(base, x_off, y_off, z_off):
    return (
        read_f32(base + x_off),
        read_f32(base + y_off),
        read_f32(base + z_off)
    )

# ============================================================
# 1. LER TABELAS DE FUN_8007DAE8
# ============================================================

def read_dae8_tables():
    """Lê jump table e tabela de definições de FUN_8007DAE8."""
    print("\n" + "="*60)
    print("LEITURA DAS TABELAS DE FUN_8007DAE8")
    print("="*60)

    # Jump table (33 entradas, 4 bytes cada)
    print(f"\nJump Table em 0x{JUMP_TABLE_BASE:08X}:")
    jump_targets = []
    for slot in range(33):
        addr = JUMP_TABLE_BASE + slot * 4
        target = read_u32(addr)
        jump_targets.append(target)
        if slot <= 20:  # mostrar primeiros
            print(f"  Slot {slot:2d}: 0x{target:08X}")

    # Tabela de definições (33 entradas, 56 bytes cada)
    print(f"\nDef Table em 0x{DEF_TABLE_BASE:08X} (stride 0x{DEF_TABLE_STRIDE:X}):")
    def_bytes = []
    for slot in range(33):
        base = DEF_TABLE_BASE + slot * DEF_TABLE_STRIDE
        b55 = read_u8(base + DEF_TABLE_BYTE55)
        b56 = read_u8(base + DEF_TABLE_BYTE56)
        def_bytes.append((b55, b56))
        if slot <= 20:
            print(f"  Slot {slot:2d}: byte55=0x{b55:02X} ({b55}), byte56=0x{b56:02X} ({b56})")

    return jump_targets, def_bytes

def analyze_class_id(slot, def_bytes, jump_targets):
    """Analisa qual class_id o slot receberia baseado nas tabelas."""
    print(f"\n--- Análise do Slot {slot} ---")
    
    b55, b56 = def_bytes[slot]
    jt = jump_targets[slot]
    
    print(f"  Def table byte55 (r29 inicial): 0x{b55:02X} ({b55})")
    print(f"  Def table byte56 (r31 inicial): 0x{b56:02X} ({b56})")
    print(f"  Jump table target: 0x{jt:08X}")
    
    # O class_id final depende do fluxo pelo jump target
    # Sem execução real, só podemos dar o valor inicial
    print(f"  r29 inicial (class_id candidato): {b55}")
    
    return b55, b56, jt

# ============================================================
# 2. SPAWN DO SLOT 5
# ============================================================

def call_spawn_native(slot, pos_x, pos_y, pos_z):
    """
    Chama FUN_800A4260(slot, &pos) via injeção de código.
    NOTA: Requer hook funcional instalado. Esta é a versão "ideal".
    """
    print(f"\nChamando FUN_800A4260({slot}, pos=({pos_x:.1f}, {pos_y:.1f}, {pos_z:.1f}))...")
    
    # Escrever posição no slot struct (estágio 1 fará isso, mas podemos pré-escrever)
    slot_base = SLOT_TABLE_BASE + slot * SLOT_STRIDE
    write_f32(slot_base + SLOT_POS_X_OFF, pos_x)
    write_f32(slot_base + SLOT_POS_Y_OFF, pos_y)
    write_f32(slot_base + SLOT_POS_Z_OFF, pos_z)
    
    # TODO: Injetar chamada real a FUN_800A4260 via hook
    # Por enquanto, apenas documentar o que seria necessário:
    print("  [PENDENTE] Injeção real requer hook funcional em:")
    print("    - FUN_800F35E8 (pós-FUN_8006454C) OU")
    print("    - FUN_8006454C (atualização entidade) OU")  
    print("    - 0x80233864 (epílogo FUN_802337A0)")
    print("  Com trampoline preservando LR, r14-r31, CR, stack")
    
    return False

def spawn_via_mailbox(slot, pos_x, pos_y, pos_z):
    """
    Método alternativo: usar mailbox se hook de frame estiver ativo.
    Mailbox em 0x80408220 (do inject_segundo_raguna.py original).
    """
    MAILBOX = 0x80408220
    write_u32(MAILBOX + 0, 1)        # flag
    write_u32(MAILBOX + 4, slot)     # slot
    write_f32(MAILBOX + 8, pos_x)    # X
    write_f32(MAILBOX + 12, pos_y)   # Y
    write_f32(MAILBOX + 16, pos_z)   # Z
    print(f"Mailbox escrito para slot {slot} em ({pos_x:.1f}, {pos_y:.1f}, {pos_z:.1f})")

# ============================================================
# 3. VERIFICAR ENTIDADE CRIADA
# ============================================================

def check_slot_entity(slot):
    """Verifica estado do slot e entidade criada."""
    print(f"\n--- Verificação do Slot {slot} ---")
    
    slot_base = SLOT_TABLE_BASE + slot * SLOT_STRIDE
    
    estado = read_u32(slot_base + SLOT_STATE_OFF)
    print(f"  Estado: {estado} (0=livre, 1=carregando, 2=inicializado)")
    
    pos = read_vec3(slot_base, SLOT_POS_X_OFF, SLOT_POS_Y_OFF, SLOT_POS_Z_OFF)
    print(f"  Posição no slot: X={pos[0]:.2f}, Y={pos[1]:.2f}, Z={pos[2]:.2f}")
    
    arg2 = read_vec3(slot_base, SLOT_ARG2_X_OFF, SLOT_ARG2_Y_OFF, SLOT_ARG2_Z_OFF)
    print(f"  Arg2 (0x804890C8): X={arg2[0]:.2f}, Y={arg2[1]:.2f}, Z={arg2[2]:.2f}")
    
    # Ponteiro da entidade
    ptr_addr = SLOT_PTR_ARRAY + slot * 4
    entity_ptr = read_u32(ptr_addr)
    print(f"  Ponteiro entidade: 0x{entity_ptr:08X}")
    
    if entity_ptr != 0 and entity_ptr != 0xFFFFFFFF:
        # Ler vtable
        vtable = read_u32(entity_ptr)
        print(f"  VTable: 0x{vtable:08X}")
        
        # Verificar campos da entidade
        unk34 = read_u32(entity_ptr + 0x34)
        unk38 = read_u32(entity_ptr + 0x38)
        unk5C = read_u32(entity_ptr + 0x5C)
        unk268 = read_u32(entity_ptr + 0x268)
        
        print(f"  unk34 (flags): 0x{unk34:08X}")
        print(f"  unk38 (model holder): 0x{unk38:08X}")
        print(f"  unk5C (callback): 0x{unk5C:08X}")
        print(f"  unk268 (modelo): 0x{unk268:08X}")
        
        # Verificar se tem modelo
        has_model = (unk38 != 0 and unk38 != 0xFFFFFFFF)
        has_draw_callback = (unk5C == 0x8007C164 or unk5C == 0x8007BF90)
        flags_ok = (unk34 & 0x3010) == 0x3010
        
        print(f"  Tem model holder: {has_model}")
        print(f"  Callback de desenho: {'FUN_8007C164' if unk5C==0x8007C164 else 'FUN_8007BF90' if unk5C==0x8007BF90 else f'0x{unk5C:08X}'}")
        print(f"  Flags 0x3010 OK: {flags_ok}")
        print(f"  Modelo válido (unk268): {'Sim' if unk268 != 0 else 'Não'}")
        
        # Matriz de mundo (se tem model holder)
        if has_model:
            mat_x = read_f32(unk38 + 0x0C)
            mat_y = read_f32(unk38 + 0x1C)
            mat_z = read_f32(unk38 + 0x2C)
            print(f"  Matriz mundo: X={mat_x:.2f}, Y={mat_y:.2f}, Z={mat_z:.2f}")
    
    return entity_ptr, estado

def check_dispatcher(slot):
    """Verifica se entidade está no despachante de desenho."""
    # O despachante FUN_800317E0 percorre o gerenciador em 0x8046B7E4
    # Precisaria hookar ou ler a lista do gerenciador
    print("\n  [PENDENTE] Verificar despachante requer hook em FUN_800317E0")

# ============================================================
# 4. MONITORAMENTO CONTÍNUO
# ============================================================

def monitor_slot5(interval=0.5, max_iter=120):
    """Monitora slot 5 continuamente."""
    print(f"\nMonitorando slot 5 a cada {interval}s (max {max_iter} iterações)...")
    print("Pressione Ctrl+C para parar\n")
    
    try:
        for i in range(max_iter):
            entity_ptr, estado = check_slot_entity(5)
            
            if estado == 2 and entity_ptr != 0:
                print(f"\n>>> SLOT 5 INICIALIZADO! Estado=2, Entidade=0x{entity_ptr:08X} <<<")
                check_slot_entity(5)  # detalhes completos
                
            time.sleep(interval)
            
    except KeyboardInterrupt:
        print("\nMonitoramento interrompido pelo usuário")

# ============================================================
# MAIN
# ============================================================

def main():
    parser = argparse.ArgumentParser(description="Teste spawn slot 5 - Rune Factory Frontier")
    parser.add_argument("--read-tables", action="store_true", help="Ler tabelas de FUN_8007DAE8")
    parser.add_argument("--spawn", action="store_true", help="Tentar spawn do slot 5")
    parser.add_argument("--monitor", action="store_true", help="Monitorar slot 5 continuamente")
    parser.add_argument("--check", action="store_true", help="Verificar estado atual do slot 5")
    parser.add_argument("--offset-x", type=float, default=200.0, help="Offset X do spawn (default: 200)")
    parser.add_argument("--slot", type=int, default=5, help="Slot alvo (default: 5)")
    
    args = parser.parse_args()
    
    if not any([args.read_tables, args.spawn, args.monitor, args.check]):
        parser.print_help()
        return
    
    try:
        connect_dolphin()
    except RuntimeError as e:
        print(f"ERRO: {e}")
        return
    
    try:
        if args.read_tables:
            jump_targets, def_bytes = read_dae8_tables()
            analyze_class_id(args.slot, def_bytes, jump_targets)
            
            # Salvar para análise posterior
            import json
            data = {
                "jump_targets": [f"0x{x:08X}" for x in jump_targets],
                "def_bytes": [{"b55": f"0x{b:02X}", "b56": f"0x{b2:02X}"} for b, b2 in def_bytes]
            }
            with open("dae8_tables.json", "w") as f:
                json.dump(data, f, indent=2)
            print("\nTabelas salvas em dae8_tables.json")
        
        if args.check:
            check_slot_entity(args.slot)
        
        if args.spawn:
            # Ler posição do Raguna
            px = read_f32(PLAYER_POS)
            py = read_f32(PLAYER_POS + 4)
            pz = read_f32(PLAYER_POS + 8)
            print(f"Posição do Raguna: X={px:.2f}, Y={py:.2f}, Z={pz:.2f}")
            
            spawn_x = px + args.offset_x
            spawn_y = py
            spawn_z = pz
            
            # Tentar via mailbox (se hook ativo)
            spawn_via_mailbox(args.slot, spawn_x, spawn_y, spawn_z)
            
            # Verificar imediatamente
            time.sleep(1)
            check_slot_entity(args.slot)
        
        if args.monitor:
            monitor_slot5()
            
    except Exception as e:
        print(f"ERRO: {e}")
        import traceback
        traceback.print_exc()
    finally:
        if dme.is_hooked():
            dme.un_hook()

if __name__ == "__main__":
    main()