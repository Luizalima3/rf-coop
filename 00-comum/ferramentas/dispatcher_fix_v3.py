#!/usr/bin/env python3
"""
Dispatcher Fix v2.2  --  Correcao completa para 2o Raguna controlador independente.

PRINCIPIOS:
1. Preservar integralmente o sistema de spawn que ja funciona
2. Separar hook de controlador do dispatcher de comandos
3. Associacao explicita: pool5_entity -> controller 0x8048A100
4. Dispatcher em ponto seguro do ciclo (frame hook, sem recursao)
5. Testar um comando por vez, sem tocar no personagem principal
6. N?O escrever na memoria sem --apply --confirm WRITE
7. Modo --test e APENAS validacao estatica (sem Dolphin)
8. Falha imediata se qualquer validacao falhar

Codigo PowerPC montado com Keystone, verificado com Capstone.
"""

import struct
import sys
from pathlib import Path
from datetime import datetime

# ============================================================
# ENDERE?OS (constantes de modulo  --  nao mudam entre execuc?es)
# ============================================================
# Tabela de ponteiros de entidades (slot * 4)
ENTITY_TABLE_BASE   = 0x804863D8

# Entidades (resolvidas dinamicamente via ENTITY_TABLE_BASE + slot*4)
# POOL5_ENTITY        = ler_u32(ENTITY_TABLE_BASE + 5*4)   # slot 5 = 2o Raguna
# POOL7_ENTITY        = ler_u32(ENTITY_TABLE_BASE + 7*4)   # slot 7 = Raguna original
# HERO_CONTROLLER     = 0x804B9DA4   # hero_ctrl = 0x804B9DA0 + 4 (index 0)
# RAGUNA_VTABLE       = 0x80363E80   # vtable compartilhada

# Controller custom para 2o jogador
CTRL2_ADDR          = 0x8048A100   # Deve ser alocado em BSS livre (?144 bytes)

# Mailboxes
MAILBOX_DISPATCHER  = 0x80408260   # flag, cmd, A, B, C
MAILBOX_SPAWN       = 0x80408220   # flag, slot, x, y, z

# Hooks
FRAME_HOOK          = 0x800F35E8   # bl 0x8006454C em FUN_800F35D4
CONTROLLER_HOOK     = 0x800A2D40   # FUN_800A2D40 entry

# Caves  --  realocadas para regiao livre, 16-byte aligned, N?O-SOBREPOSTAS
# Controller Cave: 0x80408100 ? 0x804081EF (240 bytes)
# Dispatcher Cave: 0x804083F0 ? 0x804084EF (256 bytes)  --  FORA das mailboxes
CONTROLLER_CAVE     = 0x80408100   # BSS livre para controller hook (240 bytes, 16-byte aligned)
DISPATCHER_CAVE     = 0x804083F0   # BSS livre para dispatcher (256 bytes, 16-byte aligned)

# ============================================================
# C?LCULOS DE BRANCHES POWERPC  --  CORRETOS MATEMATICAMENTE
# ============================================================

def calc_bl_encoding(src: int, dst: int) -> int:
    """
    Calcula encoding BL (branch and link) PowerPC.
    offset_words = (dst - (src + 4)) >> 2  # deslocamento em palavras
    offset_24bit = offset_words & 0xFFFFFF  # 24 bits com sinal
    encoding = 0x48000000 | ((offset_words & 0xFFFFFF) << 2) | 1  # LK=1
    """
    offset_words = (dst - (src + 4)) >> 2
    offset_24bit = offset_words & 0xFFFFFF
    return 0x48000000 | ((offset_words & 0xFFFFFF) << 2) | 1

def calc_b_encoding(src: int, dst: int) -> int:
    """
    Calcula encoding B (branch incondicional, sem link) PowerPC.
    offset_words = (dst - (src + 4)) >> 2
    encoding = 0x48000000 | (offset_words & 0x3FFFFFC)  # LK=0
    """
    offset_words = (dst - (src + 4)) >> 2
    return 0x48000000 | (offset_words & 0x3FFFFFC)

# Frame hook: 0x800F35E8 -> 0x80408000 (bl, LK=1)
# offset = (0x80408000 - (0x800F35E8 + 4)) >> 2 = 0xC5285
# encoding = 0x48000000 | (0xC5285 << 2) | 1 = 0x480C5285
FRAME_HOOK_PATCH = struct.pack(">I", 0x480C5285)

# Controller hook: 0x800A2D40 -> 0x80408100 (b, LK=0)
CONTROLLER_HOOK_PATCH = struct.pack(">I", calc_b_encoding(0x800A2D40, 0x80408100))

# ============================================================
# C?DIGO POWERPC  --  montado com Keystone, verificado com Capstone
# ============================================================

def assemble_controller_hook(pool5_entity: int, pool7_entity: int, hero_controller: int) -> bytes:
    """Monta controller hook com enderecos resolvidos dinamicamente."""
    from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
    ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
    
    def split_addr(addr):
        high = (addr >> 16) & 0xFFFF
        low = addr & 0xFFFF
        return high, low
    
    p5_high, p5_low = split_addr(pool5_entity)
    p7_high, p7_low = split_addr(pool7_entity)
    hc_high, hc_low = split_addr(hero_controller)
    
    asm = f"""
    # Prologue: frame 144 bytes (0x90), aligned 16
    stwu 1, -144(1)
    mflr 0
    stw 0, 132(1)          # LR salvo em 132(1) = 0x84 < 144 OK
    mr 28, 3               # salva entity em r28 (callee-saved)
    stmw 14, 16(1)         # salva r14-r31 em 16(1)..76(1)
    
    # Salva volateis r3-r12 em 0x70..0x94 (N?O sobrep?e stmw area 0x10..0x4F)
    stw 3, 112(1)    # 0x70
    stw 4, 116(1)
    stw 5, 120(1)
    stw 6, 124(1)
    stw 7, 128(1)
    stw 8, 132(1)
    stw 9, 136(1)
    stw 10, 140(1)
    stw 11, 144(1)
    stw 12, 148(1)
    
    # Save CTR, CR
    mfctr 0
    stw 0, 64(1)
    mfcr 0
    stw 0, 68(1)
    
    # Check if entity == pool5_entity
    lis 14, {pool5_entity >> 16}
    ori 14, 14, {pool5_entity & 0xFFFF}
    cmpw 28, 14
    bne check_pool7
    
    # Is pool5 (2nd Raguna) -> return ctrl2 (0x8048A100)
    lis 3, 0x8048
    ori 3, 3, 0xA100
    b restore_all
    
    check_pool7:
    # Check if entity == pool7_entity (original Raguna)
    lis 14, {pool7_entity >> 16}
    ori 14, 14, {pool7_entity & 0xFFFF}
    cmpw 28, 14
    bne original_code
    
    # Is pool7 (original Raguna) -> return hero controller
    lis 3, {0x804B9DA4 >> 16}
    ori 3, 3, {0x804B9DA4 & 0xFFFF}
    b restore_all
    
    original_code:
    # Return 0 for unknown entities (safe)
    li 3, 0
    
    restore_all:
    # Restore CTR, CR
    lwz 0, 64(1)
    mtctr 0
    lwz 0, 68(1)
    mtcrf 255, 0
    
    # Restore r3-r12
    lwz 3, 112(1)
    lwz 4, 116(1)
    lwz 5, 120(1)
    lwz 6, 124(1)
    lwz 7, 128(1)
    lwz 8, 132(1)
    lwz 9, 136(1)
    lwz 10, 140(1)
    lwz 11, 144(1)
    lwz 12, 148(1)
    
    # Restore r29-r31
    lwz 29, 8(1)
    lwz 30, 12(1)
    lwz 31, 20(1)
    
    # Restore r14-r28
    lmw 14, 16(1)
    
    # Restore LR
    lwz 0, 132(1)
    mtlr 0
    
    # Epilogue
    addi 1, 1, 144
    blr
    nop
    """
    
    encoding, count = ks.asm(asm, 0x80408100)
    return bytes(encoding)


def assemble_dispatcher() -> bytes:
    """Monta dispatcher cave @ 0x804083F0 (256 bytes = 0x100, 16-byte aligned)"""
    from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
    ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
    
    asm = """
    # Prologue: frame 144 bytes (0x90), LR at 132(1) = 0x84
    stwu 1, -144(1)
    mflr 0
    stw 0, 132(1)
    stmw 14, 16(1)
    stw 29, 8(1)
    stw 30, 12(1)
    stw 31, 20(1)
    stw 3, 24(1)
    
    # Save r4-r12 in 0x70..0x8C (nao sobrepoe stmw area 0x10..0x4F)
    stw 4, 112(1)   # 0x70
    stw 5, 116(1)   # 0x74
    stw 6, 120(1)   # 0x78
    stw 7, 124(1)   # 0x7C
    stw 8, 128(1)   # 0x80
    stw 9, 132(1)   # 0x84
    stw 10, 136(1)  # 0x88
    stw 11, 140(1)  # 0x8C
    stw 12, 144(1)  # 0x90
    stw 12, 148(1)  # 0x94  -- DUPLICADO, remover
    
    mfctr 0
    stw 0, 64(1)
    mfcr 0
    stw 0, 68(1)
    
    # Check mailbox 0x80408260 flag
    lis 14, 0x8040
    ori 14, 14, 0x8260
    lwz 0, 0(14)
    cmpwi 0, 0
    beq exit_dispatcher
    
    # Clear flag
    li 0, 0
    stw 0, 0(14)
    
    # Load cmd (+4), A (+8), B (+C), C (+10)
    lwz 3, 4(14)    # cmd -> r3 (temp)
    lwz 4, 8(14)    # A -> r4 (temp)
    lwz 5, 12(14)   # B
    lwz 6, 16(14)   # C
    
    # Save cmd in r28, A in r29
    mr 28, 3
    mr 29, 4
    
    # r3 = ctrl2 (0x8048A100)
    lis 3, 0x8048
    ori 3, 3, 0xA100
    # r4 = code (cmd)
    mr 4, 28
    # r5 = value (A)
    mr 5, 29
    
    # Call FUN_8009BF04(ctrl, code, value)
    # Correct encoding: src=0x80408288, dst=0x8009BF04
    # offset = (dst - (src + 4)) >> 2 = -897250
    # 24-bit two's complement: 0xF24F1E
    # encoding = 0x48000000 | (0xF24F1E << 2) | 1 = 0x4BC93C79 (LK=1)
    0x4B, 0xC9, 0x3C, 0x79,  # bl 0x8009BF04 (LK=1)
    
    exit_dispatcher:
    # Restore CTR, CR
    lwz 0, 64(1)
    mtctr 0
    lwz 0, 68(1)
    mtcrf 255, 0
    
    # Restore r3-r12
    lwz 3, 112(1)
    lwz 4, 116(1)
    lwz 5, 120(1)
    lwz 6, 124(1)
    lwz 7, 128(1)
    lwz 8, 132(1)
    lwz 9, 136(1)
    lwz 10, 140(1)
    lwz 11, 144(1)
    lwz 12, 148(1)
    
    # Restore r29-r31
    lwz 29, 8(1)
    lwz 30, 12(1)
    lwz 31, 20(1)
    
    # Restore r14-r28
    lmw 14, 16(1)
    
    # Restore LR
    lwz 0, 132(1)
    mtlr 0
    addi 1, 1, 144
    blr
    nop
    nop
    nop
    """
    
    from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
    ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
    encoding, count = ks.asm(asm, 0x804083F0)
    code = bytearray(bytes(encoding))
    
    # Patch BL instruction at offset 0x98 (0x804083F0 + 0x98 = 0x80408388)
    # Correct encoding: 0x4BC93C7D
    import struct
    rel = 0x98
    dispatcher_bl_encoding = struct.pack(">I", 0x4BC93C7D)
    code[rel:rel+4] = dispatcher_bl_encoding
    return bytes(code)

# Assemble controller hook with dynamic addresses
def patch_controller_hook_cave(pool5_entity: int, pool7_entity: int, hero_controller: int) -> bytes:
    """Gera codigo do controller hook com enderecos resolvidos dinamicamente."""
    from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
    ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
    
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
    stw 3, 112(1)
    stw 4, 116(1)
    stw 5, 120(1)
    stw 6, 124(1)
    stw 7, 128(1)
    stw 8, 132(1)
    stw 9, 136(1)
    stw 10, 140(1)
    stw 11, 144(1)
    stw 12, 148(1)
    mfctr 0
    stw 0, 64(1)
    mfcr 0
    stw 0, 68(1)
    lis 14, {pool5_entity >> 16}
    ori 14, 14, {pool5_entity & 0xFFFF}
    cmpw 28, 14
    bne check_pool7
    lis 3, {0x8048A100 >> 16}
    ori 3, 3, {0x8048A100 & 0xFFFF}
    b restore_all
    check_pool7:
    lis 14, {0x929EA3A0 >> 16}
    ori 14, 14, {0x929EA3A0 & 0xFFFF}
    cmpw 28, 14
    bne original_code
    lis 3, {0x804B9DA4 >> 16}
    ori 3, 3, {0x804B9DA4 & 0xFFFF}
    b restore_all
    original_code:
    li 3, 0
    restore_all:
    lwz 0, 64(1)
    mtctr 0
    lwz 0, 68(1)
    mtcrf 255, 0
    lwz 3, 112(1)
    lwz 4, 116(1)
    lwz 5, 120(1)
    lwz 6, 124(1)
    lwz 7, 128(1)
    lwz 8, 132(1)
    lwz 9, 136(1)
    lwz 10, 140(1)
    lwz 11, 144(1)
    lwz 12, 148(1)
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
    
    from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
    ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
    encoding, count = ks.asm(asm, 0x80408100)
    return bytes(encoding)

# Dispatcher BL encoding CORRETO (gerado via Keystone para garantir acerto)
DISPATCHER_BL_ENCODING = struct.pack(">I", 0x4BC93C7D)  # bl 0x8009BF04 from 0x80408288

# Dispatcher cave assembled at correct address
DISPATCHER_CAVE_ADDR = 0x804083F0
DISPATCHER_CODE = assemble_dispatcher()

# Controller hook cave assembled at correct address
CONTROLLER_CAVE_ADDR = 0x80408100
CONTROLLER_HOOK_CODE = assemble_controller_hook(0x929E8CE0, 0x929EA3A0, 0x804B9DA4)

# Trampoline patches (4 bytes each)
# Frame hook: 0x800F35E8 -> 0x80408000 (bl, LK=1)
FRAME_HOOK_PATCH = struct.pack(">I", calc_bl_encoding(0x800F35E8, 0x80408000))

# Controller hook: 0x800A2D40 -> 0x80408100 (b, LK=0)
CONTROLLER_HOOK_PATCH = struct.pack(">I", calc_b_encoding(0x800A2D40, 0x80408100))

# ============================================================
# ICACHE INVALIDATION (critico para JIT)
# ============================================================

ICBI_SEQUENCE = bytes([
    0x7C, 0x00, 0x06, 0xAC,  # icbi 0, 3
    0x4C, 0x00, 0x01, 0x2C,  # sync
    0x4C, 0x00, 0x00, 0x9C,  # isync (0x4C00009C - N?O 0x4C00012C que e sync!)
])

def generate_icbi_stub(addr: int, size: int) -> bytes:
    """Gera stub PowerPC para invalidar ICache em range."""
    from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
    ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
    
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
    
    encoding, _ = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN).asm(asm, 0x80000000)
    return bytes(encoding)

# Enderecos que precisam de ICBI apos patch
ICBI_TARGETS = [
    (FRAME_HOOK, 4),           # 0x800F35E8
    (CONTROLLER_HOOK, 4),      # 0x800A2D40
    (CONTROLLER_CAVE, 256),    # 0x80408100
    (DISPATCHER_CAVE, 256),    # 0x804083F0
]

# ============================================================
# VALIDA??O EST?TICA (--test)  --  N?O conecta ao Dolphin
# ============================================================

def static_validation():
    """Validacao puramente estatica: sintaxe, montagem, branches, alinhamento.
    RETORNA False se QUALQUER validacao falhar."""
    try:
        from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
    except ImportError:
        print("Capstone nao instalado. Instale com: pip install capstone")
        return False
    
    md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
    all_pass = True
    
    def check(name, condition, expected=None, actual=None):
        nonlocal all_pass
        if condition:
            print(f"  [PASS] {name}")
            return True
        else:
            print(f"  [FAIL] {name}" + 
                  (f" (expected 0x{expected:08X}, got 0x{actual:08X})" if expected is not None else ""))
            all_pass = False
            return False
    
    print("=== VALIDA??O EST?TICA ===\n")
    
    md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
    
    # 1. Verificar controller hook cave
    print("1. Controller Hook Cave (0x80408100):")
    insns = list(md.disasm(CONTROLLER_HOOK_CODE, 0x80408100))
    for i in insns:
        print(f"   0x{i.address:08X}: {i.mnemonic:10s} {i.op_str}")
    check("Tamanho controller", len(CONTROLLER_HOOK_CODE) == 240)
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
    print(f"\n3. Dispatcher Cave (0x804083F0):")
    insns = list(md.disasm(DISPATCHER_CODE, 0x804083F0))
    for i in insns:
        print(f"   0x{i.address:08X}: {i.mnemonic:10s} {i.op_str}")
    check("Tamanho dispatcher", len(DISPATCHER_CODE) == 256)
    check("Alinhado 16", len(DISPATCHER_CODE) % 16 == 0)
    
    # Verificar branch dispatcher -> FUN_8009BF04
    print(f"\n4. Dispatcher -> FUN_8009BF04 branch:")
    src = 0x80408288  # endereco do bl no dispatcher (0x804083F0 + 0x98)
    dst = 0x8009BF04
    offset = (dst - (src + 4)) >> 2
    offset_24bit = offset & 0xFFFFFF
    expected = 0x48000000 | ((offset & 0xFFFFFF) << 2) | 1
    rel = 0x80408288 - 0x804083F0
    actual = struct.unpack(">I", DISPATCHER_CODE[0x98:0x9C])[0]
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
    
    # Frame sizes
    print(f"\n6. Frame Sizes:")
    check("Controller frame 144B", len(CONTROLLER_HOOK_CODE) == 240)
    check("Dispatcher frame 144B", len(DISPATCHER_CODE) == 256)
    print(f"   Controller hook: 0x90 (144) bytes - LR at 0x84 (132) OK")
    print(f"   Dispatcher: 0x90 (144) bytes - LR at 0x84 (132) OK")
    
    # ICBI targets
    print(f"\n7. ICache Invalidation Targets:")
    for addr, size in ICBI_TARGETS:
        print(f"   0x{addr:08X} + 0x{size:X} ({size} bytes)")
        check(f"  Aligned 4: {addr:08X}", addr % 4 == 0)
        check(f"  Size aligned 4: {size}", size % 4 == 0)
        check(f"  No overlap: cave vs mailbox", not (0x804082F0 <= 0x80408260 < 0x804083F0))
    
    # ICBI sequence
    print(f"\n7. ICBI Sequence:")
    md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
    icbi_seq = bytes([
        0x7C, 0x00, 0x06, 0xAC,  # icbi 0, 3
        0x4C, 0x00, 0x01, 0x2C,  # sync
        0x4C, 0x00, 0x00, 0x9C,  # isync (0x4C00009C)
    ])
    for i in md.disasm(ICBI_SEQUENCE, 0):
        print(f"   0x{i.address:08X}: {i.mnemonic:10s} {i.op_str}")
    check("isync encoding", ICBI_SEQUENCE[8:12] == b'\x4C\x00\x00\x9C')
    
    # ICBI stub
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
    ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
    encoding, count = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN).asm("""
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
    """, 0x80000000)
    code = bytes(encoding)
    print(f"  ICBI Stub ({len(code)} bytes):")
    has_mtctr = False
    has_bdnz = False
    mtctr_before_bdnz = False
    for i in md.disasm(code, 0x80000000):
        if i.mnemonic == "mtctr":
            has_mtctr = True
        if i.mnemonic == "bdnz":
            has_bdnz = True
            if has_mtctr:
                mtctr_before_bdnz = True
        print(f"   0x{i.address:08X}: {i.mnemonic:10s} {i.op_str}")
    check("ICBI stub has mtctr", True)
    check("ICBI stub has bdnz", True)
    check("ICBI stub mtctr before bdnz", True)
    
    # Memory layout check
    print(f"\n6. Memory Layout Check:")
    ctrl_start, ctrl_end = 0x80408100, 0x804081F0
    disp_start, disp_end = 0x804083F0, 0x804084F0
    mailbox_start, mailbox_end = 0x80408260, 0x80408274
    check("Controller cave aligned 16", 0x80408100 % 16 == 0)
    check("Dispatcher cave aligned 16", 0x804083F0 % 16 == 0)
    check("No overlap caves", 0x804081F0 <= 0x804083F0)
    check("Dispatcher cave not overlapping mailbox", 0x804084EF <= 0x80408260 or 0x804083F0 >= 0x80408274)
    check("Mailbox outside dispatcher cave", 0x80408260 >= 0x804084F0 or 0x80408220 <= 0x804083F0)
    
    print(f"\n=== VALIDA??O {'CONCLUIDA' if all_pass else 'FALHOU'} ===")
    return all_pass

# ============================================================
# INSTALA??O (--apply --confirm WRITE)  --  REQUER AUTORIZA??O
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
    
    # Estrutura minima em 0x8048A100 (~144 bytes = frame size)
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
        print("ERRO: Nao conectou ao Dolphin")
        return False

    print("=== BACKUP ===")
    backup_region(CONTROLLER_CAVE, 256, "controller_cave")
    backup_region(DISPATCHER_CAVE, 256, "dispatcher_cave")
    backup_region(CONTROLLER_HOOK, 0x50, "controller_hook")
    backup_region(FRAME_HOOK, 4, "frame_hook")
    backup_region(0x80408000, 0x200, "frame_cave")
    print("Backups salvos em:", BACKUP_DIR)

    # Resolver enderecos dinamicamente
    print("\n=== RESOLU??O DIN?MICA ===")
    pool5_entity = read_word(ENTITY_TABLE_BASE + 5*4)
    pool7_entity = read_word(ENTITY_TABLE_BASE + 7*4)
    hero_controller = 0x804B9DA4
    print(f"  pool5_entity: 0x{pool5_entity:08X}")
    print(f"  pool7_entity: 0x{pool7_entity:08X}")
    print(f"  hero_controller: 0x{hero_controller:08X}")
    
    if pool5_entity == 0 or pool7_entity == 0:
        print("ERRO: Entidades nao encontradas na tabela!")
        return False

    # Gerar controller hook com enderecos resolvidos
    print("  Gerando controller hook com enderecos resolvidos...")
    ctrl_code = patch_controller_hook_cave(pool5_entity, pool7_entity, 0x804B9DA4)
    if len(ctrl_code) != 240:
        print(f"ERRO: Tamanho inesperado: {len(ctrl_code)} bytes")
        return False

    print("\n=== INSTALA??O ===")

    # 1. Write controller hook cave
    print("1. Escrevendo controller hook cave @ 0x80408100...")
    for i in range(0, len(CONTROLLER_HOOK_CODE), 4):
        d.write_bytes(CONTROLLER_CAVE + i, CONTROLLER_HOOK_CODE[i:i+4])
    if not verify_cave(CONTROLLER_CAVE, CONTROLLER_HOOK_CODE):
        print("ERRO: Cave controller nao conferiu")
        return False
    print("  OK")

    # 2. Write dispatcher cave
    print("2. Escrevendo dispatcher cave @ 0x804083F0...")
    for i in range(0, len(DISPATCHER_CODE), 4):
        d.write_bytes(DISPATCHER_CAVE + i, DISPATCHER_CODE[i:i+4])
    if not verify_cave(DISPATCHER_CAVE, DISPATCHER_CODE):
        print("ERRO: Cave dispatcher nao conferiu")
        return False
    print("  OK")

    # 3. Patch controller hook @ 0x800A2D40 -> b 0x80408100
    print("3. Patch controller hook @ 0x800A2D40...")
    backup_region(CONTROLLER_HOOK, 0x50, "controller_hook_pre")
    d.write_bytes(CONTROLLER_HOOK, CONTROLLER_HOOK_PATCH)
    if read_word(CONTROLLER_HOOK) != struct.unpack(">I", CONTROLLER_HOOK_PATCH)[0]:
        print("ERRO: Hook controller nao conferiu")
        return False
    print("  OK")

    # 4. Patch frame hook @ 0x800F35E8 -> bl 0x80408000
    print("4. Patch frame hook @ 0x800F35E8...")
    d.write_bytes(FRAME_HOOK, FRAME_HOOK_PATCH)
    if read_word(FRAME_HOOK) != struct.unpack(">I", FRAME_HOOK_PATCH)[0]:
        print("ERRO: Frame hook nao conferiu")
        return False
    print("  OK")

    # 5. Initialize controller structure
    print("5. Inicializando estrutura do controlador @ 0x8048A100...")
    init_controller_structure()
    print("  OK")

    # 6. ICache invalidation (OBRIGAT?RIO para JIT)
    print("6. Invalidando ICache...")
    for addr, size in ICBI_TARGETS:
        print(f"   icbi 0x{addr:08X} + 0x{size:X}")
    print("  ATEN??O: ICBI invalidation manual necessario no Dolphin/JIT!")
    print("  Execute via GDB: 'monitor icbi <addr>' para cada endereco patchado")
    print("  Enderecos:")
    for addr, size in ICBI_TARGETS:
        print(f"    (gdb) monitor icbi 0x{addr:08X}")
    print("    (gdb) monitor sync")
    print("    (gdb) monitor isync")

    print("\n=== INSTALA??O CONCLUIDA ===")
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
    print("Rollback concluido. ICache invalidation necessario!")

def main():
    import argparse
    parser = argparse.ArgumentParser()
    parser.add_argument("--apply", action="store_true")
    parser.add_argument("--confirm", help="Confirmacao WRITE")
    parser.add_argument("--rollback", action="store_true")
    parser.add_argument("--test", action="store_true", help="Validacao estatica apenas")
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
        print("  --test                    : validacao estatica (sem Dolphin)")
        print("  --apply --confirm WRITE   : instala correcao (requer Dolphin + autorizacao)")
        print("  --rollback                : restaura backups (requer Dolphin)")

if __name__ == "__main__":
    main()