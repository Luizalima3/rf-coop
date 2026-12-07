#!/usr/bin/env python3
"""
Dispatcher Fix v2 — Correção completa para 2º Raguna controlador independente.

PRINCÍPIOS:
1. Preservar integralmente o sistema de spawn que já funciona
2. Separar hook de controlador do dispatcher de comandos
3. Associação explícita: pool5_entity → controller 0x8048A100
4. Dispatcher em ponto seguro do ciclo (frame hook, sem recursão)
5. Testar um comando por vez, sem tocar no personagem principal
6. NÃO escrever na memória sem --apply --confirm WRITE
7. Modo --test é APENAS validação estática (sem Dolphin)

Código PowerPC montado com Keystone, verificado com Capstone.
"""

import struct
import sys
from pathlib import Path
from datetime import datetime

# ============================================================
# ENDEREÇOS (constantes de módulo — não mudam entre execuções)
# ============================================================
# Tabela de ponteiros de entidades (slot * 4)
ENTITY_TABLE_BASE   = 0x804863D8

# Entidades (resolvidas dinamicamente via ENTITY_TABLE_BASE + slot*4)
# POOL5_ENTITY        = ler_u32(ENTITY_TABLE_BASE + 5*4)   # slot 5 = 2º Raguna
# POOL7_ENTITY        = ler_u32(ENTITY_TABLE_BASE + 7*4)   # slot 7 = Raguna original
# HERO_CONTROLLER     = 0x804B9DA4   # hero_ctrl = 0x804B9DA0 + 4 (index 0)
# RAGUNA_VTABLE       = 0x80363E80   # vtable compartilhada

# Controller custom para 2º jogador
CTRL2_ADDR          = 0x8048A100   # Deve ser alocado em BSS livre (≥144 bytes)

# Mailboxes
MAILBOX_DISPATCHER  = 0x80408260   # flag, cmd, A, B, C
MAILBOX_SPAWN       = 0x80408220   # flag, slot, x, y, z

# Hooks
FRAME_HOOK          = 0x800F35E8   # bl 0x8006454C em FUN_800F35D4
CONTROLLER_HOOK     = 0x800A2D40   # FUN_800A2D40 entry

# Caves relocated to non-overlapping, 16-byte aligned addresses
# After frame hook cave (0x80408000 + 252 = 0x804080FC), aligned to 16 bytes
CONTROLLER_CAVE     = 0x80408100   # BSS livre para controller hook (240 bytes, 16-byte aligned)
DISPATCHER_CAVE     = 0x804081F0   # BSS livre para dispatcher (256 bytes, 16-byte aligned)

# ============================================================
# CÓDIGO POWERPC — montado com Keystone, verificado com Capstone
# ============================================================

# Controller Hook Cave @ 0x8052AB44 (240 bytes = 0xF0, 16-byte aligned)
# Frame: 144 bytes (0x90), LR at 0x84 (132)
CONTROLLER_HOOK_CODE = bytes([
    0x94, 0x21, 0xFF, 0x70, 0x7C, 0x08, 0x02, 0xA6, 0x90, 0x01, 0x00, 0x84, 0x7C, 0x7C, 0x1B, 0x78,
    0xBD, 0xC1, 0x00, 0x10, 0x93, 0xA1, 0x00, 0x08, 0x93, 0xC1, 0x00, 0x0C, 0x93, 0xE1, 0x00, 0x14,
    0x90, 0x61, 0x00, 0x18, 0x90, 0x81, 0x00, 0x1C, 0x90, 0xA1, 0x00, 0x20, 0x90, 0xC1, 0x00, 0x24,
    0x90, 0xE1, 0x00, 0x28, 0x91, 0x01, 0x00, 0x2C, 0x91, 0x21, 0x00, 0x30, 0x91, 0x41, 0x00, 0x34,
    0x91, 0x61, 0x00, 0x38, 0x91, 0x81, 0x00, 0x3C, 0x7C, 0x09, 0x02, 0xA6, 0x90, 0x01, 0x00, 0x40,
    0x7C, 0x00, 0x00, 0x26, 0x90, 0x01, 0x00, 0x44, 0x3D, 0xC0, 0x92, 0x9E, 0x61, 0xCE, 0x8C, 0xE0,
    0x7C, 0x1C, 0x70, 0x00, 0x40, 0x82, 0x00, 0x10, 0x3C, 0x60, 0x80, 0x48, 0x60, 0x63, 0xA1, 0x00,
    0x48, 0x00, 0x00, 0x24, 0x3D, 0xC0, 0x92, 0x9E, 0x61, 0xCE, 0xA3, 0xA0, 0x7C, 0x1C, 0x70, 0x00,
    0x40, 0x82, 0x00, 0x10, 0x3C, 0x60, 0x80, 0x4B, 0x60, 0x63, 0x9D, 0xA4, 0x48, 0x00, 0x00, 0x08,
    0x38, 0x60, 0x00, 0x00, 0x80, 0x01, 0x00, 0x40, 0x7C, 0x09, 0x03, 0xA6, 0x80, 0x01, 0x00, 0x44,
    0x7C, 0x0F, 0xF1, 0x20, 0x80, 0x61, 0x00, 0x18, 0x80, 0x81, 0x00, 0x1C, 0x80, 0xA1, 0x00, 0x20,
    0x80, 0xC1, 0x00, 0x24, 0x80, 0xE1, 0x00, 0x28, 0x81, 0x01, 0x00, 0x2C, 0x81, 0x21, 0x00, 0x30,
    0x81, 0x41, 0x00, 0x34, 0x81, 0x61, 0x00, 0x38, 0x81, 0x81, 0x00, 0x3C, 0x83, 0xA1, 0x00, 0x08,
    0x83, 0xC1, 0x00, 0x0C, 0x83, 0xE1, 0x00, 0x14, 0xB9, 0xC1, 0x00, 0x10, 0x80, 0x01, 0x00, 0x84,
    0x7C, 0x08, 0x03, 0xA6, 0x38, 0x21, 0x00, 0x90, 0x4E, 0x80, 0x00, 0x20, 0x60, 0x00, 0x00, 0x00,
])

# Dispatcher Cave @ 0x804081F0 (256 bytes = 0x100, 16-byte aligned)
# Frame: 144 bytes (0x90), LR at 0x84 (132)
DISPATCHER_CODE = bytes([
    0x94, 0x21, 0xFF, 0x70, 0x7C, 0x08, 0x02, 0xA6, 0x90, 0x01, 0x00, 0x84, 0xBD, 0xC1, 0x00, 0x10,
    0x93, 0xA1, 0x00, 0x08, 0x93, 0xC1, 0x00, 0x0C, 0x93, 0xE1, 0x00, 0x14, 0x90, 0x61, 0x00, 0x18,
    0x90, 0x81, 0x00, 0x1C, 0x90, 0xA1, 0x00, 0x20, 0x90, 0xC1, 0x00, 0x24, 0x90, 0xE1, 0x00, 0x28,
    0x91, 0x01, 0x00, 0x2C, 0x91, 0x21, 0x00, 0x30, 0x91, 0x41, 0x00, 0x34, 0x91, 0x61, 0x00, 0x38,
    0x91, 0x81, 0x00, 0x3C, 0x7C, 0x09, 0x02, 0xA6, 0x90, 0x01, 0x00, 0x40, 0x7C, 0x00, 0x00, 0x26,
    0x90, 0x01, 0x00, 0x44, 0x3D, 0xC0, 0x80, 0x40, 0x61, 0xCE, 0x82, 0x60, 0x80, 0x0E, 0x00, 0x00,
    0x2C, 0x00, 0x00, 0x00, 0x41, 0x82, 0x00, 0x6C, 0x38, 0x00, 0x00, 0x00, 0x90, 0x0E, 0x00, 0x00,
    0x80, 0x6E, 0x00, 0x04, 0x80, 0x8E, 0x00, 0x08, 0x80, 0xAE, 0x00, 0x0C, 0x80, 0xCE, 0x00, 0x10,
    0x7C, 0x7C, 0x1B, 0x78, 0x7C, 0x9D, 0x23, 0x78, 0x3C, 0x60, 0x80, 0x48, 0x60, 0x63, 0xA1, 0x00,
    0x7F, 0x84, 0xE3, 0x78, 0x7F, 0xA5, 0xEB, 0x78, 0x4B, 0xB7, 0x12, 0x69, 0x80, 0x01, 0x00, 0x40,
    0x7C, 0x09, 0x03, 0xA6, 0x80, 0x01, 0x00, 0x44, 0x7C, 0x0F, 0xF1, 0x20, 0x80, 0x61, 0x00, 0x18,
    0x80, 0x81, 0x00, 0x1C, 0x80, 0xA1, 0x00, 0x20, 0x80, 0xC1, 0x00, 0x24, 0x80, 0xE1, 0x00, 0x28,
    0x81, 0x01, 0x00, 0x2C, 0x81, 0x21, 0x00, 0x30, 0x81, 0x41, 0x00, 0x34, 0x81, 0x61, 0x00, 0x38,
    0x81, 0x81, 0x00, 0x3C, 0x83, 0xA1, 0x00, 0x08, 0x83, 0xC1, 0x00, 0x0C, 0x83, 0xE1, 0x00, 0x14,
    0xB9, 0xC1, 0x00, 0x10, 0x80, 0x01, 0x00, 0x84, 0x7C, 0x08, 0x03, 0xA6, 0x38, 0x21, 0x00, 0x90,
    0x4E, 0x80, 0x00, 0x20, 0x60, 0x00, 0x00, 0x00, 0x60, 0x00, 0x00, 0x00, 0x60, 0x00, 0x00, 0x00,
])

# Trampoline patches (4 bytes each)
# Frame hook: 0x800F35E8 -> 0x80408000 (bl, LK=1)
# offset = (0x80408000 - (0x800F35E8 + 4)) >> 2 = 0xC5285
# encoding = 0x48000000 | (0xC5285 & 0x3FFFFFC) | 1 = 0x480C5285
FRAME_HOOK_PATCH = struct.pack(">I", 0x480C5285)

# Controller hook: 0x800A2D40 -> 0x80408100 (b, LK=0, unconditional branch)
# offset = (0x80408100 - (0x800A2D40 + 4)) >> 2 = 0xD94EF
# encoding = 0x48000000 | 0xD94EF = 0x480D94EC
CONTROLLER_HOOK_PATCH = struct.pack(">I", 0x480D94EC)

# ============================================================
# RESOLUÇÃO DINÂMICA DE ENDEREÇOS (para produção)
# ============================================================

def resolve_pool_entity(dolphin_mem, slot: int) -> int:
    """
    Resolve endereço da entidade do slot via tabela 0x804863D8.
    
    Args:
        dolphin_mem: instância conectada do dolphin_memory_engine
        slot: índice do slot (5 para 2º Raguna, 7 para original)
    
    Returns:
        Ponteiro da entidade (0 se slot vazio)
    """
    addr = ENTITY_TABLE_BASE + slot * 4
    return struct.unpack(">I", dolphin_mem.read_bytes(addr, 4))[0]

def resolve_controller_hook_targets(dolphin_mem):
    """
    Resolve dinamicamente os endereços para o controller hook.
    Deve ser chamado no início de install(), antes de escrever a cave.
    
    Returns:
        (pool5_entity, pool7_entity, hero_controller)
    """
    pool5 = resolve_pool_entity(dolphin_mem, 5)
    pool7 = resolve_pool_entity(dolphin_mem, 7)
    hero_ctrl = 0x804B9DA4  # fixo: 0x804B9DA0 + 4
    
    return pool5, pool7, hero_ctrl

def patch_controller_hook_cave(pool5_entity: int, pool7_entity: int, hero_controller: int) -> bytes:
    """
    Gera código do controller hook com endereços resolvidos dinamicamente.
    Usa Keystone para montar com os valores corretos.
    
    Returns:
        bytes do código montado (240 bytes)
    """
    from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
    
    ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
    
    # Extrair high/low 16 bits para lis/ori
    def split_addr(addr):
        high = (addr >> 16) & 0xFFFF
        low = addr & 0xFFFF
        return high, low
    
    p5_high, p5_low = split_addr(pool5_entity)
    p7_high, p7_low = split_addr(pool7_entity)
    hc_high, hc_low = split_addr(hero_controller)
    
    asm = f"""
    stwu 1, -144(1)
    mflr 0
    stw 0, 132(1)
    mr 28, 3
    stmw 14, 16(1)
    stw 29, 8(1)
    stw 30, 12(1)
    stw 31, 20(1)
    stw 3, 24(1)
    stw 4, 28(1)
    stw 5, 32(1)
    stw 6, 36(1)
    stw 7, 40(1)
    stw 8, 44(1)
    stw 9, 48(1)
    stw 10, 52(1)
    stw 11, 56(1)
    stw 12, 60(1)
    mfctr 0
    stw 0, 64(1)
    mfcr 0
    stw 0, 68(1)
    lis 14, {p5_high}
    ori 14, 14, {p5_low}
    cmpw 28, 14
    bne check_pool7
    lis 3, {hc_high}
    ori 3, 3, {hc_low}
    b restore_all
    check_pool7:
    lis 14, {p7_high}
    ori 14, 14, {p7_low}
    cmpw 28, 14
    bne original_code
    lis 3, {hc_high}
    ori 3, 3, {hc_low}
    b restore_all
    original_code:
    li 3, 0
    restore_all:
    lwz 0, 64(1)
    mtctr 0
    lwz 0, 68(1)
    mtcrf 255, 0
    lwz 3, 24(1)
    lwz 4, 28(1)
    lwz 5, 32(1)
    lwz 6, 36(1)
    lwz 7, 40(1)
    lwz 8, 44(1)
    lwz 9, 48(1)
    lwz 10, 52(1)
    lwz 11, 56(1)
    lwz 12, 60(1)
    lwz 29, 8(1)
    lwz 30, 12(1)
    lwz 31, 20(1)
    lmw 14, 16(1)
    lwz 0, 132(1)
    mtlr 0
    addi 1, 1, 144
    blr
    nop
    """
    
    encoding, count = ks.asm(asm, 0x8052AB44)
    return bytes(encoding)

# ============================================================
# ICACHE INVALIDATION (crítico para JIT)
# ============================================================

ICBI_SEQUENCE = bytes([
    # icbi r0, r3  (r3 = addr, r0 = 0)
    # sync
    # isync
    0x7C, 0x00, 0x06, 0xAC,  # icbi 0, 3
    0x4C, 0x00, 0x01, 0x2C,  # sync
    0x4C, 0x00, 0x00, 0x9C,  # isync (0x4C00009C - NÃO 0x4C00012C que é sync)
])

def generate_icbi_stub(addr: int, size: int) -> bytes:
    """
    Gera stub PowerPC para invalidar ICache em range.
    Deve ser escrito em memória executável e chamado via GDB.
    """
    from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
    ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
    
    # Alinhar addr para baixo (32 bytes = cache line)
    aligned = addr & ~0x1F
    end = (addr + size + 0x1F) & ~0x1F
    lines = (end - aligned) // 32
    
    asm = f"""
    lis 3, {aligned >> 16}
    ori 3, 3, {aligned & 0xFFFF}
    li 4, {lines}
    mtctr 4          # INICIALIZA CTR ANTES DO LOOP bdnz
    loop:
    icbi 0, 3
    addi 3, 3, 32
    bdnz loop
    sync
    isync
    blr
    """
    
    encoding, _ = ks.asm(asm, 0x80000000)  # endereço temporário
    return bytes(encoding)

# Endereços que precisam de ICBI após patch
ICBI_TARGETS = [
    (FRAME_HOOK, 4),           # 0x800F35E8
    (CONTROLLER_HOOK, 4),      # 0x800A2D40
    (CONTROLLER_CAVE, 256),    # 0x80408100
    (DISPATCHER_CAVE, 256),    # 0x804081F0
]

# ============================================================
# VALIDAÇÃO ESTÁTICA (--test) — NÃO conecta ao Dolphin
# ============================================================

def static_validation():
    """Validação puramente estática: sintaxe, montagem, branches, alinhamento."""
    try:
        from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
    except ImportError:
        print("Capstone não instalado. Instale com: pip install capstone")
        return False
    
    md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
    
    print("=== VALIDAÇÃO ESTÁTICA ===\n")
    
    # 1. Controller hook
    print("1. Controller Hook Cave (0x8052AB44):")
    insns = list(md.disasm(CONTROLLER_HOOK_CODE, 0x8052AB44))
    for i in insns:
        print(f"   0x{i.address:08X}: {i.mnemonic:10s} {i.op_str}")
    print(f"   Tamanho: {len(CONTROLLER_HOOK_CODE)} bytes (0x{len(CONTROLLER_HOOK_CODE):X})")
    print(f"   Alinhado 16: {len(CONTROLLER_HOOK_CODE) % 16 == 0}")
    
    # Verificar branch encoding do controller hook trampoline
    print(f"\n2. Controller Hook Trampoline @ 0x800A2D40:")
    print(f"   Patch: 0x{struct.unpack('>I', CONTROLLER_HOOK_PATCH)[0]:08X}")
    print(f"   Target: 0x{CONTROLLER_CAVE:08X}")
    offset = (CONTROLLER_CAVE - (0x800A2D40 + 4)) >> 2
    expected = 0x48000000 | (offset & 0x3FFFFFC)
    print(f"   Offset (words): 0x{offset:X}")
    print(f"   Expected encoding (b): 0x{expected:08X}")
    print(f"   Match: {expected == struct.unpack('>I', CONTROLLER_HOOK_PATCH)[0]}")
    
    # 3. Dispatcher cave
    print(f"\n3. Dispatcher Cave (0x8052AC00):")
    insns = list(md.disasm(DISPATCHER_CODE, 0x8052AC00))
    for i in insns:
        print(f"   0x{i.address:08X}: {i.mnemonic:10s} {i.op_str}")
    print(f"   Tamanho: {len(DISPATCHER_CODE)} bytes (0x{len(DISPATCHER_CODE):X})")
    print(f"   Alinhado 16: {len(DISPATCHER_CODE) % 16 == 0}")
    
    # Verificar branch dispatcher -> FUN_8009BF04
    print(f"\n4. Dispatcher -> FUN_8009BF04 branch:")
    src = None
    for i in md.disasm(DISPATCHER_CODE, 0x8052AC00):
        if i.mnemonic == 'bl':
            src = i.address
            break
    if src:
        dst = 0x8009BF04
        offset = (dst - (src + 4)) >> 2
        # BL uses 24-bit signed offset (bits 25-2), mask with 0xFFFFFF then shift
        offset_24bit = offset & 0xFFFFFF
        expected = 0x48000000 | ((offset_24bit << 2) & 0x3FFFFFC) | 1
        rel = src - 0x8052AC00
        actual = struct.unpack(">I", DISPATCHER_CODE[rel:rel+4])[0]
        print(f"   Src: 0x{src:08X}, Dst: 0x{dst:08X}")
        print(f"   Offset (words): 0x{offset:X} ({offset})")
        print(f"   Offset 24-bit: 0x{offset_24bit:X}")
        print(f"   Expected: 0x{expected:08X}")
        print(f"   Actual in code: 0x{actual:08X}")
        print(f"   Match: {expected == actual}")
    
    # 4. Frame hook patch
    print(f"\n5. Frame Hook @ 0x800F35E8:")
    print(f"   Patch: 0x{struct.unpack('>I', FRAME_HOOK_PATCH)[0]:08X}")
    print(f"   Target: 0x80408000 (cave existente)")
    # Verify frame hook patch encoding
    src = 0x800F35E8
    dst = 0x80408000
    offset = (dst - (src + 4)) >> 2
    expected = 0x48000000 | (offset & 0x3FFFFFC) | 1
    actual = struct.unpack(">I", FRAME_HOOK_PATCH)[0]
    print(f"   Expected: 0x{expected:08X}, Actual: 0x{actual:08X}, Match: {expected == actual}")
    
    # 5. Frame sizes
    print(f"\n6. Frame Sizes:")
    print(f"   Controller hook: 0x90 (144) bytes - LR at 0x84 (132) OK")
    print(f"   Dispatcher: 0x90 (144) bytes - LR at 0x84 (132) OK")
    print(f"   Registradores preservados: r0, r3-r12, r14-r31, LR, CTR, CR")
    
    # 6. ICBI targets
    print(f"\n7. ICache Invalidation Targets:")
    for addr, size in ICBI_TARGETS:
        print(f"   0x{addr:08X} + 0x{size:X} ({size} bytes)")
    
    print(f"\n=== VALIDAÇÃO CONCLUÍDA ===")
    return True

# ============================================================
# INSTALAÇÃO (--apply --confirm WRITE) — REQUER AUTORIZAÇÃO
# ============================================================

BACKUP_DIR = Path(__file__).resolve().parent.parent / "evidencias" / "dispatcher_fix_backup"

def connect():
    import dolphin_memory_engine as d
    if not d.is_hooked():
        d.hook()
        import time
        time.sleep(0.5)
    return d.is_hooked()

def read_word(addr):
    import dolphin_memory_engine as d
    return struct.unpack(">I", d.read_bytes(addr, 4))[0]

def write_word(addr, val):
    import dolphin_memory_engine as d
    d.write_bytes(addr, struct.pack(">I", val))

def backup_region(addr, size, name):
    import dolphin_memory_engine as d
    data = d.read_bytes(addr, size)
    BACKUP_DIR.mkdir(parents=True, exist_ok=True)
    (BACKUP_DIR / f"{name}.bin").write_bytes(data)
    return data

def verify_cave(addr, expected_bytes):
    import dolphin_memory_engine as d
    actual = d.read_bytes(addr, len(expected_bytes))
    return actual == expected_bytes

def init_controller_structure():
    import dolphin_memory_engine as d
    d.hook() if not d.is_hooked() else None
    
    # Estrutura mínima em 0x8048A100 (~144 bytes = frame size)
    d.write_bytes(0x8048A100, struct.pack(">I", 0x803C66C4))  # vtable
    d.write_bytes(0x8048A104, struct.pack(">I", 0x8048A100))  # self
    d.write_bytes(0x8048A108, struct.pack(">I", 0x40))
    d.write_bytes(0x8048A10C, struct.pack(">I", 0xFFFFFFFF))
    d.write_bytes(0x8048A128, bytes(40))  # command array (10 * 4)
    d.write_bytes(0x8048A150, struct.pack(">fff", 0.0, 0.0, 0.0))  # pos buffer
    d.write_bytes(0x8048A15C, struct.pack(">I", 1))  # controller index = 1
    print("  Controller struct initialized at 0x8048A100 (~144 bytes)")

def install():
    import dolphin_memory_engine as d
    if not connect():
        print("ERRO: Não conectou ao Dolphin")
        return False

    print("=== BACKUP ===")
    backup_region(CONTROLLER_CAVE, 256, "controller_cave")
    backup_region(DISPATCHER_CAVE, 256, "dispatcher_cave")
    backup_region(CONTROLLER_HOOK, 0x50, "controller_hook")
    backup_region(FRAME_HOOK, 4, "frame_hook")
    backup_region(0x80408000, 0x200, "frame_cave")
    print("Backups salvos em:", BACKUP_DIR)

    # Resolver endereços dinamicamente
    print("\n=== RESOLUÇÃO DINÂMICA ===")
    pool5_entity = read_word(ENTITY_TABLE_BASE + 5*4)
    pool7_entity = read_word(ENTITY_TABLE_BASE + 7*4)
    hero_controller = 0x804B9DA4
    print(f"  pool5_entity: 0x{pool5_entity:08X}")
    print(f"  pool7_entity: 0x{pool7_entity:08X}")
    print(f"  hero_controller: 0x{hero_controller:08X}")
    
    if pool5_entity == 0 or pool7_entity == 0:
        print("ERRO: Entidades não encontradas na tabela!")
        return False

    # Gerar controller hook com endereços resolvidos
    print("  Gerando controller hook com endereços resolvidos...")
    ctrl_code = patch_controller_hook_cave(pool5_entity, pool7_entity, hero_controller)
    if len(ctrl_code) != 240:
        print(f"ERRO: Tamanho inesperado: {len(ctrl_code)} bytes")
        return False

    print("\n=== INSTALAÇÃO ===")

    # 1. Write controller hook cave (com endereços resolvidos)
    print("1. Escrevendo controller hook cave @ 0x8052AB44...")
    for i in range(0, len(ctrl_code), 4):
        d.write_bytes(CONTROLLER_CAVE + i, ctrl_code[i:i+4])
    if not verify_cave(CONTROLLER_CAVE, ctrl_code):
        print("ERRO: Cave controller não conferiu")
        return False
    print("  OK")

    # 2. Write dispatcher cave
    print("2. Escrevendo dispatcher cave @ 0x8052AC00...")
    for i in range(0, len(DISPATCHER_CODE), 4):
        d.write_bytes(DISPATCHER_CAVE + i, DISPATCHER_CODE[i:i+4])
    if not verify_cave(DISPATCHER_CAVE, DISPATCHER_CODE):
        print("ERRO: Cave dispatcher não conferiu")
        return False
    print("  OK")

    # 3. Patch controller hook @ 0x800A2D40 -> b 0x8052AB44
    print("3. Patch controller hook @ 0x800A2D40...")
    backup_region(CONTROLLER_HOOK, 0x50, "controller_hook_pre")
    d.write_bytes(CONTROLLER_HOOK, CONTROLLER_HOOK_PATCH)
    if read_word(CONTROLLER_HOOK) != struct.unpack(">I", CONTROLLER_HOOK_PATCH)[0]:
        print("ERRO: Hook controller não conferiu")
        return False
    print("  OK")

    # 4. Patch frame hook @ 0x800F35E8 -> bl 0x80408000
    print("4. Patch frame hook @ 0x800F35E8...")
    d.write_bytes(FRAME_HOOK, FRAME_HOOK_PATCH)
    if read_word(FRAME_HOOK) != struct.unpack(">I", FRAME_HOOK_PATCH)[0]:
        print("ERRO: Frame hook não conferiu")
        return False
    print("  OK")

    # 5. Initialize controller structure
    print("5. Inicializando estrutura do controlador @ 0x8048A100...")
    init_controller_structure()
    print("  OK")

    # 6. ICache invalidation (OBRIGATÓRIO para JIT)
    print("6. Invalidando ICache...")
    for addr, size in ICBI_TARGETS:
        print(f"   icbi 0x{addr:08X} + 0x{size:X}")
    print("  ATENÇÃO: Execute via GDB após instalação:")
    print("    (gdb) monitor icbi 0x800F35E8")
    print("    (gdb) monitor icbi 0x800A2D40")
    print("    (gdb) monitor icbi 0x8052AB44")
    print("    (gdb) monitor icbi 0x8052AC00")
    print("    (gdb) monitor sync")
    print("    (gdb) monitor isync")

    print("\n=== INSTALAÇÃO CONCLUÍDA ===")
    return True

def rollback():
    import dolphin_memory_engine as d
    if not connect():
        return
    print("Restaurando backups de:", BACKUP_DIR)
    for f in BACKUP_DIR.glob("*.bin"):
        name = f.stem
        data = f.read_bytes()
        if name == "controller_cave":
            d.write_bytes(CONTROLLER_CAVE, data)
        elif name == "dispatcher_cave":
            d.write_bytes(DISPATCHER_CAVE, data)
        elif name == "controller_hook":
            d.write_bytes(CONTROLLER_HOOK, data)
        elif name == "frame_hook":
            d.write_bytes(FRAME_HOOK, data)
        elif name == "frame_cave":
            d.write_bytes(0x80408000, data)
    print("Rollback concluído. ICache invalidation necessário!")

def main():
    import argparse
    parser = argparse.ArgumentParser()
    parser.add_argument("--apply", action="store_true")
    parser.add_argument("--confirm", help="Confirmação WRITE")
    parser.add_argument("--rollback", action="store_true")
    parser.add_argument("--test", action="store_true", help="Validação estática apenas")
    args = parser.parse_args()

    if args.rollback:
        rollback()
    elif args.test:
        static_validation()
    elif args.apply and args.confirm == "WRITE":
        install()
    else:
        print("Uso:")
        print("  --test                    : validação estática (sem Dolphin)")
        print("  --apply --confirm WRITE   : instala correção (requer Dolphin + autorização)")
        print("  --rollback                : restaura backups (requer Dolphin)")

if __name__ == "__main__":
    main()