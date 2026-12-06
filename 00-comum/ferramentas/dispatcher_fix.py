#!/usr/bin/env python3
"""
Instala correção do dispatcher para 2º Raguna — versão minimalista e segura.

PRINCÍPIOS:
1. Preservar integralmente o sistema de spawn que já funciona
2. Separar hook de controlador do dispatcher de comandos
3. Associação explícita: slot 5 → controller 0x8048A100
4. Dispatcher em ponto seguro do ciclo (sem recursão)
6. Testar um comando por vez, sem tocar no personagem principal

SEGURANÇA: --apply requer --confirm WRITE. Modo padrão = dry-run.
"""

import struct
import sys
from pathlib import Path
import dolphin_memory_engine as d
from datetime import datetime

# ============================================================
# ENDEREÇOS
# ============================================================
CAVE_DISPATCHER     = 0x8048A200      # Nova cave do dispatcher (livre)
TRAMPOLINE_ADDR     = 0x8048A000      # Trampoline do dispatcher
CONTROLLER_HOOK     = 0x800A2D40      # Hook do controlador (FUN_800A2D40)
POOL5_3314          = 0x929EBFF4      # pool5+0x3314 = 0x929E8CE0 + 0x3314
CTRL2_ADDR          = 0x8048A100      # Controlador do 2º jogador
POOL5_ENTITY        = 0x929E8CE0      # Entidade do slot 5
RAGUNA_VTABLE       = 0x80363E80      # VTable do tipo Raguna

MAILBOX_DISPATCHER  = 0x80408260      # flag, cmd, A, B, C
MAILBOX_SPAWN       = 0x80408220      # flag, slot, x, y, z
FRAME_HOOK          = 0x800F35E8
CAVE_SPAWN          = 0x80408000
CTRL2_ADDR          = 0x8048A100
POOL5_3314          = 0x929EBFF4
CTRL2_ADDR          = 0x8048A100
POOL5_ENTITY        = 0x929E8CE0
RAGUNA_VTABLE       = 0x80363E80

# ============================================================
# 1. DISPATCHER CAVE @ 0x8048A200
# Processa mailbox 0x80408260 (cmds 1-9)
# r3 = entidade alvo (já em r3 pelo caller)
# Clobbers: r3-r12, LR, CR
# ============================================================
DISPATCHER_CODE = bytes([
    # Prologue: frame 96 bytes (0x60), aligned 16
    0x94, 0x21, 0xFF, 0xA0,  # stwu r1, -0x60(r1)
    0x7C, 0x08, 0x02, 0xA6,  # mflr r0
    0x90, 0x01, 0x00, 0x64,  # stw r0, 0x64(r1)      # save LR
    0xBC, 0xC1, 0x00, 0x08,  # stmw r14, 8(r1)       # save r14-r31 (72 bytes)

    # Check mailbox flag at 0x80408260
    0x3D, 0x20, 0x80, 0x40,  # lis r9, 0x8040
    0x61, 0x29, 0x82, 0x60,  # ori r9, r9, 0x8260
    0x80, 0xA9, 0x00, 0x00,  # lwz r10, 0(r9)        # load flag
    0x2C, 0x0A, 0x00, 0x00,  # cmpwi r10, 0
    0x41, 0x82, 0x00, 0x2C,  # beq- exit             # if flag==0, exit

    # Clear flag
    0x38, 0xA0, 0x00, 0x00,  # li r11, 0
    0x90, 0xA9, 0x00, 0x00,  # stw r11, 0(r9)        # clear flag

    # Load command and params
    0x80, 0xA9, 0x00, 0x04,  # lwz r4, 4(r9)   # cmd
    0x80, 0xCA, 0x00, 0x08,  # lwz r5, 8(r9)   # A
    0x80, 0xEA, 0x00, 0x0C,  # lwz r6, 12(r9)  # B
    0x80, 0xEA, 0x00, 0x10,  # lwz r7, 16(r9)  # C

    # r3 = target entity (passed in r3 by caller)
    # r4 = cmd, r5 = A, r6 = B, r7 = C
    # Call FUN_800A3220(entity, cmd, value)
    # r3 = entity (already in r3)
    # r4 = cmd, r5 = A, r6 = B, r7 = C
    # FUN_800A3220 signature: (entity, code, value)
    # We pass: r3=entity, r4=cmd, r5=value (A)
    # For now, use cmd as code, A as value
    0x7C, 0xA3, 0x2A, 0x14,  # add r5, r5, r0  (r5 = A + 0)
    0x48, 00, 0A, 0x32,     # bl 0x800A3220 (FUN_800A3220)

    # Exit
    0xBC, 0xC1, 0x00, 0x08,  # lmw r14, 8(r1)
    0x80, 0x01, 0x00, 0x64,  # lwz r0, 100(r1)       # restore LR
    0x7C, 0x08, 0x03, 0xA6,  # mtlr r0
    0x38, 0x21, 0x00, 0x60,  # addi r1, r1, 0x60
    0x4E, 0x80, 0x00, 0x20,  # blr

# ============================================================
# 2. CONTROLLER HOOK @ 0x800A2D40 — frame 0x60 (96 bytes)
# Identifies 2nd Raguna by vtable, returns controller 0x8048A100
# ============================================================
CONTROLLER_HOOK_CODE = bytes([
    # Prologue: frame 96 bytes (0x60), aligned 16
    0x94, 0x21, 0xFF, 0xA0,  # stwu r1, -0x60(r1)
    0x7C, 0x08, 0x02, 0xA6,  # mflr r0
    0x90, 0x01, 0x00, 0x08,  # stw r0, 8(r1)          # save LR at 8(r1)
    0xBC, 0xC1, 0x00, 0x10,  # stmw r14, 0x10(r1)     # save r14-r31 at 16(r1)

    # Check if entity is Raguna (vtable 0x80363E80)
    0x80, 0x03, 0x00, 0x00,  # lwz r15, 0(r3)         # load entity vtable
    0x3D, 0x80, 0x80, 0x36,  # lis r14, 0x8036
    0x61, 0x8E, 0x3E, 0x80,  # ori r14, r14, 0x3E80   # r14 = 0x80363E80
    0x7C, 0x0F, 0xF8, 0x00,  # cmpw r15, r14          # cmp entity vtable with Raguna vtable
    0x40, 0x82, 0x00, 0x10,  # bne- original_code     # if not Raguna, use original

    # Is Raguna — return our controller 0x8048A100
    0x3C, 0x60, 0x80, 0x48,  # lis r3, 0x8048
    0x60, 0x63, 0xA1, 0x00,  # ori r3, r3, 0xA100
    0x48, 0x00, 0x00, 0x0C,  # b restore

# Original code path (for non-Raguna entities)
original_code:
    0x80, 0x03, 0x33, 0x14,  # lwz r0, 0x3314(r3)
    0x54, 0x00, 0x10, 0x3A,  # slwi r0, r0, 2
    0x7C, 0x63, 0x02, 0x14,  # add r3, r3, r0
    0x80, 0x63, 0x00, 0x04,  # lwz r3, 4(r3)

restore_and_return:
    0xBC, 0xC1, 0x00, 0x10,  # lmw r14, 0x10(r1)   -- FIXED: was 0xC(r1)
    0x80, 0x01, 0x00, 0x34,  # lwz r0, 0x34(r1)
    0x7C, 0x08, 0x03, 0xA6,  # mtlr r0
    0x38, 0x21, 0x00, 0x60,  # addi r1, r1, 0x60
    0x4E, 0x80, 0x00, 0x20,  # blr

# ============================================================
# DISPATCHER CAVE @ 0x8048A200
# Processes mailbox 0x80408260 (cmds 1-9)
# Called via trampoline at 0x8048A000
# r3 = target entity (pool5 entity)
# ============================================================
DISPATCHER_CODE = bytes([
    # Prologue: frame 96 bytes
    0x94, 0x21, 0xFF, 0xA0,  # stwu r1, -0x60(r1)
    0x7C, 0x08, 0x02, 0xA6,  # mflr r0
    0x90, 0x01, 0x00, 0x64,  # stw r0, 0x64(r1)
    0xBC, 0xC1, 0x00, 0x08,  # stmw r14, 8(r1)

    # Check mailbox 0x80408260 flag
    0x3D, 0x20, 0x80, 0x40,  # lis r9, 0x8040
    0x61, 0x29, 0x82, 0x60,  # ori r9, r9, 0x8260
    0x80, 0xA9, 0x00, 0x00,  # lwz r10, 0(r9)        # flag
    0x2C, 0x0A, 0x00, 0x00,  # cmpwi r10, 0
    0x41, 0x82, 0x00, 0x2C,  # beq- exit

    # Clear flag
    0x38, 0xA0, 0x00, 0x00,  # li r11, 0
    0x90, 0xA9, 0x00, 0x00,  # stw r11, 0(r9)

    # Load command and params
    0x80, 0xA9, 0x00, 0x04,  # lwz r4, 4(r9)   # cmd
    0x80, 0xCA, 0x00, 0x08,  # lwz r5, 8(r9)   # A
    0x80, 0xEA, 0x00, 0x0C,  # lwz r6, 12(r9)  # B
    0x80, 0xEA, 0x00, 0x10,  # lwz r7, 16(r9)  # C

    # r3 = entity (passed in r3)
    # r4 = cmd, r5 = A, r6 = B, r7 = C
    # Call FUN_800A3220(entity, cmd, value)
    # FUN_800A3220(entity, code, value) -> calls FUN_800F31D8(entity, entity+0x148, id, 1, 1)
    # We pass: r3=entity, r4=cmd, r5=A
    0x48, 0x00, 0A, 0x32,    # bl 0x800A3220

    # Exit
    0xBC, 0xC1, 0x00, 0x08,  # lmw r14, 8(r1)
    0x80, 0x01, 0x00, 0x64,  # lwz r0, 100(r1)
    0x7C, 0x08, 0x03, 0xA6,  # mtlr r0
    0x38, 0x21, 0x00, 0x60,  # addi r1, r1, 0x60
    0x4E, 0x80, 0x00, 0x20,  # blr

# ============================================================
# CONTROLLER HOOK @ 0x800A2D40 - frame 0x60 (96 bytes)
# Identifies 2nd Raguna by vtable, returns controller 0x8048A100
# ============================================================
CONTROLLER_HOOK_CODE = bytes([
    # Prologue: frame 96 bytes (0x60), aligned 16
    0x94, 0x21, 0xFF, 0xA0,  # stwu r1, -0x60(r1)
    0x7C, 0x08, 0x02, 0xA6,  # mflr r0
    0x90, 0x01, 0x00, 0x08,  # stw r0, 8(r1)          # save LR at 8(r1)
    0xBC, 0xC1, 0x00, 0x10,  # stmw r14, 0x10(r1)     # save r14-r31 at 16(r1) (72 bytes)

    # Check if entity is Raguna (vtable 0x80363E80)
    0x80, 0x03, 0x00, 0x00,  # lwz r15, 0(r3)         # load entity vtable
    0x3D, 0x80, 0x80, 0x36,  # lis r14, 0x8036
    0x61, 0x8E, 0x3E, 0x80,  # ori r14, r14, 0x3E80   # r14 = 0x80363E80 (Raguna vtable)
    0x7C, 0x07, 0x78, 0x00,  # cmpw r15, r14          # compare entity vtable with Raguna vtable
    0x40, 0x82, 0x00, 0x10,  # bne- original_code     # if not Raguna, use original

    # Is Raguna — return our controller 0x8048A100
    0x3C, 0x60, 0x80, 0x48,  # lis r3, 0x8048
    0x60, 0x63, 0xA1, 0x00,  # ori r3, r3, 0xA100     # r3 = 0x8048A100 (our controller)
    0x48, 0x00, 0x00, 0x0C,  # b restore_and_return

# Original code path (for non-Raguna entities)
original_code:
    0x80, 0x03, 0x33, 0x14,  # lwz r0, 0x3314(r3)
    0x54, 0x00, 0x10, 0x3A,  # slwi r0, r0, 2
    0x7C, 0x63, 0x02, 0x14,  # add r3, r3, r0
    0x80, 0x63, 0x00, 0x04,  # lwz r3, 4(r3)

restore_and_return:
    0xBC, 0xC1, 0x00, 0x10,  # lmw r14, 0x10(r1)
    0x80, 0x01, 0x00, 0x34,  # lwz r0, 0x34(r1)
    0x7C, 0x08, 0x03, 0xA6,  # mtlr r0
    0x38, 0x21, 0x00, 0x60,  # addi r1, r1, 0x60
    0x4E, 0x80, 0x00, 0x20,  # blr

# Trampoline patch: bl 0x8048A200 from 0x8048A000
# offset = (0x8048A200 - 0x8048A004) >> 2 = 0x1FFC >> 2 = 0x7FF
# bl = 0x48000001 | 0x7FF = 0x480001FC
TRAMPOLINE_PATCH = struct.pack(">I", 0x480001FC)

# Link pool5+0x3314 -> 0x8048A100
POOL5_3314_LINK = struct.pack(">I", 0x8048A100)

BACKUP_DIR = Path(__file__).resolve().parent.parent / "evidencias" / f"dispatcher_fix_backup_{datetime.now():%Y%m%d_%H%M%S}"

def connect():
    if not d.is_hooked():
        d.hook()
        import time
        time.sleep(0.5)
    return d.is_hooked()

def read_word(addr):
    return struct.unpack(">I", d.read_bytes(addr, 4))[0]

def write_word(addr, val):
    d.write_bytes(addr, struct.pack(">I", val))

def backup_region(addr, size, name):
    data = d.read_bytes(addr, size)
    BACKUP_DIR.mkdir(parents=True, exist_ok=True)
    (BACKUP_DIR / f"{name}.bin").write_bytes(data)
    return data

def verify_cave(addr, expected_bytes):
    actual = d.read_bytes(addr, len(expected_bytes))
    return actual == expected_bytes

def read_word(addr):
    return struct.unpack(">I", d.read_bytes(addr, 4))[0]

def write_word(addr, val):
    d.write_bytes(addr, struct.pack(">I", val))

def init_controller_structure():
    """Inicializa estrutura do controlador do 2º jogador em 0x8048A100"""
    d.hook() if not d.is_hooked() else None
    
    ctrl_base = 0x8048A100
    # vtable (copy from hero)
    d.write_bytes(0x8048A100, struct.pack(">I", 0x803C66C4))
    # +0x04: self ptr
    d.write_bytes(0x8048A104, struct.pack(">I", 0x8048A100))
    # +0x08: from hero+8 (0x40)
    d.write_bytes(0x8048A108, struct.pack(">I", 0x40))
    # +0x0C: from hero+0xC
    d.write_bytes(0x8048A10C, struct.pack(">I", 0xFFFFFFFF))
    # Zero command array at +0x28 (10 * 4 = 40 bytes)
    d.write_bytes(0x8048A128, bytes(40))
    # Position buffer at +0xE0 (3 floats)
    d.write_bytes(0x8048A1E0, struct.pack(">fff", 0.0, 0.0, 0.0))
    # Controller index at +0x3314 (index 1 for player 2)
    d.write_bytes(0x8048A100 + 0x3314, struct.pack(">I", 1))
    print("  Controller struct initialized at 0x8048A100")

def connect():
    if not d.is_hooked():
        d.hook()
        import time
        time.sleep(0.5)
    return d.is_hooked()

def read_word(addr):
    return struct.unpack(">I", d.read_bytes(addr, 4))[0]

def write_word(addr, val):
    d.write_bytes(addr, struct.pack(">I", val))

def backup_region(addr, size, name):
    data = d.read_bytes(addr, size)
    BACKUP_DIR.mkdir(parents=True, exist_ok=True)
    (BACKUP_DIR / f"{name}.bin").write_bytes(data)
    return data

def verify_cave(addr, expected_bytes):
    actual = d.read_bytes(addr, len(expected_bytes))
    return actual == expected_bytes

def read_word(addr):
    return struct.unpack(">I", d.read_bytes(addr, 4))[0]

def write_word(addr, val):
    d.write_bytes(addr, struct.pack(">I", val))

def init_controller_structure():
    d.hook() if not d.is_hooked() else None
    
    ctrl_base = 0x8048A100
    # vtable (copy from hero)
    d.write_bytes(0x8048A100, struct.pack(">I", 0x803C66C4))
    # +0x04: self ptr
    d.write_bytes(0x8048A104, struct.pack(">I", 0x8048A100))
    # +0x08: from hero+8 (0x40)
    d.write_bytes(0x8048A108, struct.pack(">I", 0x40))
    # +0x0C: from hero+0xC
    d.write_bytes(0x8048A10C, struct.pack(">I", 0xFFFFFFFF))
    # Zero command array at +0x28 (10 * 4 = 40 bytes)
    d.write_bytes(0x8048A128, bytes(40))
    # Position buffer at +0xE0 (3 floats)
    d.write_bytes(0x8048A1E0, struct.pack(">fff", 0.0, 0.0, 0.0))
    # Controller index at +0x3314 (index 1 for player 2)
    d.write_bytes(0x8048A100 + 0x3314, struct.pack(">I", 1))
    print("  Controller struct initialized at 0x8048A100")

def install():
    if not connect():
        print("ERRO: Não conectou ao Dolphin")
        return False

    print("=== BACKUP ===")
    backup_region(0x8048A200, 0x100, "dispatcher_cave")
    backup_region(0x800A2D40, 0x50, "controller_hook")
    backup_region(0x8048A000, 4, "trampoline")
    backup_region(0x929EBFF4, 4, "pool5_3314")
    print("Backups salvos em:", BACKUP_DIR)

    print("\n=== INSTALAÇÃO ===")

    # 1. Write dispatcher cave @ 0x8048A200
    print("1. Escrevendo cave dispatcher @ 0x8048A200...")
    for i in range(0, len(DISPATCHER_CODE), 4):
        d.write_bytes(0x8048A200 + i*4, DISPATCHER_CODE[i:i+4])
    if not verify_cave(0x8048A200, DISPATCHER_CODE):
        print("ERRO: Cave dispatcher não conferiu")
        return False
    print("  OK")

    # 2. Patch controller hook @ 0x800A2D40
    print("2. Patch controller hook @ 0x800A2D40...")
    orig = d.read_bytes(0x800A2D40, len(CONTROLLER_HOOK_CODE))
    (BACKUP_DIR / "controller_hook.bin").write_bytes(d.read_bytes(0x800A2D40, len(CONTROLLER_HOOK_CODE)))
    d.write_bytes(0x800A2D40, CONTROLLER_HOOK_CODE)
    if d.read_bytes(0x800A2D40, len(CONTROLLER_HOOK_CODE)) != CONTROLLER_HOOK_CODE:
        print("ERRO: Hook controller não conferiu")
        return False
    print("  OK")

    # 3. Link pool5+0x3314 -> 0x8048A100
    print("3. Link pool5+0x3314 -> 0x8048A100...")
    d.write_bytes(0x929EBFF4, struct.pack(">I", 0x8048A100))
    if read_word(0x929EBFF4) != 0x8048A100:
        print("ERRO: Link não conferiu")
        return False
    print("  OK")

    # 4. Patch trampoline dispatcher
    print("4. Patch trampoline dispatcher 0x8048A000 -> bl 0x8048A200...")
    write_word(0x8048A000, 0x480001FC)  # bl 0x8048A200
    if read_word(0x8048A000) != 0x480001FC:
        print("ERRO: Trampoline não conferiu")
        return False
    print("  OK")

    # 5. Initialize controller structure at 0x8048A100
    print("5. Inicializando estrutura do controlador @ 0x8048A100...")
    init_controller_structure()
    print("  OK")

    print("\n=== INSTALAÇÃO CONCLUÍDA ===")
    return True

def init_controller_structure():
    d.hook() if not d.is_hooked() else None
    
    ctrl_base = 0x8048A100
    # vtable (copy from hero)
    d.write_bytes(0x8048A100, struct.pack(">I", 0x803C66C4))
    # +0x04: self ptr
    d.write_bytes(0x8048A104, struct.pack(">I", 0x8048A100))
    # +0x08: from hero+8 (0x40)
    d.write_bytes(0x8048A108, struct.pack(">I", 0x40))
    # +0x0C: from hero+0xC
    d.write_bytes(0x8048A10C, struct.pack(">I", 0xFFFFFFFF))
    # Zero command array at +0x28 (10 * 4 = 40 bytes)
    d.write_bytes(0x8048A128, bytes(40))
    # Position buffer at +0xE0 (3 floats)
    d.write_bytes(0x8048A1E0, struct.pack(">fff", 0.0, 0.0, 0.0))
    # Controller index at +0x3314 (index 1 for player 2)
    d.write_bytes(0x8048A100 + 0x3314, struct.pack(">I", 1))
    print("  Controller struct initialized at 0x8048A100")

def rollback():
    if not connect():
        return
    print("Restaurando backups...")
    for f in BACKUP_DIR.glob("*.bin"):
        name = f.stem
        data = f.read_bytes()
        if name == "dispatcher_cave":
            d.write_bytes(0x8048A200, data)
        elif name == "controller_hook":
            d.write_bytes(0x800A2D40, data)
        elif name == "trampoline":
            d.write_bytes(0x8048A000, data)
        elif name == "pool5_3314":
            d.write_bytes(0x929EBFF4, data)
    print("Rollback concluído")

def test_dispatcher():
    import time
    import struct
    import dolphin_memory_engine as d
    d.hook() if not d.is_hooked() else None
    def u32(a): return struct.unpack(">I", d.read_bytes(a,4))[0]

    print("Testando dispatcher...")
    # Envia comando 1 (Move Y) para entidade 2
    d.write_bytes(0x80408260, struct.pack(">IIIII", 1, 1, 0x929E8CE0, 0x287, 1))
    for i in range(10):
        time.sleep(1)
        flag = struct.unpack(">I", d.read_bytes(0x80408260,4))[0]
        print(f"  t={i} flag={flag}")
        if flag == 0:
            print("  Comando consumido!")
            break
    # Verifica animação
    ent = 0x929E8CE0 + 0x148
    print(f"Animation state: {hex(struct.unpack('>I', d.read_bytes(0x929E8CE0+0x148,4))[0])}")

def main():
    import argparse
    parser = argparse.ArgumentParser()
    parser.add_argument("--apply", action="store_true")
    parser.add_argument("--confirm", help="Confirmação WRITE")
    parser.add_argument("--rollback", action="store_true")
    parser.add_argument("--test", action="store_true")
    args = parser.parse_args()

    if args.rollback:
        rollback()
    elif args.test:
        test_dispatcher()
    elif args.apply and args.confirm == "WRITE":
        install()
    else:
        print("Uso: --apply --confirm WRITE  |  --rollback  |  --test")
        print("  --apply --confirm WRITE  : instala correção")
        print("  --rollback               : restaura backups")
        print("  --test                   : testa dispatcher")

if __name__ == "__main__":
    import argparse
    import struct
    import sys
    from pathlib import Path
    import dolphin_memory_engine as d
    from datetime import datetime

    # Endereços
    CAVE_DISPATCHER = 0x8048A200
    TRAMPOLINE_ADDR = 0x8048A000
    CONTROLLER_HOOK = 0x800A2D40
    POOL5_3314 = 0x929EBFF4  # 0x929E8CE0 + 0x3314
    CTRL2_ADDR = 0x8048A100
    POOL5_ENTITY = 0x929E8CE0
    RAGUNA_VTABLE = 0x80363E80

    MAILBOX_DISPATCHER = 0x80408260
    MAILBOX_SPAWN = 0x80408220
    FRAME_HOOK = 0x800F35E8
    CAVE_SPAWN = 0x80408000
    CTRL2_ADDR = 0x8048A100
    POOL5_ENTITY = 0x929E8CE0
    RAGUNA_VTABLE = 0x80363E80

    MAILBOX_DISPATCHER = 0x80408260
    MAILBOX_SPAWN = 0x80408220
    FRAME_HOOK = 0x800F35E8
    CAVE_SPAWN = 0x80408000
    CTRL2_ADDR = 0x8048A100
    POOL5_ENTITY = 0x929E8CE0
    RAGUNA_VTABLE = 0x80363E80

    MAILBOX_DISPATCHER = 0x80408260
    MAILBOX_SPAWN = 0x80408220
    FRAME_HOOK = 0x800F35E8
    CAVE_SPAWN = 0x80408000
    CTRL2_ADDR = 0x8048A100
    POOL5_ENTITY = 0x929E8CE0
    RAGUNA_VTABLE = 0x80363E80

    MAILBOX_DISPATCHER = 0x80408260
    MAILBOX_SPAWN = 0x80408220
    FRAME_HOOK = 0x800F35E8
    CAVE_SPAWN = 0x80408000
    CTRL2_ADDR = 0x8048A100
    POOL5_ENTITY = 0x929E8CE0
    RAGUNA_VTABLE = 0x80363E80

    # ============================================================
    # 1. DISPATCHER CAVE @ 0x8048A200
    # ============================================================
    DISPATCHER_CODE = bytes([
        0x94, 0x21, 0xFF, 0xA0,  # stwu r1, -0x60(r1)
        0x7C, 0x08, 0x02, 0xA6,  # mflr r0
        0x90, 0x01, 0x00, 0x64,  # stw r0, 0x64(r1)
        0xBC, 0xC1, 0x00, 0x08,  # stmw r14, 8(r1)
        0x3D, 0x20, 0x80, 0x40,  # lis r9, 0x8040
        0x61, 0x29, 0x82, 0x60,  # ori r9, r9, 0x8260
        0x80, 0xA9, 0x00, 0x00,  # lwz r10, 0(r9)
        0x2C, 0x0A, 0x00, 0x00,  # cmpwi r10, 0
        0x41, 0x82, 0x00, 0x2C,  # beq- exit
        0x38, 0xA0, 0x00, 0x00,  # li r11, 0
        0x90, 0xA9, 0x00, 0x00,  # stw r11, 0(r9)
        0x80, 0xA9, 0x00, 0x04,  # lwz r4, 4(r9)  # cmd
        0x80, 0xCA, 0x00, 0x08,  # lwz r5, 8(r9)  # A
        0x80, 0xEA, 0x00, 0x0C,  # lwz r6, 12(r9) # B
        0x80, 0xEA, 0x00, 0x10,  # lwz r7, 16(r9) # C
        0x48, 0x00, 0A, 0x32,    # bl 0x800A3220 (FUN_800A3220)
        0xBC, 0xC1, 0x00, 0x08,  # lmw r14, 8(r1)
        0x80, 0x01, 0x00, 0x64,  # lwz r0, 100(r1)
        0x7C, 0x08, 0x03, 0xA6,  # mtlr r0
        0x38, 0x21, 0x00, 0x60,  # addi r1, r1, 96
        0x4E, 0x80, 0x00, 0x20,  # blr
    ]

    CONTROLLER_HOOK_CODE = bytes([
        0x94, 0x21, 0xFF, 0xA0,  # stwu r1, -0x60(r1)
        0x7C, 0x08, 0x02, 0xA6,  # mflr r0
        0x90, 0x01, 0x00, 0x08,  # stw r0, 8(r1)
        0xBC, 0xC1, 0x00, 0x10,  # stmw r14, 0x10(r1)
        0x80, 0x03, 0x00, 0x00,  # lwz r15, 0(r3)
        0x3D, 0x80, 0x80, 0x36,  # lis r14, 0x8036
        0x61, 0x8F, 0x3E, 0x80,  # ori r14, r14, 0x3E80
        0x7C, 0x07, 0x78, 0x00,  # cmpw r15, r14
        0x40, 0x82, 0x00, 0x10,  # bne- original
        0x3C, 0x60, 0x80, 0x48,  # lis r3, 0x8048
        0x60, 0x63, 0xA1, 0x00,  # ori r3, r3, 0xA100
        0x48, 0x00, 0x00, 0x0C,  # b restore
        # original:
        0x80, 0x03, 0x33, 0x14,  # lwz r0, 0x3314(r3)
        0x54, 0x00, 0x10, 0x3A,  # slwi r0, r0, 2
        0x7C, 0x63, 0x02, 0x14,  # add r3, r3, r0
        0x80, 0x63, 0x00, 0x04,  # lwz r3, 4(r3)
        0xBC, 0xC1, 0x00, 0x10,  # lmw r14, 0x10(r1)
        0x80, 0x01, 0x00, 0x34,  # lwz r0, 0x34(r1)
        0x7C, 0x08, 0x03, 0xA6,  # mtlr r0
        0x38, 0x21, 0x00, 0x60,  # addi r1, r1, 0x60
        0x4E, 0x80, 0x00, 0x20,  # blr
    ]

    TRAMPOLINE_PATCH = struct.pack(">I", 0x480001FC)
    POOL5_3314_LINK = struct.pack(">I", 0x8048A100)

    BACKUP_DIR = Path(__file__).resolve().parent.parent / "evidencias" / f"dispatcher_fix_backup_{datetime.now():%Y%m%d_%H%M%S}"

    def connect():
        if not d.is_hooked():
            d.hook()
            import time
            time.sleep(0.5)
        return d.is_hooked()

    def read_word(addr):
        return struct.unpack(">I", d.read_bytes(addr, 4))[0]

    def write_word(addr, val):
        d.write_bytes(addr, struct.pack(">I", val))

    def backup_region(addr, size, name):
        data = d.read_bytes(addr, size)
        BACKUP_DIR.mkdir(parents=True, exist_ok=True)
        (BACKUP_DIR / f"{name}.bin").write_bytes(data)
        return data

    def verify_cave(addr, expected_bytes):
        actual = d.read_bytes(addr, len(expected_bytes))
        return actual == expected_bytes

    def read_word(addr):
        return struct.unpack(">I", d.read_bytes(addr, 4))[0]

    def write_word(addr, val):
        d.write_bytes(addr, struct.pack(">I", val))

    def backup_region(addr, size, name):
        data = d.read_bytes(addr, size)
        BACKUP_DIR.mkdir(parents=True, exist_ok=True)
        (BACKUP_DIR / f"{name}.bin").write_bytes(data)
        return data

    def verify_cave(addr, expected_bytes):
        actual = d.read_bytes(addr, len(expected_bytes))
        return actual == expected_bytes

    def read_word(addr):
        return struct.unpack(">I", d.read_bytes(addr, 4))[0]

    def write_word(addr, val):
        d.write_bytes(addr, struct.pack(">I", val))

    def init_controller_structure():
        d.hook() if not d.is_hooked() else None
        ctrl_base = 0x8048A100
        d.write_bytes(0x8048A100, struct.pack(">I", 0x803C66C4))
        d.write_bytes(0x8048A104, struct.pack(">I", 0x8048A100))
        d.write_bytes(0x8048A108, struct.pack(">I", 0x40))
        d.write_bytes(0x8048A10C, struct.pack(">I", 0xFFFFFFFF))
        d.write_bytes(0x8048A128, bytes(40))
        d.write_bytes(0x8048A1E0, struct.pack(">fff", 0.0, 0.0, 0.0))
        d.write_bytes(0x8048A100 + 0x3314, struct.pack(">I", 1))
        print("  Controller struct initialized at 0x8048A100")

    def install():
        if not connect():
            print("ERRO: Não conectou ao Dolphin")
            return False
        print("=== BACKUP ===")
        backup_region(0x8048A200, 0x100, "dispatcher_cave")
        backup_region(0x800A2D40, 0x50, "controller_hook")
        backup_region(0x8048A000, 4, "trampoline")
        backup_region(0x929EBFF4, 4, "pool5_3314")
        print("Backups salvos em:", BACKUP_DIR)

        print("\n=== INSTALAÇÃO ===")
        # 1
        print("1. Escrevendo cave dispatcher @ 0x8048A200...")
        for i in range(0, len(DISPATCHER_CODE), 4):
            d.write_bytes(0x8048A200 + i*4, DISPATCHER_CODE[i:i+4])
        if not verify_cave(0x8048A200, DISPATCHER_CODE):
            print("ERRO: Cave dispatcher não conferiu")
            return False
        print("  OK")

        print("2. Patch controller hook @ 0x800A2D40...")
        (BACKUP_DIR / "controller_hook.bin").write_bytes(d.read_bytes(0x800A2D40, len(CONTROLLER_HOOK_CODE)))
        d.write_bytes(0x800A2D40, CONTROLLER_HOOK_CODE)
        if d.read_bytes(0x800A2D40, len(CONTROLLER_HOOK_CODE)) != CONTROLLER_HOOK_CODE:
            print("ERRO: Hook controller não conferiu")
            return False
        print("  OK")

        print("3. Link pool5+0x3314 -> 0x8048A100...")
        d.write_bytes(0x929EBFF4, struct.pack(">I", 0x8048A100))
        if read_word(0x929EBFF4) != 0x8048A100:
            print("ERRO: Link não conferiu")
            return False
        print("  OK")

        print("4. Patch trampoline dispatcher 0x8048A000 -> bl 0x8048A200...")
        write_word(0x8048A000, 0x480001FC)
        if read_word(0x8048A000) != 0x480001FC:
            print("ERRO: Trampoline não conferiu")
            return False
        print("  OK")

        print("5. Inicializando estrutura do controlador @ 0x8048A100...")
        init_controller_structure()
        print("  OK")

        print("\n=== INSTALAÇÃO CONCLUÍDA ===")
        return True

    def rollback():
        if not connect():
            return
        print("Restaurando backups...")
        for f in BACKUP_DIR.glob("*.bin"):
            name = f.stem
            data = f.read_bytes()
            if name == "dispatcher_cave":
                d.write_bytes(0x8048A200, data)
            elif name == "controller_hook":
                d.write_bytes(0x800A2D40, data)
            elif name == "trampoline":
                d.write_bytes(0x8048A000, data)
            elif name == "pool5_3314":
                d.write_bytes(0x929EBFF4, data)
        print("Rollback concluído")

    def test_dispatcher():
        import time
        import struct
        import dolphin_memory_engine as d
        d.hook() if not d.is_hooked() else None
        def u32(a): return struct.unpack(">I", d.read_bytes(a,4))[0]
        print("Testando dispatcher...")
        d.write_bytes(0x80408260, struct.pack(">IIIII", 1, 1, 0x929E8CE0, 0x287, 1))
        for i in range(10):
            time.sleep(1)
            flag = struct.unpack(">I", d.read_bytes(0x80408260,4))[0]
            print(f"  t={i} flag={flag}")
            if flag == 0:
                print("  Comando consumido!")
                break
        ent = 0x929E8CE0 + 0x148
        print(f"Animation state: {hex(struct.unpack('>I', d.read_bytes(0x929E8CE0+0x148,4))[0])}")

    def main():
        import argparse
        parser = argparse.ArgumentParser()
        parser.add_argument("--apply", action="store_true")
        parser.add_argument("--confirm", help="Confirmação WRITE")
        parser.add_argument("--rollback", action="store_true")
        parser.add_argument("--test", action="store_true")
        args = parser.parse_args()

        if args.rollback:
            rollback()
        elif args.test:
            test_dispatcher()
        elif args.apply and args.confirm == "WRITE":
            install()
        else:
            print("Uso: --apply --confirm WRITE  |  --rollback  |  --test")
            print("  --apply --confirm WRITE  : instala correção")
            print("  --rollback               : restaura backups")
            print("  --test                   : testa dispatcher")

if __name__ == "__main__":
    main()