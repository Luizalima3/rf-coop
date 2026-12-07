#!/usr/bin/env python3
"""Re-assemble dispatcher at new address 0x804081F0."""

from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
import struct

ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)

# Dispatcher Cave @ 0x804081F0 (256 bytes = 0x100, 16-byte aligned)
# Frame: 144 bytes (0x90), LR at 0x84 (132)
dispatcher_asm = """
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

lis 14, 32832
ori 14, 14, 33376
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

lis 3, 32840
ori 3, 3, 41216
mr 4, 28
mr 5, 29

bl 0x8009BF04

exit_dispatcher:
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
nop
nop
"""

encoding, count = ks.asm(dispatcher_asm, 0x804081F0)
code = bytes(encoding)
print("Dispatcher Cave @ 0x804081F0:")
print("Instructions: {}, Bytes: {} (0x{:X})".format(count, len(code), len(code)))
print("16-byte aligned: {}".format(len(code) % 16 == 0))

print("\nDisassembly:")
for i in md.disasm(code, 0x804081F0):
    if i.mnemonic in ['b', 'beq', 'bl', 'blr', 'lis', 'ori', 'mr', 'cmpwi', 'cmpw', 'bne']:
        print("  0x{:08X}: {:10s} {}".format(i.address, i.mnemonic, i.op_str))

# Verify the BL instruction
print("\nDispatcher BL verification:")
for i in md.disasm(code, 0x804081F0):
    if i.mnemonic == 'bl':
        print("  BL at 0x{:08X}: {} {}".format(i.address, i.mnemonic, i.op_str))
        rel = i.address - 0x804081F0
        raw = struct.pack(">I", struct.unpack(">I", bytes(code[rel:rel+4]))[0])
        print("  Raw bytes: {}".format(raw.hex().upper()))
        break

# Save to file
with open('dispatcher.bin', 'wb') as f:
    f.write(code)

print("\nSaved to dispatcher.bin ({} bytes)".format(len(code)))

# Verify the BL encoding
src = 0x80408288  # 0x804081F0 + 0x98
dst = 0x8009BF04
offset_bytes = dst - (src + 4)
offset_words = offset_bytes >> 2
offset_24bit = offset_words & 0xFFFFFF
offset_field = offset_24bit << 2
encoding = 0x48000000 | offset_field | 1
print("\nDispatcher BL expected encoding: 0x{:08X}".format(encoding))

# Check what the assembled code has
for i in md.disasm(code, 0x804081F0):
    if i.address == 0x80408288:
        rel = i.address - 0x804081F0
        actual = struct.unpack(">I", code[rel:rel+4])[0]
        print("Actual in code: 0x{:08X}".format(actual))
        print("Match: {}".format(actual == encoding))
        break

# Also verify frame hook trampoline target
print("\nFrame hook target verification:")
src = 0x800F35E8
dst = 0x80408000
offset_words = (dst - (src + 4)) >> 2
encoding = 0x48000000 | (offset_words & 0x3FFFFFC) | 1
print("Expected: 0x{:08X}".format(encoding))

# Controller hook trampoline
print("\nController hook trampoline:")
src = 0x800A2D40
dst = 0x80408100
offset = (dst - (src + 4)) >> 2
encoding = 0x48000000 | (offset & 0x3FFFFFC)
print("Expected: 0x{:08X}".format(encoding))

print("\nAll verifications complete!")