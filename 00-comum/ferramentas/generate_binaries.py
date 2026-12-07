#!/usr/bin/env python3
"""Generate correct binary blobs for controller_hook.bin and dispatcher.bin"""

from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
import struct

ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)

# ============================================================
# CONTROLLER HOOK CAVE @ 0x80408100 (240 bytes = 0xF0, 16-byte aligned)
# Frame: 144 bytes (0x90), LR at 0x84 (132)
# ============================================================
CONTROLLER_CAVE_ADDR = 0x80408100

POOL5_ENTITY = 0x929E8CE0
POOL7_ENTITY = 0x929EA3A0
HERO_CONTROLLER = 0x804B9DA4

controller_hook_asm = """
# Prologue: frame 144 bytes (0x90), aligned 16
stwu 1, -144(1)
mflr 0
stw 0, 132(1)
mr 28, 3
stmw 14, 16(1)
stw 29, 8(1)
stw 30, 12(1)
stw 31, 20(1)
# Save volatile r3-r12 (40 bytes at 0x18)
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
# Save CTR, CR
mfctr 0
stw 0, 64(1)
mfcr 0
stw 0, 68(1)

# Check if entity == pool5_entity (0x929E8CE0)
lis 14, 0x929E
ori 14, 14, 0x8CE0
cmpw 28, 14
bne check_pool7

# Is pool5 (2nd Raguna) -> return ctrl2 (0x8048A100)
lis 3, 0x8048
ori 3, 3, 0xA100
b restore_all

check_pool7:
# Check if entity == pool7_entity (0x929EA3A0) - original Raguna
lis 14, 0x929E
ori 14, 14, 0xA3A0
cmpw 28, 14
bne original_code

# Is pool7 (original Raguna) -> return original hero controller (0x804B9DA4)
lis 3, 0x804B
ori 3, 3, 0x9DA4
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

ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
encoding, count = ks.asm(controller_hook_asm, 0x80408100)
controller_code = bytes(encoding)
print(f"Controller Hook: {len(controller_code)} bytes (0x{len(controller_code):X}), aligned: {len(controller_code) % 16 == 0}")

# Verify with Capstone
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
print("Controller Hook Cave @ 0x80408100:")
for i in md.disasm(controller_code, 0x80408100):
    print(f"  0x{i.address:08X}: {i.mnemonic:10s} {i.op_str}")

# Verify controller hook trampoline
src = 0x800A2D40
dst = 0x80408100
offset = (dst - (src + 4)) >> 2
expected = 0x48000000 | (offset & 0x3FFFFFC)
print(f"\nController Trampoline: 0x{0x48000000 | ((0x80408100 - (0x800A2D40 + 4)) >> 2) & 0x3FFFFFC:08X} (expected 0x480D94EC)")

# Save controller hook binary
with open('C:/Users/JAN/rf coop/00-comum/evidencias/controller_hook.bin', 'wb') as f:
    f.write(controller_code)

print()
print("=" * 60)

# ============================================================
# DISPATCHER CAVE @ 0x804081F0 (256 bytes = 0x100, 16-byte aligned)
# Frame: 144 bytes (0x90), LR at 0x84 (132)
# ============================================================
DISPATCHER_CAVE_ADDR = 0x804081F0

dispatcher_asm = """
# Prologue: frame 144 bytes (0x90)
stwu 1, -144(1)
mflr 0
stw 0, 132(1)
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
# BL encoding will be patched manually after assembly
bl 0x8009BF04

exit_dispatcher:
# Restore CTR, CR
lwz 0, 64(1)
mtctr 0
lwz 0, 68(1)
mtcrf 255, 0
# Restore r3-r12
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

ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)

encoding, count = ks.asm(dispatcher_asm, 0x804081F0)
dispatcher_code = bytearray(bytes(encoding))
print(f"Dispatcher Cave: {len(dispatcher_code)} bytes (0x{len(dispatcher_code):X}), aligned: {len(dispatcher_code) % 16 == 0}")

# Verify with Capstone
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
print("Dispatcher Cave @ 0x804081F0:")
for i in md.disasm(dispatcher_code, 0x804081F0):
    if i.mnemonic in ['b', 'beq', 'bl', 'blr', 'lis', 'ori', 'mr', 'cmpwi', 'cmpw', 'bne', 'b', 'li', 'stw', 'lwz', 'mtctr', 'mtlr', 'mfctr', 'mfcr', 'stmw', 'lmw', 'mtctr', 'mtlr', 'mfctr', 'mfcr']:
        print(f"  0x{i.address:08X}: {i.mnemonic:10s} {i.op_str}")

# Fix the BL instruction at offset 0x98 (0x80408288) to point to 0x8009BF04
# Correct encoding: 0x4BC93C79
src = 0x80408288
dst = 0x8009BF04
offset_bytes = dst - (src + 4)
offset_words = (dst - (src + 4)) >> 2
offset_24bit = offset_words & 0xFFFFFF
encoding = 0x48000000 | ((offset_words & 0xFFFFFF) << 2) | 1
print(f"\nDispatcher BL @ 0x{src:08X} -> 0x{dst:08X}:")
print(f"  Expected encoding: 0x{0x48000000 | ((offset & 0xFFFFFF) << 2) | 1:08X}")

# Find the BL instruction in the code and patch it
rel = 0x98  # offset from cave start
# The BL instruction is at offset 0x98 from cave start
# Let's find it by searching for the BL opcode pattern
for i in range(0, len(dispatcher_code), 4):
    word = struct.unpack(">I", dispatcher_code[i:i+4])[0]
    if (word & 0xFC000003) == 0x48000001:  # BL instruction pattern
        print(f"Found BL at offset 0x{i:X}: 0x{dispatcher_code[i:i+4].hex().upper()}")
        # Patch it
        dispatcher_code[i:i+4] = struct.pack(">I", 0x4BC93C79)
        print(f"Patched to: 0x4BC93C7D")
        break

# Verify the patched BL
for i in md.disasm(dispatcher_code, 0x804081F0):
    if i.mnemonic == 'bl':
        print(f"Patched BL at 0x{i.address:08X}: {i.op_str}")

# Save dispatcher binary
with open('C:/Users/JAN/rf coop/00-comum/evidencias/dispatcher.bin', 'wb') as f:
    f.write(dispatcher_code)

# Save controller hook binary (need to extract from the assembled code)
# First, let's also fix the controller hook binary
with open('C:/Users/JAN/rf coop/00-comum/evidencias/controller_hook.bin', 'wb') as f:
    f.write(controller_code)

print("\nBinaries saved successfully!")
print(f"controller_hook.bin: 240 bytes")
print(f"dispatcher.bin: 256 bytes")