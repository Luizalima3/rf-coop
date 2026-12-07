from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN

ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)

# The issue: in Keystone, 'bl 0x8009BF04' treats 0x8009BF04 as a RELATIVE offset in bytes, not an absolute address!
# What we actually want: absolute address 0x8009BF04 from 0x8052AC98
# offset_bytes = 0x8009BF04 - (0x8052AC98 + 4) = -0x48EF98
# offset_words = -0x123B66
# As 26-bit two's complement: 0x4000000 - 0x123B66 = 0x3EDC49A
correct_offset = 0x4000000 - 0x123B66
print("Correct offset (two's complement): 0x{:X}".format(correct_offset))
print("Correct encoding: 0x{:08X}".format(0x48000000 | correct_offset | 1))
print()

# So in Keystone, we need to use the relative offset, not absolute address
# The relative offset in BYTES is -0x48EF98
relative_offset_bytes = -0x48EF98
offset_words = relative_offset_bytes >> 2
print("Relative offset bytes: {} (0x{:X})".format(relative_offset_bytes, relative_offset_bytes & 0xFFFFFFFF))
print("Relative offset words: {} (0x{:X})".format(offset_words, offset_words & 0x3FFFFFFFF))
print("Encoding: 0x{:08X}".format(0x48000000 | (offset_words & 0x3FFFFFC) | 1))
print()

# Manual encoding test
print("Manual encoding test:")
correct_encoding = 0x48000000 | 0x3EDC49A | 1
print("Correct encoding: 0x{:08X}".format(correct_encoding))

# Verify by disassembling
code_bytes = bytes([(correct_encoding>>24)&0xFF, (correct_encoding>>16)&0xFF, (correct_encoding>>8)&0xFF, correct_encoding&0xFF])
for i in md.disasm(code_bytes, 0x8052AC98):
    print("Disassembled: 0x{:08X}: {} {}".format(i.address, i.mnemonic, i.op_str))

print()
print("Now testing Keystone with explicit relative offset:")

# Try using bcl with explicit offset
try:
    encoding, count = ks.asm('bcl 20, 0, -0x48EF98', 0x8052AC98)
    print("bcl 20, 0, -0x48EF98 at 0x8052AC98: 0x{:s}".format(bytes(encoding).hex().upper()))
except Exception as e:
    print("bcl failed: {}".format(e))

# The key insight: Keystone's 'bl' treats the operand as a RELATIVE offset in BYTES
# When we write 'bl 0x8009BF04', Keystone interprets 0x8009BF04 as a relative offset in bytes
# That's why at address 0 it produces the same encoding as at 0x80000000
# We need to pass the RELATIVE offset, not the absolute address
relative_offset_bytes = -0x48EF98
print()
print("Relative offset bytes: {} (0x{:X})".format(relative_offset_bytes, relative_offset_bytes & 0xFFFFFFFF))
print("Relative offset words: {}".format(relative_offset_bytes >> 2))

# Try assembling with explicit relative offset using a label or by computing the offset
# We can't easily do this with Keystone's API for absolute addresses
# The workaround: manually construct the correct encoding

print()
print("Correct manual encoding: 0x{:08X}".format(0x48000000 | 0x3EDC49A | 1))

# Verify by disassembling
correct_encoding = 0x48000000 | 0x3EDC49A | 1
code_bytes = bytes([(correct_encoding>>24)&0xFF, (correct_encoding>>16)&0xFF, (correct_encoding>>8)&0xFF, correct_encoding&0xFF])
for i in md.disasm(code_bytes, 0x8052AC98):
    print("Disassembled: 0x{:08X}: {} {}".format(i.address, i.mnemonic, i.op_str))