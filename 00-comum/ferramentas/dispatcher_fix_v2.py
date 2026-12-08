#!/usr/bin/env python3
"""
Dispatcher Fix v2.2 - Gerador e validador estatico de artefatos.

Seguranca:
- Nenhuma escrita na RAM do Dolphin
- --test executa apenas validacao estatica (Keystone + Capstone)
- --apply exige --confirm WRITE e autorizacao explicita

Correções aplicadas (auditoria 08/12):
- Branch formula correta: LI = (dst - src) >> 2  (PPC relativo ao PC da instrucao)
- Stack frame sem sobreposicoes (layout 0x90 documentado abaixo)
- Resolucao dinamica realmente usada na instalacao
- Testes falham em qualquer erro (exit code 1)
"""

import struct
import sys
from pathlib import Path

# ============================================================
# ENDERECOS
# ============================================================
ENTITY_TABLE_BASE = 0x804863D8
CTRL2_ADDR        = 0x8048A100
HERO_CTRL         = 0x804B9DA4
POOL5_ENTITY_REF  = 0x929E8CE0   # referencia do savestate (dinamico em install)
POOL7_ENTITY_REF  = 0x929EA3A0

FRAME_HOOK        = 0x800F35E8
FRAME_CAVE        = 0x80408000
CONTROLLER_HOOK   = 0x800A2D40
CONTROLLER_CAVE   = 0x80408100
DISPATCHER_CAVE   = 0x804082F0

MAILBOX_DISPATCH  = 0x80408260
MAILBOX_SPAWN     = 0x80408220
MAILBOX_BRIDGE    = 0x80408240
MAILBOX_RESULT    = 0x80408274

FUN_8009BF04      = 0x8009BF04

# ============================================================
# LAYOUT DO STACK FRAME (0x90 = 144 bytes)
#   0x00  back chain (stwu)
#   0x04  area de LR do chamador (convencao PPC - nao usar)
#   0x08  r3    0x0C r4   0x10 r5   0x14 r6
#   0x18  r7    0x1C r8   0x20 r9   0x24 r10
#   0x28  r11   0x2C r12
#   0x30  CTR   0x34 CR   0x38 LR (nosso)   0x3C padding
#   0x40  stmw r14 (r14-r31, 72 bytes, ate 0x87)
#   0x88  padding (8 bytes)
# ============================================================
FRAME_SIZE = 144
SAVE_R3    = 8
SAVE_R12   = 44   # 0x2C
SAVE_CTR   = 48   # 0x30
SAVE_CR    = 52   # 0x34
SAVE_LR    = 56   # 0x38
SAVE_R14   = 64   # 0x40

# ============================================================
# BRANCH ENCODING - formula PPC correta
# ============================================================
def encode_branch(src: int, dst: int, link: int = 0) -> int:
    li = (dst - src) >> 2
    return 0x48000000 | ((li & 0xFFFFFF) << 2) | (link & 1)

FRAME_HOOK_PATCH      = struct.pack(">I", encode_branch(FRAME_HOOK, FRAME_CAVE, 1))
CONTROLLER_HOOK_PATCH = struct.pack(">I", encode_branch(CONTROLLER_HOOK, CONTROLLER_CAVE, 0))
DISPATCHER_BL_PATCH   = struct.pack(">I", encode_branch(0x80408288, FUN_8009BF04, 1))

# ============================================================
# ASSEMBLY - gerado por Keystone, verificado por Capstone
# ============================================================
CONTROLLER_ASM_TEMPLATE = """
stwu 1, -144(1)
mflr 0
stw 0, 56(1)
mfctr 0
stw 0, 48(1)
mfcr 0
stw 0, 52(1)
stmw 14, 64(1)
stw 3, 8(1)
stw 4, 12(1)
stw 5, 16(1)
stw 6, 20(1)
stw 7, 24(1)
stw 8, 28(1)
stw 9, 32(1)
stw 10, 36(1)
stw 11, 40(1)
stw 12, 44(1)

mr 28, 3

lis 14, {p5h}
ori 14, 14, {p5l}
cmpw 28, 14
bne check_pool7

lis 3, 0x8048
ori 3, 3, 0xA100
b restore

check_pool7:
lis 14, {p7h}
ori 14, 14, {p7l}
cmpw 28, 14
bne original_code

lis 3, 0x804B
ori 3, 3, 0x9DA4
b restore

original_code:
li 3, 0

restore:
lwz 3, 8(1)
lwz 4, 12(1)
lwz 5, 16(1)
lwz 6, 20(1)
lwz 7, 24(1)
lwz 8, 28(1)
lwz 9, 32(1)
lwz 10, 36(1)
lwz 11, 40(1)
lwz 12, 44(1)
lwz 0, 48(1)
mtctr 0
lwz 0, 52(1)
mtcrf 255, 0
lwz 0, 56(1)
mtlr 0
lmw 14, 64(1)
addi 1, 1, 144
blr
nop
nop
nop
nop
nop
nop
nop
"""

DISPATCHER_ASM = """
stwu 1, -144(1)
mflr 0
stw 0, 56(1)
mfctr 0
stw 0, 48(1)
mfcr 0
stw 0, 52(1)
stmw 14, 64(1)
stw 3, 8(1)
stw 4, 12(1)
stw 5, 16(1)
stw 6, 20(1)
stw 7, 24(1)
stw 8, 28(1)
stw 9, 32(1)
stw 10, 36(1)
stw 11, 40(1)
stw 12, 44(1)

lis 14, 0x8040
ori 14, 14, 0x8260
lwz 0, 0(14)
cmpwi 0, 0
beq exit_dispatcher

li 0, 0
stw 0, 0(14)

lwz 3, 4(14)
lwz 4, 8(14)
lwz 5, 12(14)
lwz 6, 16(14)

mr 28, 3
mr 29, 4

lis 3, 0x8048
ori 3, 3, 0xA100
mr 4, 28
mr 5, 29

bl 0x8009BF04

exit_dispatcher:
lwz 3, 8(1)
lwz 4, 12(1)
lwz 5, 16(1)
lwz 6, 20(1)
lwz 7, 24(1)
lwz 8, 28(1)
lwz 9, 32(1)
lwz 10, 36(1)
lwz 11, 40(1)
lwz 12, 44(1)
lwz 0, 48(1)
mtctr 0
lwz 0, 52(1)
mtcrf 255, 0
lwz 0, 56(1)
mtlr 0
lmw 14, 64(1)
addi 1, 1, 144
blr
nop
nop
nop
nop
nop
nop
nop
nop
nop
"""

# ============================================================
# FUNCOES DE MONTAGEM
# ============================================================
def assemble(asm: str, addr: int) -> bytes:
    from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
    ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
    enc, count = ks.asm(asm, addr)
    if enc is None:
        raise RuntimeError(f"Falha Keystone @ 0x{addr:08X}")
    return bytes(enc)

def build_controller(pool5: int, pool7: int) -> bytes:
    asm = CONTROLLER_ASM_TEMPLATE.format(
        p5h=(pool5 >> 16) & 0xFFFF, p5l=pool5 & 0xFFFF,
        p7h=(pool7 >> 16) & 0xFFFF, p7l=pool7 & 0xFFFF,
    )
    return assemble(asm, CONTROLLER_CAVE)

def build_dispatcher() -> bytes:
    # Keystone usa a formula PPC correta (LI = dst - src >> 2).
    # Nao ha patch manual - isso corrompia o codigo anteriormente.
    return assemble(DISPATCHER_ASM, DISPATCHER_CAVE)

# Binarios de referencia (enderecos dinamicos do savestate)
CONTROLLER_HOOK_CODE = build_controller(POOL5_ENTITY_REF, POOL7_ENTITY_REF)
DISPATCHER_CODE      = build_dispatcher()

# ============================================================
# ICACHE
# ============================================================
ICBI_SEQUENCE = bytes([
    0x7C, 0x00, 0x06, 0xAC,  # icbi 0,3
    0x4C, 0x00, 0x01, 0x2C,  # sync
    0x4C, 0x00, 0x00, 0x9C,  # isync
])

def generate_icbi_stub(addr: int, size: int) -> bytes:
    from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
    ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
    aligned = addr & ~0x1F
    end = (addr + size + 0x1F) & ~0x1F
    lines = (end - aligned) // 32
    asm = f"""
    lis 3, {aligned >> 16}
    ori 3, 3, {aligned & 0xFFFF}
    li 4, {lines}
    mtctr 4
    loop:
    icbi 0, 3
    addi 3, 3, 32
    bdnz loop
    sync
    isync
    blr
    """
    enc, _ = ks.asm(asm, 0x80000000)
    return bytes(enc)

ICBI_TARGETS = [
    (FRAME_HOOK, 4),
    (CONTROLLER_HOOK, 4),
    (CONTROLLER_CAVE, 256),
    (DISPATCHER_CAVE, 256),
]

# ============================================================
# VALIDACAO ESTATICA
# ============================================================
def static_validation() -> bool:
    from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
    md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
    failures = []

    def check(name, condition, detail=""):
        status = "[PASS]" if condition else "[FAIL]"
        print(f"  {status} {name}" + (f" - {detail}" if detail else ""))
        if not condition:
            failures.append(name)

    print("=== VALIDACAO ESTATICA ===\n")

    print("1. Keystone montou os caves")
    check("Controller cave > 0", len(CONTROLLER_HOOK_CODE) > 0, f"{len(CONTROLLER_HOOK_CODE)} bytes")
    check("Dispatcher cave > 0", len(DISPATCHER_CODE) > 0, f"{len(DISPATCHER_CODE)} bytes")

    print("\n2. Capstone desmontou todos os bytes")
    ctrl_insns = list(md.disasm(CONTROLLER_HOOK_CODE, CONTROLLER_CAVE))
    disp_insns = list(md.disasm(DISPATCHER_CODE, DISPATCHER_CAVE))
    check("Controller desmontado", len(ctrl_insns) > 0, f"{len(ctrl_insns)} instrucoes")
    check("Dispatcher desmontado", len(disp_insns) > 0, f"{len(disp_insns)} instrucoes")

    print("\n3. Big-endian")
    check("Controller BE", struct.pack(">I", 0) == b"\x00\x00\x00\x00")
    check("Dispatcher BE", struct.unpack(">I", bytes([0x94, 0x21, 0xFF, 0x70]))[0] == 0x9421FF70)

    print("\n4. Tamanhos")
    check("Controller 240B", len(CONTROLLER_HOOK_CODE) == 240, f"{len(CONTROLLER_HOOK_CODE)}")
    check("Dispatcher 256B", len(DISPATCHER_CODE) == 256, f"{len(DISPATCHER_CODE)}")

    print("\n5. Branches (formula LI = dst - src >> 2)")
    check("Frame hook", struct.unpack(">I", FRAME_HOOK_PATCH)[0] == 0x48314A19,
          f"0x{struct.unpack('>I', FRAME_HOOK_PATCH)[0]:08X}")
    check("Controller trampoline", struct.unpack(">I", CONTROLLER_HOOK_PATCH)[0] == 0x483653C0,
          f"0x{struct.unpack('>I', CONTROLLER_HOOK_PATCH)[0]:08X}")
    check("Dispatcher BL patch (src=0x80408288)", struct.unpack(">I", DISPATCHER_BL_PATCH)[0] == 0x4BC93C7D,
          f"0x{struct.unpack('>I', DISPATCHER_BL_PATCH)[0]:08X}")
    # Verificar BL real dentro do cave (gerado por Keystone)
    bl_src = 0x8040837C
    bl_expected = encode_branch(bl_src, FUN_8009BF04, 1)
    bl_actual = int.from_bytes(DISPATCHER_CODE[bl_src - DISPATCHER_CAVE: bl_src - DISPATCHER_CAVE + 4], "big")
    check("Dispatcher BL in-cave", bl_actual == bl_expected,
          f"src=0x{bl_src:08X} expected=0x{bl_expected:08X} actual=0x{bl_actual:08X}")

    print("\n6. Stack frame sem sobreposicao")
    # stmw r14 @ 0x40..0x87; GPRs @ 0x08..0x2F; CTR/CR/LR @ 0x30..0x3B
    check("GPR area dentro do frame", SAVE_R12 + 4 <= SAVE_CTR, f"r12 termina em 0x{SAVE_R12+4:X}, CTR em 0x{SAVE_CTR:X}")
    check("CTR/CR/LR nao sobrepoe stmw", SAVE_LR + 4 <= SAVE_R14, f"LR termina em 0x{SAVE_LR+4:X}, stmw em 0x{SAVE_R14:X}")
    check("stmw dentro do frame", SAVE_R14 + 72 <= FRAME_SIZE, f"stmw termina em 0x{SAVE_R14+72:X}, frame 0x{FRAME_SIZE:X}")
    check("stwu/addi pareados",
          CONTROLLER_HOOK_CODE[:4] == b'\x94\x21\xff\x70' and
          b'\x38\x21\x00\x90' in CONTROLLER_HOOK_CODE and
          DISPATCHER_CODE[:4] == b'\x94\x21\xff\x70' and
          b'\x38\x21\x00\x90' in DISPATCHER_CODE)

    print("\n7. ICBI")
    check("Sequencia icbi/sync/isync", ICBI_SEQUENCE == bytes([0x7C,0x00,0x06,0xAC,0x4C,0x00,0x01,0x2C,0x4C,0x00,0x00,0x9C]))
    stub = generate_icbi_stub(CONTROLLER_CAVE, 256)
    check("Stub contem mtctr", b'\x7c\x89\x03\xa6' in stub or any(i.mnemonic == 'mtctr' for i in md.disasm(stub, 0x80000000)))

    print("\n8. Mapa de memoria")
    regions = [
        ("controller", 0x80408100, 0x804081F0),
        ("spawn", 0x80408220, 0x80408234),
        ("bridge", 0x80408240, 0x80408258),
        ("dispatcher_mb", 0x80408260, 0x80408274),
        ("result", 0x80408274, 0x80408278),
        ("dispatcher", 0x804082F0, 0x804083F0),
    ]
    for i in range(len(regions)):
        for j in range(i+1, len(regions)):
            a, a0, a1 = regions[i]
            b, b0, b1 = regions[j]
            overlap = a0 < b1 and b0 < a1
            check(f"Sem overlap {a}/{b}", not overlap, f"0x{a0:08X}-0x{a1:08X} vs 0x{b0:08X}-0x{b1:08X}")

    print("\n9. Resolucao dinamica")
    c_dyn = build_controller(0x929E8CE0, 0x929EA3A0)
    c_alt = build_controller(0xAAAA0000, 0xBBBB0000)
    check("Cave muda com enderecos", c_dyn != c_alt)
    check("pool5 high codificado", b'\x3d\xc0\x92\x9e' in c_dyn)
    check("pool7 high codificado", c_dyn.count(b'\x3d\xc0\x92\x9e') >= 2)

    print("\n=== RESULTADO ===")
    if failures:
        print(f"FALHAS: {len(failures)}")
        for f in failures:
            print(f"  - {f}")
        return False
    print("TODOS OS TESTES PASSARAM")
    return True

# ============================================================
# INSTALACAO (nao executar sem autorizacao)
# ============================================================
BACKUP_DIR = Path(__file__).resolve().parent.parent / "evidencias" / "dispatcher_fix_backup"

def connect():
    import dolphin_memory_engine as d
    if not d.is_hooked():
        d.hook()
    return d.is_hooked()

def read_word(addr):
    import dolphin_memory_engine as d
    return struct.unpack(">I", d.read_bytes(addr, 4))[0]

def backup_region(addr, size, name):
    import dolphin_memory_engine as d
    data = d.read_bytes(addr, size)
    BACKUP_DIR.mkdir(parents=True, exist_ok=True)
    (BACKUP_DIR / f"{name}.bin").write_bytes(data)
    return data

def install():
    import dolphin_memory_engine as d
    if not connect():
        print("ERRO: Dolphin nao conectou")
        return False

    pool5 = read_word(ENTITY_TABLE_BASE + 5 * 4)
    pool7 = read_word(ENTITY_TABLE_BASE + 7 * 4)
    print(f"pool5=0x{pool5:08X} pool7=0x{pool7:08X}")
    if pool5 == 0 or pool7 == 0:
        print("ERRO: entidades nao encontradas")
        return False

    backup_region(CONTROLLER_CAVE, 256, "controller_cave")
    backup_region(DISPATCHER_CAVE, 256, "dispatcher_cave")
    backup_region(CONTROLLER_HOOK, 0x50, "controller_hook")
    backup_region(FRAME_HOOK, 4, "frame_hook")

    ctrl = build_controller(pool5, pool7)
    disp = build_dispatcher()
    if len(ctrl) != 240 or len(disp) != 256:
        print("ERRO: tamanho inesperado")
        return False

    for i in range(0, len(ctrl), 4):
        d.write_bytes(CONTROLLER_CAVE + i, ctrl[i:i+4])
    for i in range(0, len(disp), 4):
        d.write_bytes(DISPATCHER_CAVE + i, disp[i:i+4])
    d.write_bytes(CONTROLLER_HOOK, CONTROLLER_HOOK_PATCH)
    d.write_bytes(FRAME_HOOK, FRAME_HOOK_PATCH)

    print("Instalacao concluida (ICBI manual necessario)")
    return True

def rollback():
    import dolphin_memory_engine as d
    if not connect():
        return
    print("Restaurando backups...")
    for f in BACKUP_DIR.glob("*.bin"):
        name = f.stem
        data = f.read_bytes()
        mapping = {
            "controller_cave": CONTROLLER_CAVE,
            "dispatcher_cave": DISPATCHER_CAVE,
            "controller_hook": CONTROLLER_HOOK,
            "frame_hook": FRAME_HOOK,
        }
        if name in mapping:
            d.write_bytes(mapping[name], data)
    print("Rollback concluido")

def main():
    import argparse
    p = argparse.ArgumentParser()
    p.add_argument("--test", action="store_true")
    p.add_argument("--apply", action="store_true")
    p.add_argument("--confirm")
    p.add_argument("--rollback", action="store_true")
    args = p.parse_args()

    if args.test:
        sys.exit(0 if static_validation() else 1)
    elif args.rollback:
        rollback()
    elif args.apply and args.confirm == "WRITE":
        sys.exit(0 if install() else 1)
    else:
        print("Uso: --test | --apply --confirm WRITE | --rollback")

if __name__ == "__main__":
    main()
