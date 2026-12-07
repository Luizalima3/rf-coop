#!/usr/bin/env python3
"""Final assembly with correct explicit branch addresses."""

from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
import struct

ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)

# ============================================================
# CONTROLLER HOOK CAVE @ 0x8052AB44
# Each instruction = 4 bytes. Calculate addresses manually.
# ============================================================
CTRL_BASE = 0x8052AB44

# Instruction addresses (each 4 bytes):
# 0x8052AB44: stwu
# 0x8052AB48: mflr
# 0x8052AB4C: stw LR
# 0x8052AB50: mr r28,r3
# 0x8052AB54: stmw
# 0x8052AB58: stw r29
# 0x8052AB5C: stw r30
# 0x8052AB60: stw r31
# 0x8052AB64: stw r3
# 0x8052AB68: stw r4
# 0x8052AB6C: stw r5
# 0x8052AB70: stw r6
# 0x8052AB74: stw r7
# 0x8052AB78: stw r8
# 0x8052AB7C: stw r9
# 0x8052AB80: stw r10
# 0x8052AB84: stw r11
# 0x8052AB88: stw r12
# 0x8052AB8C: mfctr
# 0x8052AB90: stw CTR
# 0x8052AB94: mfcr
# 0x8052AB98: stw CR
# 0x8052AB9C: lis r14
# 0x8052ABA0: ori r14
# 0x8052ABA4: cmpw
# 0x8052ABA8: bne check_pool7 -> target = 0x8052ABB8 (after pool5 path)
# 0x8052ABAC: lis r3 (ctrl2)
# 0x8052ABB0: ori r3
# 0x8052ABB4: b restore_all -> target = 0x8052ABD8
# 0x8052ABB8: lis r14 (pool7)
# 0x8052ABBC: ori r14
# 0x8052ABC0: cmpw
# 0x8052ABC4: bne original_code -> target = 0x8052ABD4
# 0x8052ABC8: lis r3 (hero)
# 0x8052ABCC: ori r3
# 0x8052ABD0: b restore_all -> target = 0x8052ABD8
# 0x8052ABD4: li r3, 0 (original_code)
# 0x8052ABD8: lwz CTR (restore_all)
# 0x8052ABDC: mtctr
# 0x8052ABE0: lwz CR
# 0x8052ABE4: mtcrf
# 0x8052ABE8: lwz r3
# ... rest of restore

# Target addresses:
check_pool7 = 0x8052ABB8      # after pool5's 'b restore_all' (at 0xABB4, next is 0xABB8)
restore_all = 0x8052ABD8      # after pool7's 'b restore_all' (at 0xABD0, next is 0xABD4? No)
# Wait: pool7 path: 0xABC8 lis, 0xABCC ori, 0xABD0 b restore_all -> next is 0xABD4
# But original_code is at 0xABD4 (li r3, 0), then restore_all at 0xABD8
# So pool7's b should go to 0xABD8 (skip original_code)
original_code = 0x8052ABD4
restore_all2 = 0x8052ABD8

controller_hook_asm = [
    # Prologue (0x8052AB44 - 0x8052AB98)
    "stwu 1, -144(1)",
    "mflr 0",
    "stw 0, 132(1)",
    "mr 28, 3",
    "stmw 14, 16(1)",
    "stw 29, 8(1)",
    "stw 30, 12(1)",
    "stw 31, 20(1)",
    "stw 3, 24(1)",
    "stw 4, 28(1)",
    "stw 5, 32(1)",
    "stw 6, 36(1)",
    "stw 7, 40(1)",
    "stw 8, 44(1)",
    "stw 9, 48(1)",
    "stw 10, 52(1)",
    "stw 11, 56(1)",
    "stw 12, 60(1)",
    "mfctr 0",
    "stw 0, 64(1)",
    "mfcr 0",
    "stw 0, 68(1)",

    # Check pool5 (0x8052AB9C - 0x8052ABA8)
    "lis 14, 37534",
    "ori 14, 14, 36064",
    "cmpw 28, 14",
    f"bne 0x{check_pool7:08X}",  # -> 0x8052ABB8

    # pool5 -> ctrl2 (0x8052ABAC - 0x8052ABB4)
    "lis 3, 32840",
    "ori 3, 3, 41216",
    f"b 0x{restore_all:08X}",    # -> 0x8052ABD8

    # check_pool7 (0x8052ABB8 - 0x8052ABC4)
    "lis 14, 37534",
    "ori 14, 14, 41888",
    "cmpw 28, 14",
    f"bne 0x{original_code:08X}",  # -> 0x8052ABD4

    # pool7 -> hero (0x8052ABC8 - 0x8052ABD0)
    "lis 3, 32843",
    "ori 3, 3, 40356",
    f"b 0x{restore_all2:08X}",     # -> 0x8052ABD8

    # original_code (0x8052ABD4)
    "li 3, 0",

    # restore_all / restore_all2 (0x8052ABD8 onwards)
    "lwz 0, 64(1)",
    "mtctr 0",
    "lwz 0, 68(1)",
    "mtcrf 255, 0",
    "lwz 3, 24(1)",
    "lwz 4, 28(1)",
    "lwz 5, 32(1)",
    "lwz 6, 36(1)",
    "lwz 7, 40(1)",
    "lwz 8, 44(1)",
    "lwz 9, 48(1)",
    "lwz 10, 52(1)",
    "lwz 11, 56(1)",
    "lwz 12, 60(1)",
    "lwz 29, 8(1)",
    "lwz 30, 12(1)",
    "lwz 31, 20(1)",
    "lmw 14, 16(1)",
    "lwz 0, 132(1)",
    "mtlr 0",
    "addi 1, 1, 144",
    "blr",
    "nop",  # padding to 240 bytes
]

# ============================================================
# DISPATCHER CAVE @ 0x8052AC00
# ============================================================
DISP_BASE = 0x8052AC00
# Instructions:
# 0x8052AC00: stwu
# 0x8052AC04: mflr
# 0x8052AC08: stw LR
# 0x8052AC0C: stmw
# 0x8052AC10: stw r29
# 0x8052AC14: stw r30
# 0x8052AC18: stw r31
# 0x8052AC1C: stw r3
# 0x8052AC20: stw r4
# 0x8052AC24: stw r5
# 0x8052AC28: stw r6
# 0x8052AC2C: stw r7
# 0x8052AC30: stw r8
# 0x8052AC34: stw r9
# 0x8052AC38: stw r10
# 0x8052AC3C: stw r11
# 0x8052AC40: stw r12
# 0x8052AC44: mfctr
# 0x8052AC48: stw CTR
# 0x8052AC4C: mfcr
# 0x8052AC50: stw CR
# 0x8052AC54: lis r14 (mailbox)
# 0x8052AC58: ori r14
# 0x8052AC5C: lwz flag
# 0x8052AC60: cmpwi
# 0x8052AC64: beq exit_dispatcher -> target = 0x8052ACD0 (after bl)
# 0x8052AC68: li 0
# 0x8052AC6C: stw flag
# 0x8052AC70: lwz cmd
# 0x8052AC74: lwz A
# 0x8052AC78: lwz B
# 0x8052AC7C: lwz C
# 0x8052AC80: mr r28
# 0x8052AC84: mr r29
# 0x8052AC88: lis r3 (ctrl2)
# 0x8052AC8C: ori r3
# 0x8052AC90: mr r4
# 0x8052AC94: mr r5
# 0x8052AC98: bl FUN_8009BF04
# 0x8052AC9C: lwz CTR (exit_dispatcher)
# ... restore
# 0x8052ACD0: exit_dispatcher label (lwz CTR)

exit_dispatcher = 0x8052ACD0

dispatcher_asm = [
    "stwu 1, -144(1)",
    "mflr 0",
    "stw 0, 132(1)",
    "stmw 14, 16(1)",
    "stw 29, 8(1)",
    "stw 30, 12(1)",
    "stw 31, 20(1)",
    "stw 3, 24(1)",
    "stw 4, 28(1)",
    "stw 5, 32(1)",
    "stw 6, 36(1)",
    "stw 7, 40(1)",
    "stw 8, 44(1)",
    "stw 9, 48(1)",
    "stw 10, 52(1)",
    "stw 11, 56(1)",
    "stw 12, 60(1)",
    "mfctr 0",
    "stw 0, 64(1)",
    "mfcr 0",
    "stw 0, 68(1)",

    "lis 14, 32832",
    "ori 14, 14, 33376",
    "lwz 0, 0(14)",
    "cmpwi 0, 0",
    f"beq 0x{exit_dispatcher:08X}",

    "li 0, 0",
    "stw 0, 0(14)",

    "lwz 3, 4(14)",
    "lwz 4, 8(14)",
    "lwz 5, 12(14)",
    "lwz 6, 16(14)",

    "mr 28, 3",
    "mr 29, 4",

    "lis 3, 32840",
    "ori 3, 3, 41216",
    "mr 4, 28",
    "mr 5, 29",

    "bl 0x8009BF04",

    # exit_dispatcher (0x8052ACD0)
    "lwz 0, 64(1)",
    "mtctr 0",
    "lwz 0, 68(1)",
    "mtcrf 255, 0",
    "lwz 3, 24(1)",
    "lwz 4, 28(1)",
    "lwz 5, 32(1)",
    "lwz 6, 36(1)",
    "lwz 7, 40(1)",
    "lwz 8, 44(1)",
    "lwz 9, 48(1)",
    "lwz 10, 52(1)",
    "lwz 11, 56(1)",
    "lwz 12, 60(1)",
    "lwz 29, 8(1)",
    "lwz 30, 12(1)",
    "lwz 31, 20(1)",
    "lmw 14, 16(1)",
    "lwz 0, 132(1)",
    "mtlr 0",
    "addi 1, 1, 144",
    "blr",
    "nop",
    "nop",
    "nop",
]

def assemble_and_verify(asm_list, name, addr):
    asm = "\n".join(asm_list)
    encoding, count = ks.asm(asm, addr)
    if encoding is None:
        print(f"ASSEMBLY FAILED for {name}")
        return None
    code = bytes(encoding)
    print(f"\n=== {name} @ 0x{addr:08X} ===")
    print(f"Instructions: {count}, Bytes: {len(code)} (0x{len(code):X})")
    print(f"16-byte aligned: {len(code) % 16 == 0}")
    
    print("Disassembly:")
    for i in md.disasm(code, addr):
        print(f"  0x{i.address:08X}: {i.mnemonic:10s} {i.op_str}")
    
    return code

ctrl_code = assemble_and_verify(controller_hook_asm, "CONTROLLER_HOOK", 0x8052AB44)
disp_code = assemble_and_verify(dispatcher_asm, "DISPATCHER", 0x8052AC00)

print("\n=== BRANCH VERIFICATION ===")

# Controller hook trampoline: 0x800A2D40 -> 0x8052AB44 (b, no link)
src = 0x800A2D40
dst = 0x8052AB44
offset = (dst - (src + 4)) >> 2
expected_b = 0x48000000 | (offset & 0x3FFFFFC)
print(f"Controller trampoline 0x{src:08X} -> 0x{dst:08X} (b):")
print(f"  Encoding: 0x{expected_b:08X}")

# Dispatcher -> FUN_8009BF04
src2 = None
for i in md.disasm(disp_code, 0x8052AC00):
    if i.mnemonic == 'bl':
        src2 = i.address
        break
if src2:
    dst2 = 0x8009BF04
    offset2 = (dst2 - (src2 + 4)) >> 2
    expected2 = 0x48000000 | (offset2 & 0x3FFFFFC) | 1
    print(f"\nDispatcher bl @ 0x{src2:08X} -> 0x{dst2:08X}:")
    print(f"  Expected: 0x{expected2:08X}")
    rel = src2 - 0x8052AC00
    actual = struct.unpack(">I", disp_code[rel:rel+4])[0]
    print(f"  Actual: 0x{actual:08X}")
    print(f"  Match: {expected2 == actual}")

# Frame hook
src3 = 0x800F35E8
dst3 = 0x80408000
offset3 = (dst3 - (src3 + 4)) >> 2
expected3 = 0x48000000 | (offset3 & 0x3FFFFFC) | 1
print(f"\nFrame hook 0x{src3:08X} -> 0x{dst3:08X} (bl):")
print(f"  Expected: 0x{expected3:08X}")
print(f"  Existing: 0x48314A19")

with open('controller_hook.bin', 'wb') as f:
    f.write(ctrl_code)
with open('dispatcher.bin', 'wb') as f:
    f.write(disp_code)

def print_bytes(name, code):
    print(f"\n=== {name} ===")
    print("bytes([")
    for i, b in enumerate(code):
        if i % 16 == 0:
            print("  ", end="")
        print(f"0x{b:02X},", end=" ")
        if i % 16 == 15:
            print()
    print("\n])")

print_bytes("CONTROLLER_HOOK_CODE", ctrl_code)
print_bytes("DISPATCHER_CODE", disp_code)