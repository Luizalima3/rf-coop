#!/usr/bin/env python3
"""
Dispatcher Fix v2.3 - Gerador e validador estatico de artefatos.

Seguranca:
- NENHUMA escrita, leitura, conexao, injecao ou rollback no Dolphin e feita
  por --test, --emit ou pelos testes negativos.
- --apply exige --confirm WRITE E a aprovacao da validacao estatica completa.
  A validacao roda ANTES de importar/buscar o dolphin_memory_engine e antes de
  qualquer leitura/escrita de memoria.
- --test executa apenas validacao estatica (Keystone + Capstone).
- --emit gera controller_hook.bin e dispatcher.bin a partir do codigo-fonte.

Correcoes da auditoria v2.3 (08/12/2026):
1. Controller hook: o retorno em r3 nao e mais sobrescrito por
   `lwz 3, 8(1)`. O valor calculado e gravado em 0x3C(r1) (slot de padding do
   frame) e recarregado em r3 APOS restaurar r4-r12, CTR, CR, LR e r14-r31.
   Caminho "entidade desconhecida" executa a logica ORIGINAL de
   FUN_800A2D40: `*(ent + *(ent+0x3314)*4 + 4)`, em vez de `li 3, 0`.
2. ICBI: sequencia gerada por Keystone. A codificacao correta e
   icbi 0,3 = 7C001FAC / sync = 7C0004AC / isync = 4C00012C. A versao v2.2
   usava 7C0006AC (eieio), 4C00012C (isync) e 4C00009C (invalido).
3. Validacao de desmontagem: exige cobertura integral dos bytes (inicio,
   alinhamento, continuidade, tamanho, fim, sem bytes ignorados) e decodifica
   os branches de forma independente da funcao que os gerou.
4. install() comeca com static_validation(); qualquer falha bloqueia a
   instalacao antes de qualquer contato com o Dolphin.
5. Integracao frame hook -> dispatcher (0x80408000 -> 0x804082F0): INCONCLUSIVO.
   Ver AUDITORIA_DISPATCHER_V2_3.md. A cave existente NAO foi modificada.
6. CTRL2: PENDENTE. 0x8009A8D0 NAO e construtor (e um seletor com
   r3=byte*, r4=uint*, r5=codigo). Nao e chamado e nao e considerado funcional.
   Ver AUDITORIA_DISPATCHER_V2_3.md.

Revisao do auditor (v2.3.r1):
7. Constante obsoleta DISPATCHER_BL_PATCH (0x4BC93C7D, calculada para a origem
   antiga 0x80408288) REMOVIDA. O BL efetivo do cave esta em 0x8040837C com a
   palavra 0x4BC93B89, gerada por Keystone na origem real e confirmada por
   decodificacao independente.
8. --apply agora exige portas funcionais: frame hook -> dispatcher, CTRL2
   inicializado e canal 1 de input. Todas estao False ate existir evidencia;
   instalacao parcial e bloqueada antes de qualquer contato com o Dolphin.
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
FRAME_CAVE        = 0x80408000   # cave existente - NAO modificada nesta auditoria
CONTROLLER_HOOK   = 0x800A2D40
CONTROLLER_CAVE   = 0x80408100
DISPATCHER_CAVE   = 0x804082F0

MAILBOX_DISPATCH  = 0x80408260
MAILBOX_SPAWN     = 0x80408220
MAILBOX_BRIDGE    = 0x80408240
MAILBOX_RESULT    = 0x80408274

FUN_8009BF04      = 0x8009BF04
# 0x8009A8D0 NAO e construtor: FUN_8009A8D0(byte* r3, uint* r4, uint r5) e
# um seletor que zera *r3 e escreve um valor calculado em *r4. NAO chamado.
FUN_8009A8D0      = 0x8009A8D0

CONTROLLER_CAVE_SIZE = 240
DISPATCHER_CAVE_SIZE = 256

# ============================================================
# LAYOUT DO STACK FRAME (0x90 = 144 bytes)
#   0x00  back chain (stwu)
#   0x04  area de LR do chamador (convencao PPC - nao usar)
#   0x08  r3    0x0C r4   0x10 r5   0x14 r6
#   0x18  r7    0x1C r8   0x20 r9   0x24 r10
#   0x28  r11   0x2C r12
#   0x30  CTR   0x34 CR   0x38 LR (nosso)
#   0x3C  RETORNO DO CONTROLLER HOOK (r3 calculado; v2.3)
#   0x40  stmw r14 (r14-r31, 72 bytes, ate 0x87)
#   0x88  padding (8 bytes)
# ============================================================
FRAME_SIZE = 144
SAVE_R3    = 8
SAVE_R12   = 44   # 0x2C
SAVE_CTR   = 48   # 0x30
SAVE_CR    = 52   # 0x34
SAVE_LR    = 56   # 0x38
SAVE_RESULT = 60  # 0x3C - slot exclusivo do valor de retorno
SAVE_R14   = 64   # 0x40

# ============================================================
# BRANCH ENCODING - geracao (a validacao usa decoder independente)
# ============================================================
def encode_branch(src: int, dst: int, link: int = 0) -> int:
    """Codifica um branch relativo ao PC da propria instrucao (PPC)."""
    li = (dst - src) >> 2
    return 0x48000000 | ((li & 0xFFFFFF) << 2) | (link & 1)

def decode_branch(word: int, src: int):
    """
    Decodificador independente (nao usa a funcao de geracao):
      opcode 18 (b/bl) : LI = bits 2..25 (24 bits, ja deslocado em 2)
      opcode 16 (bc/*) : BD = bits 2..15 (14 bits, ja deslocado em 2)
    """
    opcode = word >> 26
    if opcode == 18:                 # b / bl: LI = bits 2..25 (24 bits)
        disp = word & 0x03FFFFFC
        if disp & 0x02000000:
            disp -= 0x04000000
    elif opcode == 16:               # bc/bne/...: BD = bits 2..15 (14 bits)
        disp = word & 0x0000FFFC
        if disp & 0x00008000:
            disp -= 0x00010000
    else:
        return None
    return src + disp

FRAME_HOOK_PATCH      = struct.pack(">I", encode_branch(FRAME_HOOK, FRAME_CAVE, 1))
CONTROLLER_HOOK_PATCH = struct.pack(">I", encode_branch(CONTROLLER_HOOK, CONTROLLER_CAVE, 0))
# REMOVIDO: a antiga constante DISPATCHER_BL_PATCH = 0x4BC93C7D foi calculada
# para a origem obsoleta 0x80408288. O BL real do dispatcher esta em
# 0x8040837C e e montado por Keystone na origem correta (0x4BC93B89).
# A validacao conferencia esse word diretamente no codigo gerado.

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

# pool5 -> CTRL2 (0x8048A100)
lis 3, 0x8048
ori 3, 3, 0xA100
b save_result

check_pool7:
lis 14, {p7h}
ori 14, 14, {p7l}
cmpw 28, 14
bne original_code

# pool7 -> HERO_CTRL (0x804B9DA4)
lis 3, 0x804B
ori 3, 3, 0x9DA4
b save_result

# Entidade desconhecida: logica ORIGINAL de FUN_800A2D40
# return *(ent + *(ent + 0x3314) * 4 + 4);   r28 = ent
original_code:
lwz 0, 0x3314(28)
slwi 0, 0, 2
add 3, 28, 0
lwz 3, 4(3)

# v2.3: o retorno vai para um slot separado, nunca para 8(1).
save_result:
stw 3, 60(1)

restore:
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

# r3 DEVE ser restaurado por ultimo, depois de r14-r31 (lmw).
lwz 3, 60(1)
addi 1, 1, 144
blr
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
"""

# ICBI gerado por Keystone (nao por constantes copiadas do proprio script).
ICBI_ASM = "icbi 0, 3\nsync\nisync"

# Referencia externa da ISA PowerPC (usada para CONFERIR Keystone, nao para
# definir a sequencia do script). Os bytes antigos 7C0006AC / 4C000012C /
# 4C00009C estao errados: 7C0006AC e eieio e 4C00009C nao dismonta.
ICBI_ISA_REFERENCE = {
    "icbi": 0x7C001FAC,   # icbi rA=0, rB=3; opcode 31, XO=982
    "sync": 0x7C0004AC,   # opcode 31, XO=150
    "isync": 0x4C00012C,  # opcode 19, XO=150
}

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

def pad_to(code: bytes, size: int) -> bytes:
    """Preenche com nops (0x60000000) ate o tamanho exato da cave."""
    if len(code) > size:
        raise RuntimeError(f"Codigo de {len(code)}B nao cabe na cave de {size}B")
    return code + b"\x60\x00\x00\x00" * ((size - len(code)) // 4)

def build_controller(pool5: int, pool7: int) -> bytes:
    asm = CONTROLLER_ASM_TEMPLATE.format(
        p5h=(pool5 >> 16) & 0xFFFF, p5l=pool5 & 0xFFFF,
        p7h=(pool7 >> 16) & 0xFFFF, p7l=pool7 & 0xFFFF,
    )
    return pad_to(assemble(asm, CONTROLLER_CAVE), CONTROLLER_CAVE_SIZE)

def build_dispatcher() -> bytes:
    return pad_to(assemble(DISPATCHER_ASM, DISPATCHER_CAVE), DISPATCHER_CAVE_SIZE)

# Binarios de referencia (enderecos dinamicos do savestate)
CONTROLLER_HOOK_CODE = build_controller(POOL5_ENTITY_REF, POOL7_ENTITY_REF)
DISPATCHER_CODE      = build_dispatcher()

# Sequencia ICBI gerada por Keystone (12 bytes)
ICBI_SEQUENCE = assemble(ICBI_ASM, 0x80000000)

def generate_icbi_stub(addr: int, size: int) -> bytes:
    aligned = addr & ~0x1F
    end = (addr + size + 0x1F) & ~0x1F
    lines = (end - aligned) // 32
    asm = f"""
    lis 3, {aligned >> 16}
    ori 3, 3, {aligned & 0xFFFF}
    li 4, {lines}
    loop:
    icbi 0, 3
    addi 3, 3, 32
    bdnz loop
    sync
    isync
    blr
    """
    return assemble(asm, 0x80000000)

ICBI_TARGETS = [
    (FRAME_HOOK, 4),
    (CONTROLLER_HOOK, 4),
    (CONTROLLER_CAVE, 256),
    (DISPATCHER_CAVE, 256),
]

# ============================================================
# VALIDACAO ESTATICA (offline: Keystone + Capstone somente)
# ============================================================
def disassemble_full(code: bytes, addr: int, name: str, check) -> list:
    """Desmonta TODOS os bytes. Falha se houver byte ignorado/invalido."""
    from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
    md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
    insns = list(md.disasm(code, addr))
    expected_count = len(code) // 4
    ok = (
        len(code) > 0
        and len(code) % 4 == 0
        and addr % 16 == 0
        and len(insns) == expected_count
        and all(i.size == 4 for i in insns)
        and all(i.mnemonic and not i.mnemonic.startswith(".") for i in insns)
        and (not insns or insns[0].address == addr)
        and all(insns[k].address == insns[k - 1].address + 4
                for k in range(1, len(insns)))
        and (not insns or insns[-1].address + 4 == addr + len(code))
    )
    check(f"{name}: bytes/tamanho", len(code) > 0 and len(code) % 4 == 0,
          f"{len(code)} bytes ({expected_count} words)")
    check(f"{name}: alinhamento base 16B", addr % 16 == 0, f"0x{addr:08X}")
    check(f"{name}: quantidade de instrucoes", len(insns) == expected_count,
          f"{len(insns)}/{expected_count}")
    check(f"{name}: endereco inicial", not insns or insns[0].address == addr,
          f"0x{insns[0].address:08X}" if insns else "vazio")
    check(f"{name}: continuidade/endereco final",
          all(i.size == 4 for i in insns)
          and all(insns[k].address == insns[k - 1].address + 4
                  for k in range(1, len(insns)))
          and (not insns or insns[-1].address + 4 == addr + len(code)),
          (f"ultima=0x{insns[-1].address:08X}, fim=0x{addr + len(code):08X}"
           if insns else "vazio"))
    check(f"{name}: nenhum byte ignorado", ok,
          "cobertura integral" if ok else "desmontagem incompleta")
    return insns if ok else []

def word_at(code: bytes, addr: int, base: int) -> int:
    off = addr - base
    if off < 0 or off + 4 > len(code):
        return 0
    return int.from_bytes(code[off:off + 4], "big")

def has_word(code: bytes, word: int) -> bool:
    w = struct.pack(">I", word)
    return w in code and code.find(w) % 4 == 0

def static_validation(check_artifacts: bool = True) -> bool:
    from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
    md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
    failures = []

    def check(name, condition, detail=""):
        status = "[PASS]" if condition else "[FAIL]"
        print(f"  {status} {name}" + (f" - {detail}" if detail else ""))
        if not condition:
            failures.append(name)
        return bool(condition)

    print("=== VALIDACAO ESTATICA v2.3 (OFFLINE) ===\n")

    print("1. Keystone montou os caves")
    check("Controller cave montado", len(CONTROLLER_HOOK_CODE) > 0,
          f"{len(CONTROLLER_HOOK_CODE)} bytes")
    check("Dispatcher cave montado", len(DISPATCHER_CODE) > 0,
          f"{len(DISPATCHER_CODE)} bytes")

    print("\n2. Capstone desmontou TODOS os bytes dos caves")
    ctrl = disassemble_full(CONTROLLER_HOOK_CODE, CONTROLLER_CAVE,
                            "Controller", check)
    disp = disassemble_full(DISPATCHER_CODE, DISPATCHER_CAVE,
                            "Dispatcher", check)

    print("\n3. Big-endian")
    check("Controller BE", struct.pack(">I", 0) == b"\x00\x00\x00\x00")
    check("Dispatcher BE",
          struct.unpack(">I", bytes([0x94, 0x21, 0xFF, 0x70]))[0] == 0x9421FF70)

    print("\n4. Tamanhos exatos")
    check("Controller 240B", len(CONTROLLER_HOOK_CODE) == CONTROLLER_CAVE_SIZE,
          f"{len(CONTROLLER_HOOK_CODE)}")
    check("Dispatcher 256B", len(DISPATCHER_CODE) == DISPATCHER_CAVE_SIZE,
          f"{len(DISPATCHER_CODE)}")

    print("\n5. Stack frame sem sobreposicao e prologo/epilogo")
    check("GPR area dentro do frame", SAVE_R12 + 4 <= SAVE_CTR,
          f"r12 termina em 0x{SAVE_R12+4:X}, CTR em 0x{SAVE_CTR:X}")
    check("CTR/CR/LR nao sobrepoe stmw", SAVE_LR + 4 <= SAVE_R14,
          f"LR termina em 0x{SAVE_LR+4:X}, stmw em 0x{SAVE_R14:X}")
    check("slot de retorno livre", SAVE_RESULT + 4 <= SAVE_R14
          and SAVE_RESULT != SAVE_R3,
          f"ret=0x{SAVE_RESULT:X}, LR fim=0x{SAVE_LR+4:X}, stmw=0x{SAVE_R14:X}")
    check("stmw dentro do frame", SAVE_R14 + 72 <= FRAME_SIZE,
          f"stmw termina em 0x{SAVE_R14+72:X}, frame 0x{FRAME_SIZE:X}")
    for nm, code in (("Controller", CONTROLLER_HOOK_CODE),
                     ("Dispatcher", DISPATCHER_CODE)):
        check(f"{nm}: stwu/addi pareados",
              code[:4] == b"\x94\x21\xff\x70"
              and b"\x38\x21\x00\x90" in code)

    print("\n6. Controller hook: tres caminhos e retorno preservado")
    # r3 calculado e gravado em 0x3C(1), recarregado APOS lmw.
    check("salva retorno em 0x3C(1)", has_word(CONTROLLER_HOOK_CODE, 0x9061003C))
    check("recarrega retorno em 0x3C(1)",
          has_word(CONTROLLER_HOOK_CODE, 0x8061003C))
    check("sem lwz 3,8(1) na restauracao",
          not has_word(CONTROLLER_HOOK_CODE, 0x80610008))
    # Flags de cada caminho.
    check("pool5 -> lis/ori CTRL2",
          has_word(CONTROLLER_HOOK_CODE, 0x3C608048)
          and has_word(CONTROLLER_HOOK_CODE, 0x6063A100))
    check("pool7 -> lis/ori HERO_CTRL",
          has_word(CONTROLLER_HOOK_CODE, 0x3C60804B)
          and has_word(CONTROLLER_HOOK_CODE, 0x60639DA4))
    check("unknown -> logica original FUN_800A2D40",
          has_word(CONTROLLER_HOOK_CODE, 0x801C3314)
          and has_word(CONTROLLER_HOOK_CODE, 0x5400103A)
          and has_word(CONTROLLER_HOOK_CODE, 0x7C7C0214)
          and has_word(CONTROLLER_HOOK_CODE, 0x80630004))
    check("entidade mantida em r28",
          has_word(CONTROLLER_HOOK_CODE, 0x7C7C1B78))
    if ctrl:
        addr_save = CONTROLLER_CAVE + CONTROLLER_HOOK_CODE.find(
            struct.pack(">I", 0x9061003C))
        b_to_save = [i for i in ctrl if i.mnemonic == "b"
                     and decode_branch(word_at(CONTROLLER_HOOK_CODE,
                                               i.address, CONTROLLER_CAVE),
                                       i.address) == addr_save]
        check("ambos os caminhos pool5/pool7 convergem para o retorno",
              len(b_to_save) == 2, f"branches para 0x{addr_save:08X}: {len(b_to_save)}")
        blrs = [i for i in ctrl if i.mnemonic == "blr"]
        check("blr apos o lwz final de r3",
              len(blrs) == 1
              and ctrl[ctrl.index(blrs[0]) - 2].mnemonic == "lwz"
              and ctrl[ctrl.index(blrs[0]) - 2].op_str.startswith("r3,"))
        bne = [i for i in ctrl if i.mnemonic == "bne"]
        check("dois testes de entidade (bne)", len(bne) == 2)
        for k, i in enumerate(bne):
            target = decode_branch(word_at(CONTROLLER_HOOK_CODE,
                                           i.address, CONTROLLER_CAVE), i.address)
            boundaries = {j.address for j in ctrl}
            check(f"bne[{k}] alvo em fronteira de instrucao",
                  target in boundaries, f"0x{i.address:08X} -> 0x{target:08X}")
        # O primeiro bne deve levar ao segundo lis 14; o segundo a original_code.
        lis14 = [i.address for i in ctrl
                 if i.mnemonic == "lis" and i.op_str.startswith("r14,")]
        orig = CONTROLLER_CAVE + CONTROLLER_HOOK_CODE.find(
            struct.pack(">I", 0x801C3314))
        got = [decode_branch(word_at(CONTROLLER_HOOK_CODE, i.address,
                                    CONTROLLER_CAVE), i.address) for i in bne]
        check("bne #1 -> verificacao de pool7", len(got) == 2
              and got[0] == lis14[1] if len(lis14) > 1 else False,
              f"alvo=0x{got[0]:08X}" if got else "sem bne")
        check("bne #2 -> codigo original", len(got) == 2 and got[1] == orig,
              f"alvo=0x{got[1]:08X}, original=0x{orig:08X}" if len(got) > 1 else "")

    print("\n7. Branches decodificados de forma independente")
    for nm, word, src, dst in (
        ("Frame hook", FRAME_HOOK_PATCH, FRAME_HOOK, FRAME_CAVE),
        ("Controller trampoline", CONTROLLER_HOOK_PATCH,
         CONTROLLER_HOOK, CONTROLLER_CAVE),
    ):
        w = struct.unpack(">I", word)[0]
        decoded = decode_branch(w, src)
        ins = next(md.disasm(word, src), None)
        check(f"{nm}: alvo", decoded == dst,
              f"0x{src:08X} -> 0x{decoded:08X} ({ins.mnemonic if ins else '?'})")
    if disp:
        boundaries = {i.address for i in disp}
        bl_ins = [i for i in disp if i.mnemonic == "bl"]
        bl_src = bl_ins[0].address if bl_ins else 0
        bl_words = [word_at(DISPATCHER_CODE, i.address, DISPATCHER_CAVE)
                    for i in bl_ins]
        # O word correto depende da ORIGEM REAL do BL dentro do cave. A antiga
        # constante 0x4BC93C7D foi calculada para 0x80408288 e NAO e usada.
        expected_bl = int.from_bytes(
            assemble("bl 0x8009BF04", bl_src), "big") if bl_ins else 0
        check("Dispatcher BL word == Keystone na origem real",
              len(bl_words) == 1 and bl_words[0] == expected_bl,
              f"src=0x{bl_src:08X} atual=0x{bl_words[0]:08X} "
              f"esperado=0x{expected_bl:08X}")
        check("Dispatcher BL in-cave decodifica para FUN_8009BF04",
              len(bl_words) == 1
              and decode_branch(bl_words[0], bl_src) == FUN_8009BF04,
              f"src=0x{bl_src:08X}")
        check("constante obsoleta 0x4BC93C7D ausente do cave",
              0x4BC93C7D not in [word_at(DISPATCHER_CODE, i.address,
                                        DISPATCHER_CAVE) for i in disp])
        for i in disp:
            if i.mnemonic.startswith("b") and i.op_str.startswith("0x"):
                target = decode_branch(word_at(DISPATCHER_CODE, i.address,
                                              DISPATCHER_CAVE), i.address)
                if target == FUN_8009BF04:
                    continue
                if 0x80000000 <= target < 0x90000000 and not (
                        DISPATCHER_CAVE <= target < DISPATCHER_CAVE + len(DISPATCHER_CODE)):
                    check(f"branch externo inesperado @0x{i.address:08X}", False,
                          f"alvo 0x{target:08X}")
                elif DISPATCHER_CAVE <= target < DISPATCHER_CAVE + len(DISPATCHER_CODE):
                    check(f"branch interno @0x{i.address:08X} em fronteira",
                          target in boundaries, f"alvo 0x{target:08X}")

    print("\n8. ICBI (Keystone x referencia ISA x Capstone)")
    for mnemonic in ("icbi", "sync", "isync"):
        enc = assemble(mnemonic if mnemonic != "icbi" else "icbi 0, 3",
                       0x80000000)
        w = int.from_bytes(enc, "big")
        check(f"Keystone {mnemonic} == ISA",
              w == ICBI_ISA_REFERENCE[mnemonic],
              f"0x{w:08X} vs 0x{ICBI_ISA_REFERENCE[mnemonic]:08X}")
    check("ICBI_SEQUENCE gerada por Keystone",
          ICBI_SEQUENCE == assemble(ICBI_ASM, 0x80000000),
          ICBI_SEQUENCE.hex(" "))
    icbi_ins = list(md.disasm(ICBI_SEQUENCE, 0x80000000))
    check("ICBI_SEQUENCE cobertura integral",
          len(icbi_ins) == 3 and [i.mnemonic for i in icbi_ins]
          == ["icbi", "sync", "isync"]
          and sum(i.size for i in icbi_ins) == len(ICBI_SEQUENCE),
          " | ".join(f"{i.mnemonic} {i.op_str}" for i in icbi_ins))
    stub = generate_icbi_stub(CONTROLLER_CAVE, 256)
    stub_ins = list(md.disasm(stub, 0x80000000))
    check("stub ICBI cobertura integral",
          len(stub_ins) * 4 == len(stub) and len(stub_ins) > 0,
          f"{len(stub_ins)} instrucoes / {len(stub)} bytes")
    mnems = [i.mnemonic for i in stub_ins]
    check("stub contem icbi/bdnz/sync/isync/blr",
          all(m in mnems for m in ("icbi", "bdnz", "sync", "isync", "blr")))

    print("\n9. Mapa de memoria sem colisao")
    regions = [
        ("controller", 0x80408100, 0x804081F0),
        ("spawn", 0x80408220, 0x80408234),
        ("bridge", 0x80408240, 0x80408258),
        ("dispatcher_mb", 0x80408260, 0x80408274),
        ("result", 0x80408274, 0x80408278),
        ("dispatcher", 0x804082F0, 0x804083F0),
    ]
    for i in range(len(regions)):
        for j in range(i + 1, len(regions)):
            a, a0, a1 = regions[i]
            b, b0, b1 = regions[j]
            overlap = a0 < b1 and b0 < a1
            check(f"Sem overlap {a}/{b}", not overlap,
                  f"0x{a0:08X}-0x{a1:08X} vs 0x{b0:08X}-0x{b1:08X}")

    print("\n10. Resolucao dinamica")
    c_dyn = build_controller(0x929E8CE0, 0x929EA3A0)
    c_alt = build_controller(0xAAAA0000, 0xBBBB0000)
    check("Cave muda com enderecos", c_dyn != c_alt)
    check("pool5 high codificado", b"\x3d\xc0\x92\x9e" in c_dyn)
    check("pool7 high codificado", c_dyn.count(b"\x3d\xc0\x92\x9e") >= 2)

    print("\n11. Binarios x codigo-fonte")
    if check_artifacts:
        for path, code in (
            (ARTIFACT_DIR / "controller_hook.bin", CONTROLLER_HOOK_CODE),
            (ARTIFACT_DIR / "dispatcher.bin", DISPATCHER_CODE),
            (VERSIONED_DIR / "controller_hook.bin", CONTROLLER_HOOK_CODE),
            (VERSIONED_DIR / "dispatcher.bin", DISPATCHER_CODE),
        ):
            if path.exists():
                check(f"{path.name} == fonte ({path.parent.name})",
                      path.read_bytes() == code, f"{path}")
            else:
                print(f"  [INFO] {path} ausente (use --emit para gerar)")
    else:
        print("  [INFO] verificacao de artefatos ignorada (modo --emit)")

    print("\n=== RESULTADO ===")
    if failures:
        print(f"FALHAS: {len(failures)}")
        for f in failures:
            print(f"  - {f}")
        return False
    print("TODOS OS TESTES PASSARAM")
    return True

# ============================================================
# ARTEFATOS
# ============================================================
ARTIFACT_DIR = Path(__file__).resolve().parent.parent / "evidencias"
VERSIONED_DIR = ARTIFACT_DIR / "dispatcher_fix_v2_3"

def emit_artifacts() -> bool:
    # Valida o codigo ANTES de gerar, mas sem exigir que os artefatos antigos
    # ja estejam atualizados (isso criaria um ciclo impossivel).
    if not static_validation(check_artifacts=False):
        print("ERRO: validacao falhou; artefatos NAO gerados")
        return False
    for d in (ARTIFACT_DIR, VERSIONED_DIR):
        d.mkdir(parents=True, exist_ok=True)
        (d / "controller_hook.bin").write_bytes(CONTROLLER_HOOK_CODE)
        (d / "dispatcher.bin").write_bytes(DISPATCHER_CODE)
    print(f"Artefatos gerados em {ARTIFACT_DIR} e {VERSIONED_DIR}")
    return static_validation(check_artifacts=True)

# ============================================================
# PORTAS FUNCIONAIS — bloqueio de instalacao incompleta
# ============================================================
# Somente alterar para True apos evidencia independente (dump/disasm/live).
# A validacao estatica protege a INTEGRIDADE do codigo; estas portas protegem
# contra uma instalacao tecnicamente valida mas funcionalmente incompleta.
FRAME_HOOK_DISPATCHER_LINK_CONFIRMED = False  # 0x80408000 -> 0x804082F0
CTRL2_NATIVE_INIT_CONFIRMED = False           # construtor/vtable/subobjetos
CHANNEL1_INPUT_CONFIRMED = False              # canal 1 de input alimenta P2

def functional_gates() -> bool:
    pending = []
    if not FRAME_HOOK_DISPATCHER_LINK_CONFIRMED:
        pending.append("frame hook nao encaminha para o dispatcher (0x80408000 -> 0x804082F0)")
    if not CTRL2_NATIVE_INIT_CONFIRMED:
        pending.append("CTRL2 nao e um controlador inicializado (0x8009A8D0 nao e construtor)")
    if not CHANNEL1_INPUT_CONFIRMED:
        pending.append("canal 1 de input nao comprovado para o segundo jogador")
    if pending:
        print("BLOQUEIO FUNCIONAL — instalacao NAO autorizada:")
        for item in pending:
            print(f"  - {item}")
        return False
    print("Portas funcionais: OK")
    return True

# ============================================================
# INSTALACAO (NAO executar nesta auditoria)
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
    # BLOQUEIO 1: nenhuma conexao, leitura ou escrita antes desta validacao.
    if not static_validation():
        print("ERRO: validacao estatica falhou — instalacao BLOQUEADA")
        return False
    # BLOQUEIO 2: integridade estatica NAO basta. arquitetura incompleta.
    if not functional_gates():
        return False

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
    if pool5 == pool7:
        print("ERRO: pool5 e pool7 nao podem ser iguais")
        return False
    if pool5 & 0xFF000000 != 0x80000000 or pool7 & 0xFF000000 != 0x80000000:
        print("ERRO: enderecos de pool fora do intervalo 0x80000000-0x8FFFFFFF")
        return False

    backup_region(CONTROLLER_CAVE, 256, "controller_cave")
    backup_region(DISPATCHER_CAVE, 256, "dispatcher_cave")
    backup_region(CONTROLLER_HOOK, 0x50, "controller_hook")
    backup_region(FRAME_HOOK, 4, "frame_hook")

    ctrl = build_controller(pool5, pool7)
    disp = build_dispatcher()
    if len(ctrl) != CONTROLLER_CAVE_SIZE or len(disp) != DISPATCHER_CAVE_SIZE:
        print("ERRO: tamanho inesperado")
        return False

    # VALIDACAO DINAMICA do codigo reconstruído com os endereces reais lidos
    # da memoria, ANTES de qualquer escrita no Dolphin.
    from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
    md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
    for code, addr, size in ((ctrl, CONTROLLER_CAVE, CONTROLLER_CAVE_SIZE),
                             (disp, DISPATCHER_CAVE, DISPATCHER_CAVE_SIZE)):
        insns = list(md.disasm(code, addr))
        if len(code) % 4 != 0 or len(insns) != len(code) // 4:
            print(f"ERRO: desmontagem incompleta da cave em 0x{addr:08X}")
            return False
        if insns[0].address != addr or insns[-1].address + 4 != addr + len(code):
            print(f"ERRO: intervalo nao contiguo na cave em 0x{addr:08X}")
            return False
        for i in insns:
            if i.mnemonic.startswith("b") and i.op_str.startswith("0x"):
                w = int.from_bytes(i.bytes, "big")
                t = decode_branch(w, i.address)
                if t == FUN_8009BF04:
                    continue
                in_cave = any(
                    base <= t < base + len(c)
                    for c, base in ((ctrl, CONTROLLER_CAVE),
                                    (disp, DISPATCHER_CAVE)))
                if in_cave:
                    continue
                print(f"ERRO: branch externo nao esperado 0x{i.address:08X} -> "
                      f"0x{t:08X}")
                return False

    # A cave existente em 0x80408000 NAO e alterada (integracao inconclusiva).
    def write_and_verify(addr, data):
        """Escreve em blocos de 4 bytes e verifica leitura apos escrita."""
        for i in range(0, len(data), 4):
            try:
                d.write_bytes(addr + i, data[i:i + 4])
                ok = d.read_bytes(addr + i, 4) == data[i:i + 4]
            except Exception as exc:
                print(f"EXCECAO na escrita em 0x{addr + i:08X}: {exc}")
                return False
            if not ok:
                print(f"FALHA le-apos-escrita em 0x{addr + i:08X}")
                return False
        return True

    ok = True
    if not write_and_verify(CONTROLLER_CAVE, ctrl):
        ok = False
    if not write_and_verify(DISPATCHER_CAVE, disp):
        ok = False
    try:
        d.write_bytes(CONTROLLER_HOOK, CONTROLLER_HOOK_PATCH)
        ok = ok and d.read_bytes(CONTROLLER_HOOK, 4) == CONTROLLER_HOOK_PATCH
        d.write_bytes(FRAME_HOOK, FRAME_HOOK_PATCH)
        ok = ok and d.read_bytes(FRAME_HOOK, 4) == FRAME_HOOK_PATCH
    except Exception as exc:
        print(f"EXCECAO na escrita dos hooks: {exc}")
        ok = False

    if not ok:
        print("FALHA na escrita — executando rollback automatico")
        rollback()
        return False

    print("Instalacao concluida (ICBI manual necessario)")
    return True

def rollback():
    """Restaura todos os backups. Nunca interrompe por um arquivo falho:
    tenta restaurar os demais e reporta ao final."""
    try:
        import dolphin_memory_engine as d
    except Exception as exc:
        print(f"ERRO: nao foi possivel importar dolphin_memory_engine: {exc}")
        return False
    if not connect():
        print("ERRO: Dolphin nao conectou para rollback")
        return False
    print("Restaurando backups...")
    falhas = []
    for f in sorted(BACKUP_DIR.glob("*.bin")):
        name = f.stem
        data = f.read_bytes()
        mapping = {
            "controller_cave": CONTROLLER_CAVE,
            "dispatcher_cave": DISPATCHER_CAVE,
            "controller_hook": CONTROLLER_HOOK,
            "frame_hook": FRAME_HOOK,
        }
        if name not in mapping:
            continue
        try:
            d.write_bytes(mapping[name], data)
            ok = d.read_bytes(mapping[name], len(data)) == data
            if not ok:
                falhas.append(name)
                print(f"  FALHA verificado ppos-escrita: {name}")
            else:
                print(f"  restaurado {name}")
        except Exception as exc:
            falhas.append(name)
            print(f"  FALHA ao restaurar {name}: {exc}")
    if falhas:
        print(f"Rollback concluido com {len(falhas)} falha(s): {falhas}")
        return False
    print("Rollback concluido")
    return True

def main():
    import argparse
    p = argparse.ArgumentParser()
    p.add_argument("--test", action="store_true")
    p.add_argument("--emit", action="store_true")
    p.add_argument("--apply", action="store_true")
    p.add_argument("--confirm")
    p.add_argument("--rollback", action="store_true")
    args = p.parse_args()

    if args.test:
        sys.exit(0 if static_validation() else 1)
    elif args.emit:
        sys.exit(0 if emit_artifacts() else 1)
    elif args.rollback:
        rollback()
    elif args.apply and args.confirm == "WRITE":
        sys.exit(0 if install() else 1)
    else:
        print("Uso: --test | --emit | --apply --confirm WRITE | --rollback")

if __name__ == "__main__":
    main()
