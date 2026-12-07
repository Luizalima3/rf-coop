#!/usr/bin/env python3
"""Assemble PowerPC hooks using Keystone with numeric registers."""

from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
import struct

ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)

# ============================================================
# CONTROLLER HOOK CAVE @ 0x8052AB44
# Frame: 144 bytes (0x90), aligned 16
# ============================================================
controller_hook_asm = [
    # Prologue
    "stwu 1, -144(1)",
    "mflr 0",
    "stw 0, 132(1)",           # save LR at 0x84 (132)
    "mr 28, 3",                # save entity in r28
    "stmw 14, 16(1)",          # save r14-r31
    "stw 29, 8(1)",
    "stw 30, 12(1)",
    "stw 31, 20(1)",
    # Save volatile r3-r12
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
    # Save CTR, CR
    "mfctr 0",
    "stw 0, 64(1)",
    "mfcr 0",
    "stw 0, 68(1)",

    # Check if entity == pool5_entity (0x929E8CE0)
    "lis 14, 37534",           # 0x929E
    "ori 14, 14, 36064",       # 0x8CE0
    "cmpw 28, 14",
    "bne 0x8052ABD4",          # check_pool7

    # Is pool5 -> return ctrl2 (0x8048A100)
    "lis 3, 32840",            # 0x8048
    "ori 3, 3, 41216",         # 0xA100
    "b 0x8052AC10",            # restore_all

    # check_pool7:
    "lis 14, 37534",           # 0x929E
    "ori 14, 14, 41888",       # 0xA3A0
    "cmpw 28, 14",
    "bne 0x8052ABE0",          # original_code

    # Is pool7 -> return hero controller (0x804B9DA4)
    "lis 3, 32843",            # 0x804B
    "ori 3, 3, 40356",         # 0x9DA4
    "b 0x8052AC14",            # restore_all

    # original_code: return 0
    "li 3, 0",

    # restore_all:
    # Restore CTR, CR
    "lwz 0, 64(1)",
    "mtctr 0",
    "lwz 0, 68(1)",
    "mtcr 0",
    # Restore r3-r12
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
    # Restore r29-r31
    "lwz 29, 8(1)",
    "lwz 30, 12(1)",
    "lwz 31, 20(1)",
    # Restore r14-r28
    "lmw 14, 16(1)",
    # Restore LR
    "lwz 0, 132(1)",
    "mtlr 0",
    # Epilogue
    "addi 1, 1, 144",
    "blr",
]

# ============================================================
# DISPATCHER CAVE @ 0x8052AC00
# Frame: 144 bytes (0x90)
# ============================================================
dispatcher_asm = [
    # Prologue
    "stwu 1, -144(1)",
    "mflr 0",
    "stw 0, 132(1)",           # LR
    "stmw 14, 16(1)",
    "stw 29, 8(1)",
    "stw 30, 12(1)",
    "stw 31, 20(1)",
    "stw 3, 24(1)",            # save entity
    # Save r4-r12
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

    # Check mailbox 0x80408260 flag
    "lis 14, 32832",           # 0x8040
    "ori 14, 14, 33376",       # 0x8260
    "lwz 0, 0(14)",
    "cmpwi 0, 0",
    "beq 0x8052ACD0",          # exit_dispatcher

    # Clear flag
    "li 0, 0",
    "stw 0, 0(14)",

    # Load cmd (+4), A (+8), B (+C), C (+10)
    "lwz 3, 4(14)",    # cmd
    "lwz 4, 8(14)",    # A (value)
    "lwz 5, 12(14)",   # B
    "lwz 6, 16(14)",   # C

    # Save cmd in r28, A in r29
    "mr 28, 3",
    "mr 29, 4",

    # r3 = ctrl2 (0x8048A100)
    "lis 3, 32840",            # 0x8048
    "ori 3, 3, 41216",         # 0xA100
    # r4 = code (cmd)
    "mr 4, 28",
    # r5 = value (A)
    "mr 5, 29",

    # Call FUN_8009BF04(ctrl, code, value)
    "bl 0x8009BF04",

    # exit_dispatcher:
    # Restore CTR, CR
    "lwz 0, 64(1)",
    "mtctr 0",
    "lwz 0, 68(1)",
    "mtcr 0",
    # Restore r3-r12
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
    # Restore r29-r31
    "lwz 29, 8(1)",
    "lwz 30, 12(1)",
    "lwz 31, 20(1)",
    # Restore r14-r28
    "lmw 14, 16(1)",
    # Restore LR
    "lwz 0, 132(1)",
    "mtlr 0",
    "addi 1, 1, 144",
    "blr",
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
    
    # Disassemble to verify
    print("Disassembly:")
    for i in md.disasm(code, addr):
        print(f"  0x{i.address:08X}: {i.mnemonic:10s} {i.op_str}")
    
    return code

# Assemble both
ctrl_code = assemble_and_verify(controller_hook_asm, "CONTROLLER_HOOK", 0x8052AB44)
disp_code = assemble_and_verify(dispatcher_asm, "DISPATCHER", 0x8052AC00)

# Verify branch encodings
print("\n=== BRANCH VERIFICATION ===")

# Controller hook trampoline: 0x800A2D40 -> 0x8052AB44
src = 0x800A2D40
dst = 0x8052AB44
offset = (dst - (src + 4)) >> 2
expected = 0x48000000 | (offset & 0x3FFFFFC)
print(f"Controller trampoline 0x{src:08X} -> 0x{dst:08X}:")
print(f"  Offset: 0x{offset:X} ({offset})")
print(f"  Encoding: 0x{expected:08X}")

# Dispatcher -> FUN_8009BF04
# Find the 'bl 0x8009BF04' in dispatcher code
src2 = None
for i in md.disasm(disp_code, 0x8052AC00):
    if i.mnemonic == 'bl':
        src2 = i.address
        break
if src2:
    dst2 = 0x8009BF04
    offset2 = (dst2 - (src2 + 4)) >> 2
    expected2 = 0x48000000 | (offset2 & 0x3FFFFFC)
    print(f"\nDispatcher bl @ 0x{src2:08X} -> 0x{dst2:08X}:")
    print(f"  Offset: 0x{offset2:X} ({offset2})")
    print(f"  Encoding: 0x{expected2:08X}")
    
    # Check actual bytes at that offset
    rel_offset = src2 - 0x8052AC00
    actual = struct.unpack(">I", disp_code[rel_offset:rel_offset+4])[0]
    print(f"  Actual in code: 0x{actual:08X}")
    print(f"  Match: {expected2 == actual}")

# Frame hook: 0x800F35E8 -> 0x80408000
src3 = 0x800F35E8
dst3 = 0x80408000
offset3 = (dst3 - (src3 + 4)) >> 2
expected3 = 0x48000000 | (offset3 & 0x3FFFFFC)
print(f"\nFrame hook 0x{src3:08X} -> 0x{dst3:08X}:")
print(f"  Offset: 0x{offset3:X} ({offset3})")
print(f"  Encoding: 0x{expected3:08X}")

# Save assembled code to files
with open('controller_hook.bin', 'wb') as f:
    f.write(ctrl_code)
with open('dispatcher.bin', 'wb') as f:
    f.write(disp_code)

print("\n=== Saved to controller_hook.bin and dispatcher.bin ===")

# Print as Python bytes for inclusion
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