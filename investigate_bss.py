from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
import struct

print("=" * 70)
print("BSS REGION INVESTIGATION")
print("=" * 70)

# From documentation, let's check known memory maps
# The caves are at:
# CONTROLLER_CAVE = 0x8052AB44 (240 bytes)
# DISPATCHER_CAVE = 0x8052AC00 (256 bytes)

print("\nCave regions:")
print("  CONTROLLER_CAVE: 0x8052AB44 - 0x8052AC33 (240 bytes, 0xF0)")
print("  DISPATCHER_CAVE: 0x8052AC00 - 0x8052ACFF (256 bytes, 0x100)")

# Check if they overlap
ctrl_start = 0x8052AB44
ctrl_end = 0x8052AB44 + 240
disp_start = 0x8052AC00
disp_end = 0x8052AC00 + 256

print("\nOverlap check:")
print("  Controller: 0x{:08X} - 0x{:08X}".format(ctrl_start, ctrl_end))
print("  Dispatcher: 0x{:08X} - 0x{:08X}".format(disp_start, disp_end))
overlap = not (ctrl_end <= disp_start or disp_end <= ctrl_start)
print("  Overlap: {}".format(overlap))

# Alignment
print("\nAlignment:")
print("  Controller: 0x{:08X} % 16 = {}".format(ctrl_start, ctrl_start % 16))
print("  Dispatcher: 0x{:08X} % 16 = {}".format(disp_start, disp_start % 16))

# Known BSS regions from documentation
print("\nKnown memory regions (from documentation):")
print("  0x80408000 - Frame hook cave (252 bytes, rf_hook.bin)")
print("  0x8048A000 - Trampoline area")
print("  0x8048A100 - Controller structure")
print("  0x8048A200 - Old dispatcher cave")
print("  0x804B9DA0 - Hero global structure")
print("  0x805711C0 - Hero pointer")
print("  0x803BFF2C - Input struct (canal 0)")
print("  0x929E8CE0 - pool5 entity (heap)")
print("  0x929EA3A0 - pool7 entity (heap)")

# BSS region typically starts around 0x80400000-0x80600000
print("\nBSS region typically: 0x80400000 - 0x80600000+")
print("Our caves at 0x8052AB44 and 0x8052AC00 are in upper BSS")

# Check if these are in known free regions
print("\nKnown free BSS regions from documentation search:")
print("  No explicit references to 0x8052AB44 or 0x8052AC00 found in docs")
print("  These are in upper BSS, likely free but NOT CONFIRMED")

# Search for references to 0x8052 in documentation
import os
import glob

print("\nSearching documentation for 0x8052 references...")
doc_files = glob.glob("00-comum/docs/**/*.md", recursive=True)
print("  Scanning {} markdown files...".format(len(doc_files)))
refs = []
for f in doc_files:
    try:
        with open(f, 'r', encoding='utf-8', errors='ignore') as fp:
            content = fp.read()
            if '8052' in content or '52AB' in content or '52AC' in content:
                refs.append(f)
    except:
        pass

if refs:
    print("  Found references in:")
    for r in refs:
        print("    {}".format(r))
else:
    print("  No references to 0x8052 region found in documentation")

print("\n" + "=" * 70)
print("BSS REGION STATUS: INCONCLUSIVO")
print("=" * 70)
print("Regions 0x8052AB44 and 0x8052AC00 are in upper BSS")
print("No documentation confirms they are free")
print("Risk: May overlap with game data structures")
print("Recommendation: Verify at runtime with Dolphin memory inspection")