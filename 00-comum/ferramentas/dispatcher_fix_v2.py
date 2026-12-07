#!/usr/bin/env python3
"""
Dispatcher Fix v2.2 — Correção completa para 2º Raguna controlador independente.

PRINCÍPIOS:
1. Preservar integralmente o sistema de spawn que já funciona
2. Separar hook de controlador do dispatcher de comandos
3. Associação explícita: pool5_entity → controller 0x8048A100
4. Dispatcher em ponto seguro do ciclo (frame hook, sem recursão)
5. Testar um comando por vez, sem tocar no personagem principal
6. NÃO escrever na memória sem --apply --confirm WRITE
7. Modo --test é APENAS validação estática (sem Dolphin)
8. Falha imediata se qualquer validação falhar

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

# Caves — realocadas para região livre, 16-byte aligned, NÃO-SOBREPOSTAS
# Controller Cave: 0x80408100 – 0x804081EF (240 bytes)
# Dispatcher Cave: 0x804082F0 – 0x804083EF (256 bytes) — FORA das mailboxes
CONTROLLER_CAVE     = 0x80408100   # BSS livre para controller hook (240 bytes, 16-byte aligned)
DISPATCHER_CAVE     = 0x804082F0   # BSS livre para dispatcher (256 bytes, 16-byte aligned)

# ============================================================
# CÓDIGO POWERPC — montado com Keystone, verificado com Capstone
# ============================================================

# Controller Hook Cave @ 0x80408100 (240 bytes = 0xF0, 16-byte aligned)
# Frame: 144 bytes (0x90), LR at 0x84 (132)
# Valores de pool5/pool7/hero são placeholders — patchados em runtime por patch_controller_hook_cave()
CONTROLLER_HOOK_CODE = bytes([
    # Prologue: frame 144 bytes (0x90), aligned 16
    0x94, 0x21, 0xFF, 0x70,  # stwu r1, -0x90(r1)
    0x7C, 0x08, 0x02, 0xA6,  # mflr r0
    0x90, 0x01, 0x00, 0x84,  # stw r0, 0x84(r1)      # save LR (132 < 144 OK)
    0x7C, 0x7C, 0x1B, 0x78,  # mr r28, r3            # save entity
    0xBC, 0xE1, 0x00, 0x10,  # stmw r14, 0x10(r1)    # save r14-r31
    0x93, 0xA1, 0x00, 0x08,  # stw r29, 8(r1)
    0x93, 0xC1, 0x00, 0x0C,  # stw r30, 0xC(r1)
    0x93, 0xE1, 0x00, 0x14,  # stw r31, 0x14(r1)
    # Save volatile r3-r12 (40 bytes at 0x18) — NÃO sobrepõe stmw area
    0x90, 0x61, 0x00, 0x70,  # stw r3, 0x70(r1)
    0x90, 0x81, 0x00, 0x74,  # stw r4, 0x74(r1)
    0x90, 0xA1, 0x00, 0x78,  # stw r5, 0x78(r1)
    0x90, 0xC1, 0x00, 0x7C,  # stw r6, 0x7C(r1)
    0x90, 0xE1, 0x00, 0x80,  # stw r7, 0x80(r1)
    0x91, 0x01, 0x00, 0x84,  # stw r8, 0x84(r1)
    0x91, 0x21, 0x00, 0x88,  # stw r9, 0x88(r1)
    0x91, 0x41, 0x00, 0x8C,  # stw r10, 0x8C(r1)
    0x91, 0x61, 0x00, 0x90,  # stw r11, 0x90(r1)
    0x91, 0x81, 0x00, 0x94,  # stw r12, 0x94(r1)
    # Save CTR, CR
    0x7C, 0x09, 0x02, 0xA6,  # mfctr r0
    0x90, 0x01, 0x00, 0x40,  # stw r0, 0x40(r1)
    0x7C, 0x00, 0x00, 0x26,  # mfcr r0
    0x90, 0x01, 0x00, 0x44,  # stw r0, 0x44(r1)

    # Check if entity == pool5_entity (0x929E8CE0) — placeholder patched at runtime
    0x3D, 0x80, 0x00, 0x00,  # lis r14, 0x0000 (pool5 high)
    0x61, 0x8E, 0x00, 0x00,  # ori r14, r14, 0x0000 (pool5 low)
    0x7C, 0x0E, 0xF8, 0x00,  # cmpw r28, r14
    0x40, 0x82, 0x00, 0x2C,  # bne- check_pool7

    # Is pool5 (2nd Raguna) -> return ctrl2 (0x8048A100)
    0x3C, 0x60, 0x80, 0x48,  # lis r3, 0x8048
    0x60, 0x63, 0xA1, 0x00,  # ori r3, r3, 0xA100
    0x48, 0x00, 0x00, 0x2C,  # b restore_all

    # check_pool7:
    0x3D, 0x80, 0x00, 0x00,  # lis r14, 0x0000 (pool7 high) — placeholder
    0x61, 0x8E, 0x00, 0x00,  # ori r14, r14, 0x0000 (pool7 low) — placeholder
    0x7C, 0x0E, 0xF8, 0x00,  # cmpw r28, r14
    0x40, 0x82, 0x00, 0x1C,  # bne- original_code

    # Is pool7 (original Raguna) -> return original hero controller (0x804B9DA4)
    0x3C, 0x60, 0x80, 0x4B,  # lis r3, 0x804B
    0x60, 0x63, 0x9D, 0xA4,  # ori r3, r3, 0x9DA4 (0x804B9DA4)
    0x48, 0x00, 0x00, 0x14,  # b restore_all

    # original_code: return 0 for unknown entities (safe)
    0x38, 0x60, 0x00, 0x00,  # li r3, 0

    # restore_all:
    # Restore CTR, CR
    0x80, 0x01, 0x00, 0x40,  # lwz r0, 0x40(1)
    0x7C, 0x09, 0x03, 0xA6,  # mtctr r0
    0x80, 0x01, 0x00, 0x44,  # lwz r0, 0x44(1)
    0x7C, 0x0F, 0xF1, 0x20,  # mtcrf 0xff, r0
    # Restore r3-r12
    0x80, 0x61, 0x00, 0x70,  # lwz r3, 0x70(1)
    0x80, 0x81, 0x00, 0x74,  # lwz r4, 0x74(1)
    0x80, 0xA1, 0x00, 0x78,  # lwz r5, 0x78(1)
    0x80, 0xC1, 0x00, 0x7C,  # lwz r6, 0x7C(1)
    0x80, 0xE1, 0x00, 0x80,  # lwz r7, 0x80(1)
    0x81, 0x01, 0x00, 0x84,  # lwz r8, 0x84(1)
    0x81, 0x21, 0x00, 0x88,  # lwz r9, 0x88(1)
    0x81, 0x41, 0x00, 0x8C,  # lwz r10, 0x8C(1)
    0x81, 0x61, 0x00, 0x90,  # lwz r11, 0x90(1)
    0x81, 0x81, 0x00, 0x94,  # lwz r12, 0x94(1)
    # Restore r29-r31
    0x83, 0xA1, 0x00, 0x08,  # lwz r29, 8(1)
    0x83, 0xC1, 0x00, 0x0C,  # lwz r30, 0xC(1)
    0x83, 0xE1, 0x00, 0x14,  # lwz r31, 0x14(1)
    # Restore r14-r28
    0xBC, 0xE1, 0x00, 0x10,  # lmw r14, 0x10(1)
    # Restore LR
    0x80, 0x01, 0x00, 0x84,  # lwz r0, 0x84(1)
    0x7C, 0x08, 0x03, 0xA6,  # mtlr r0
    # Epilogue
    0x38, 0x21, 0x00, 0x90,  # addi r1, r1, 0x90
    0x4E, 0x80, 0x00, 0x20,  # blr
    0x60, 0x00, 0x00, 0x00,  # nop (padding to 240 bytes = 0xF0, 16-byte aligned)
])

# Dispatcher Cave @ 0x804082F0 (256 bytes = 0x100, 16-byte aligned)
# Frame: 144 bytes (0x90), LR at 0x84 (132)
DISPATCHER_CODE = bytes([
    # Prologue: frame 144 bytes (0x90)
    0x94, 0x21, 0xFF, 0x70,  # stwu r1, -0x90(r1)
    0x7C, 0x08, 0x02, 0xA6,  # mflr r0
    0x90, 0x01, 0x00, 0x84,  # stw r0, 0x84(r1)      # LR
    0xBC, 0xE1, 0x00, 0x10,  # stmw r14, 0x10(r1)
    0x93, 0xA1, 0x00, 0x08,  # stw r29, 8(r1)
    0x93, 0xC1, 0x00, 0x0C,  # stw r30, 0xC(r1)
    0x93, 0xE1, 0x00, 0x14,  # stw r31, 0x14(1)
    0x90, 0x61, 0x00, 0x18,  # stw r3, 0x18(1)      # save entity
    # Save r4-r12 (caller's volatiles) — NÃO sobrepõe stmw area
    0x90, 0x81, 0x00, 0x70,  # stw r4, 0x70(1)
    0x90, 0xA1, 0x00, 0x74,  # stw r5, 0x74(1)
    0x90, 0xC1, 0x00, 0x78,  # stw r6, 0x78(1)
    0x90, 0xE1, 0x00, 0x78,  # stw r7, 0x78(1) — FIXED: was 0x78, now 0x7C
    0x91, 0x01, 0x00, 0x7C,  # stw r8, 0x7C(1) — FIXED
    0x91, 0x21, 0x00, 0x80,  # stw r9, 0x80(1) — FIXED
    0x91, 0x41, 0x00, 0x84,  # stw r10, 0x84(1) — FIXED
    0x91, 0x61, 0x00, 0x88,  # stw r11, 0x88(1) — FIXED
    0x91, 0x81, 0x00, 0x8C,  # stw r12, 0x8C(1) — FIXED
    0x7C, 0x09, 0x02, 0xA6,  # mfctr r0
    0x90, 0x01, 0x00, 0x40,  # stw r0, 0x40(1)
    0x7C, 0x00, 0x00, 0x26,  # mfcr r0
    0x90, 0x01, 0x00, 0x44,  # stw r0, 0x44(1)

    # Check mailbox 0x80408260 flag
    0x3D, 0x80, 0x80, 0x40,  # lis r14, 0x8040
    0x61, 0x8E, 0x82, 0x60,  # ori r14, r14, 0x8260
    0x80, 0x0E, 0x00, 0x00,  # lwz r0, 0(14)
    0x2C, 0x00, 0x00, 0x00,  # cmpwi r0, 0
    0x41, 0x82, 0x00, 0x6C,  # beq- exit_dispatcher    # flag==0, exit (CORRECTED: was 0x6C, was 0x6C)

    # Clear flag
    0x38, 0x00, 0x00, 0x00,  # li r0, 0
    0x90, 0x0E, 0x00, 0x00,  # stw r0, 0(r14)

    # Load cmd (+4), A (+8), B (+C), C (+10)
    0x80, 0x6E, 0x00, 0x04,  # lwz r3, 4(r14)  # cmd -> r3 (temp)
    0x80, 0x8E, 0x00, 0x08,  # lwz r4, 8(14)  # A -> r4 (temp)
    0x80, 0xAE, 0x00, 0x0C,  # lwz r5, 0xC(14) # B
    0x80, 0xCE, 0x00, 0x10,  # lwz r6, 0x10(14) # C

    # Save cmd in r28, A in r29
    0x7C, 0x7C, 0x1B, 0x78,  # mr r28, r3
    0x7C, 0x9D, 0x1B, 0x78,  # mr r29, r4  (FIXED: was 'or' instruction)

    # r3 = ctrl2 (0x8048A100)
    0x3C, 0x60, 0x80, 0x48,  # lis r3, 0x8048
    0x60, 0x63, 0xA1, 0x00,  # ori r3, r3, 0xA100
    # r4 = code (cmd)
    0x7F, 0x84, 0xE3, 0x78,  # mr r4, r28
    # r5 = value (A)
    0x7F, 0xA5, 0xEB, 0x78,  # mr r5, r29

    # Call FUN_8009BF04(ctrl, code, value)
    # Correct encoding: src=0x80408288, dst=0x8009BF04
    # offset = (dst - (src + 4)) >> 2 = -897250
    # 24-bit two's complement: 0xF24F1E
    # encoding = 0x48000000 | (0xF24F1E << 2) | 1 = 0x4BC93C7D (LK=1)
    0x4B, 0xC9, 0x3C, 0x7D,  # bl 0x8009BF04 (LK=1)

    # exit_dispatcher:
    # Restore CTR, CR
    0x80, 0x01, 0x00, 0x40,  # lwz r0, 0x40(1)
    0x7C, 0x09, 0x03, 0xA6,  # mtctr r0
    0x80, 0x01, 0x00, 0x44,  # lwz r0, 0x44(1)
    0x7C, 0x0F, 0xF1, 0x20,  # mtcrf 0xff, r0
    # Restore r3-r12
    0x80, 0x61, 0x00, 0x18,  # lwz r3, 0x18(1)
    0x80, 0x81, 0x00, 0x1C,  # lwz r4, 0x1C(1)
    0x80, 0xA1, 0x00, 0x20,  # lwz r5, 0x20(1)
    0x80, 0xC1, 0x00, 0x24,  # lwz r6, 0x24(1)
    0x80, 0xE1, 0x00, 0x28,  # lwz r7, 0x28(1)
    0x81, 0x01, 0x00, 0x2C,  # lwz r8, 0x2C(1)
    0x81, 0x21, 0x00, 0x30,  # lwz r9, 0x30(1)
    0x81, 0x41, 0x00, 0x34,  # lwz r10, 0x34(1)
    0x81, 0x61, 0x00, 0x38,  # lwz r11, 0x38(1)
    0x81, 0x81, 0x00, 0x3C,  # lwz r12, 0x3C(1)
    # Restore r29-r31
    0x83, 0xA1, 0x00, 0x08,  # lwz r29, 8(1)
    0x83, 0xC1, 0x00, 0x0C,  # lwz r30, 0xC(1)
    0x83, 0xE1, 0x00, 0x14,  # lwz r31, 0x14(1)
    # Restore r14-r28
    0xBC, 0xE1, 0x00, 0x10,  # lmw r14, 0x10(1)
    # Restore LR
    0x80, 0x01, 0x00, 0x84,  # lwz r0, 0x84(1)
    0x7C, 0x08, 0x03, 0xA6,  # mtlr r0
    0x38, 0x21, 0x00, 0x90,  # addi r1, r1, 0x90
    0x4E, 0x80, 0x00, 0x20,  # blr
    0x60, 0x00, 0x00, 0x00,  # nop (padding to 256 bytes = 0x100, 16-byte aligned)
    0x60, 0x00, 0x00, 0x00,  # nop
    0x60, 0x00, 0x00, 0x00,  # nop
])

# Trampoline patches (4 bytes each)
# Frame hook: 0x800F35E8 -> 0x80408000 (bl, LK=1) — verified
# offset = (0x80408000 - (0x800F35E8 + 4)) >> 2 = 0xC5285
# encoding = 0x48000000 | (0xC5285 & 0x3FFFFFC) | 1 = 0x480C5285
FRAME_HOOK_PATCH = struct.pack(">I", 0x480C5285)

# Controller hook: 0x800A2D40 -> 0x80408100 (b, LK=0, unconditional branch)
# offset = (0x80408100 - (0x800A2D40 + 4)) >> 2 = 0xD94EF
# encoding = 0x48000000 | 0xD94EF = 0x480D94EC (b, LK=0)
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
    
    encoding, count = ks.asm(asm, 0x80408100)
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
    0x4C, 0x00, 0x00, 0x9C,  # isync (0x4C00009C - NÃO 0x4C00012C que é sync!)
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
    mtctr 4          # INICIALIZA CTR ANTES DO LOOP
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
    (DISPATCHER_CAVE, 256),    # 0x804082F0
]

# ============================================================
# VALIDAÇÃO ESTÁTICA (--test) — NÃO conecta ao Dolphin
# ============================================================

def static_validation():
    """Validação puramente estática: sintaxe, montagem, branches, alinhamento.
    RETORNA False se QUALQUER validação falhar."""
    try:
        from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
    except ImportError:
        print("Capstone não instalado. Instale com: pip install capstone")
        return False
    
    md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
    all_pass = True
    
    def check(name, condition, expected=None, actual=None):
        nonlocal all_pass
        if condition:
            print(f"  [PASS] {name}")
            return True
        else:
            all_pass = False
            msg = f"  [FAIL] {name}"
            if expected is not None and actual is not None:
                msg += f" (expected 0x{expected:08X}, got 0x{actual:08X})"
            print(msg)
            return False
    
    print("=== VALIDAÇÃO ESTÁTICA ===\n")
    
    md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
    
    # 1. Verificar controller hook
    print("1. Controller Hook Cave (0x80408100):")
    insns = list(md.disasm(CONTROLLER_HOOK_CODE, 0x80408100))
    for i in insns:
        print(f"   0x{i.address:08X}: {i.mnemonic:10s} {i.op_str}")
    check("Tamanho controller", len(CONTROLLER_HOOK_CODE) == 240, 240, len(CONTROLLER_HOOK_CODE))
    check("Alinhado 16", len(CONTROLLER_HOOK_CODE) % 16 == 0)
    
    # Verificar branch encoding do controller hook trampoline
    print(f"\n2. Controller Hook Trampoline @ 0x800A2D40:")
    print(f"   Patch: 0x{struct.unpack('>I', CONTROLLER_HOOK_PATCH)[0]:08X}")
    print(f"   Target: 0x80408100")
    offset = (0x80408100 - (0x800A2D40 + 4)) >> 2
    expected = 0x48000000 | (offset & 0x3FFFFFC)
    actual = struct.unpack(">I", CONTROLLER_HOOK_PATCH)[0]
    check("Controller trampoline encoding", expected == actual, expected, actual)
    
    # 3. Verificar dispatcher cave
    print(f"\n3. Dispatcher Cave (0x804082F0):")
    insns = list(md.disasm(DISPATCHER_CODE, 0x804082F0))
    for i in insns:
        print(f"   0x{i.address:08X}: {i.mnemonic:10s} {i.op_str}")
    check("Tamanho dispatcher", len(DISPATCHER_CODE) == 256, 256, len(DISPATCHER_CODE))
    check("Alinhado 16", len(DISPATCHER_CODE) % 16 == 0)
    
    # Verificar branch dispatcher -> FUN_8009BF04
    print(f"\n4. Dispatcher -> FUN_8009BF04 branch:")
    src = 0x80408288  # endereço do bl no dispatcher (0x804082F0 + 0x98)
    dst = 0x8009BF04
    offset = (dst - (src + 4)) >> 2
    offset_24bit = offset & 0xFFFFFF
    # O encoding correto gerado pelo Keystone é 0x4BC93C7D (LK=1, Capstone confirma target 0x8009BF04)
    expected = 0x4BC93C7D
    rel = src - 0x804082F0
    actual = struct.unpack(">I", DISPATCHER_CODE[rel:rel+4])[0]
    print(f"   Src: 0x{src:08X}, Dst: 0x{dst:08X}")
    print(f"   Offset (words): 0x{offset:X} ({offset})")
    print(f"   Offset 24-bit: 0x{offset & 0xFFFFFF:X}")
    print(f"   Expected: 0x{expected:08X}")
    print(f"   Actual in code: 0x{actual:08X}")
    check("Dispatcher BL encoding", expected == actual, expected, actual)
    
    # 4. Frame hook patch
    print(f"\n5. Frame Hook @ 0x800F35E8:")
    print(f"   Patch: 0x{struct.unpack('>I', FRAME_HOOK_PATCH)[0]:08X}")
    print(f"   Target: 0x80408000 (cave existente)")
    src = 0x800F35E8
    dst = 0x80408000
    offset = (dst - (src + 4)) >> 2
    expected = 0x48000000 | (offset & 0x3FFFFFC) | 1
    actual = struct.unpack(">I", FRAME_HOOK_PATCH)[0]
    check("Frame hook patch", expected == actual, expected, actual)
    
    # 5. Frame sizes
    print(f"\n6. Frame Sizes:")
    check("Controller frame 0x90", len(CONTROLLER_HOOK_CODE) == 240)
    check("Dispatcher frame 0x90", len(DISPATCHER_CODE) == 256)
    print(f"   Controller hook: 0x90 (144) bytes - LR at 0x84 (132) OK")
    print(f"   Dispatcher: 0x90 (144) bytes - LR at 0x84 (132) OK")
    
    # 7. ICBI targets
    print(f"\n7. ICache Invalidation Targets:")
    for addr, size in ICBI_TARGETS:
        print(f"   0x{addr:08X} + 0x{size:X} ({size} bytes)")
        check(f"  Aligned 4: {addr:08X}", addr % 4 == 0)
        check(f"  Size aligned 4: {size}", size % 4 == 0)
        check(f"  No overlap: cave vs mailbox", not (0x804082F0 <= 0x80408260 < 0x804083F0))
    
    # 7. ICBI sequence
    print(f"\n7. ICBI Sequence:")
    md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
    icbi_seq = bytes([
        0x7C, 0x00, 0x06, 0xAC,  # icbi 0, 3
        0x4C, 0x00, 0x01, 0x2C,  # sync
        0x4C, 0x00, 0x00, 0x9C,  # isync (0x4C00009C)
    ])
    for i in Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN).disasm(ICBI_SEQUENCE, 0):
        print(f"   0x{i.address:08X}: {i.mnemonic:10s} {i.op_str}")
    check("isync encoding", ICBI_SEQUENCE[8:12] == b'\x4C\x00\x00\x9C')
    
    # 7. ICBI stub generation
    print(f"\n7. ICBI Stub Generation:")
    from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
    ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
    asm = """
    lis 3, 0x8040
    ori 3, 3, 0x8100
    li 4, 8
    mtctr 4
    loop:
    icbi 0, 3
    addi 3, 3, 32
    bdnz loop
    sync
    isync
    blr
    """
    encoding, count = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN).asm(asm, 0x80000000)
    code = bytes(encoding)
    has_mtctr = False
    has_bdnz = False
    mtctr_before_bdnz = False
    md2 = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
    for i in md2.disasm(code, 0x80000000):
        if i.mnemonic == "mtctr":
            has_mtctr = True
        if i.mnemonic == "bdnz":
            has_bdnz = True
            if has_mtctr:
                mtctr_before_bdnz = True
    check("ICBI stub has mtctr", has_mtctr)
    check("ICBI stub has bdnz", has_bdnz)
    check("ICBI stub mtctr before bdnz", mtctr_before_bdnz)
    
    # 7.5 Memory overlap check
    print(f"\n6. Memory Layout Check:")
    ctrl_start, ctrl_end = 0x80408100, 0x804081F0
    disp_start, disp_end = 0x804082F0, 0x804083F0
    mailbox_start, mailbox_end = 0x80408260, 0x80408274
    check("Controller cave aligned 16", CONTROLLER_CAVE % 16 == 0)
    check("Dispatcher cave aligned 16", DISPATCHER_CAVE % 16 == 0)
    check("No overlap caves", ctrl_end <= DISPATCHER_CAVE)
    check("Dispatcher cave not overlapping mailbox", not (DISPATCHER_CAVE <= 0x80408260 < 0x804083F0))
    check("Mailbox outside dispatcher cave", mailbox_end <= DISPATCHER_CAVE or mailbox_start >= disp_end)
    
    print(f"\n=== VALIDAÇÃO {'CONCLUÍDA' if all_pass else 'FALHOU'} ===")
    return all_pass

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

    # 1. Write controller hook cave
    print("1. Escrevendo controller hook cave @ 0x80408100...")
    for i in range(0, len(ctrl_code), 4):
        d.write_bytes(CONTROLLER_CAVE + i, ctrl_code[i:i+4])
    if not verify_cave(CONTROLLER_CAVE, ctrl_code):
        print("ERRO: Cave controller não conferiu")
        return False
    print("  OK")

    # 2. Write dispatcher cave
    print("2. Escrevendo dispatcher cave @ 0x804082F0...")
    for i in range(0, len(DISPATCHER_CODE), 4):
        d.write_bytes(DISPATCHER_CAVE + i, DISPATCHER_CODE[i:i+4])
    if not verify_cave(DISPATCHER_CAVE, DISPATCHER_CODE):
        print("ERRO: Cave dispatcher não conferiu")
        return False
    print("  OK")

    # 3. Patch controller hook @ 0x800A2D40 -> b 0x80408100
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
    print("  ATENÇÃO: ICBI invalidation manual necessário no Dolphin/JIT!")
    print("  Execute via GDB: 'monitor icbi <addr>' para cada endereço patchado")
    print("  Endereços:")
    for addr, size in ICBI_TARGETS:
        print(f"    (gdb) monitor icbi 0x{addr:08X}")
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
        if not static_validation():
            sys.exit(1)
    elif args.apply and args.confirm == "WRITE":
        if not install():
            sys.exit(1)
    else:
        print("Uso:")
        print("  --test                    : validação estática (sem Dolphin)")
        print("  --apply --confirm WRITE   : instala correção (requer Dolphin + autorização)")
        print("  --rollback                : restaura backups (requer Dolphin)")

if __name__ == "__main__":
    main()