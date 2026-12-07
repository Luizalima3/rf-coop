#!/usr/bin/env python3
"""
Find suitable non-overlapping, aligned BSS cave addresses.
"""

print("=" * 70)
print("FINDING SUITABLE CAVE ADDRESSES")
print("=" * 70)

# Requirements:
# - 16-byte aligned
# - Non-overlapping
# - In BSS region (typically 0x80400000 - 0x80600000)
# - Not conflicting with known used addresses

# Known used addresses from documentation:
used_regions = [
    (0x80408000, 0x80408000 + 252, "Frame hook cave (rf_hook.bin)"),
    (0x8048A000, 0x8048A000 + 512, "Trampoline area"),
    (0x8048A100, 0x8048A100 + 256, "Controller structure"),
    (0x8048A200, 0x8048A200 + 512, "Old dispatcher cave"),
    (0x804B9DA0, 0x804B9DA0 + 4096, "Hero global structure"),
    (0x805711C0, 0x805711C0 + 256, "Hero pointer"),
    (0x803BFF2C, 0x803BFF2C + 4*0x954*4, "Input structs (4 channels)"),
]

# Sort by start address
used_regions.sort(key=lambda x: x[0])

print("Known used regions:")
for start, end, desc in used_regions:
    print("  0x{:08X} - 0x{:08X} ({}) bytes: {}".format(start, end, end-start, desc))

# Find free aligned regions
# We need:
# - Controller cave: 240 bytes (0xF0), aligned to 16 bytes
# - Dispatcher cave: 256 bytes (0x100), aligned to 16 bytes

# Let's find gaps in the used regions
print("\nFinding free gaps...")

# Add boundaries
regions = [(0x80400000, 0x80400000, "BSS start")]
for start, end, desc in used_regions:
    regions.append((start, end, desc))
regions.append((0x80600000, 0x80600000, "BSS end"))

# Find gaps
gaps = []
for i in range(len(regions) - 1):
    gap_start = regions[i][1]
    gap_end = regions[i+1][0]
    if gap_end > gap_start:
        gaps.append((gap_start, gap_end, gap_end - gap_start))

print("\nFree gaps:")
for start, end, size in gaps:
    if size >= 256:  # minimum for both caves
        # Align start to 16 bytes
        aligned_start = (start + 15) & ~0xF
        if aligned_start + 240 + 256 <= end:
            print("  0x{:08X} - 0x{:08X} ({} bytes) -> aligned: 0x{:08X}".format(
                start, end, size, aligned_start))
            print("    Controller: 0x{:08X} - 0x{:08X} (240 bytes)".format(
                aligned_start, aligned_start + 240))
            print("    Dispatcher: 0x{:08X} - 0x{:08X} (256 bytes)".format(
                aligned_start + 240, aligned_start + 240 + 256))

# Let's also check if we can use the area after the frame hook cave (0x80408000+252)
# The frame hook cave ends at 0x804080FC
print("\nAlternative: After frame hook cave (0x804080FC)")
next_free = (0x804080FC + 15) & ~0xF
print("  Aligned start: 0x{:08X}".format(next_free))
print("  Controller: 0x{:08X} - 0x{:08X}".format(next_free, next_free + 240))
print("  Dispatcher: 0x{:08X} - 0x{:08X}".format(next_free + 240, next_free + 240 + 256))

# Check if this conflicts with trampoline area at 0x8048A000
print("  Gap to 0x8048A000: 0x{:X} bytes".format(0x8048A000 - (next_free + 240 + 256)))

# Another option: after controller structure at 0x8048A100+256 = 0x8048A200
print("\nAlternative: After controller structure (0x8048A200)")
next_free2 = (0x8048A200 + 15) & ~0xF
print("  Aligned start: 0x{:08X}".format(next_free2))

# Check what's at 0x8048A200
print("  Note: 0x8048A200 was old dispatcher cave location")

# Let's propose new addresses
print("\n" + "=" * 70)
print("RECOMMENDED NEW ADDRESSES")
print("=" * 70)

# Option 1: After frame hook cave
ctrl_addr = 0x80408100  # 16-byte aligned after 0x804080FC
disp_addr = ctrl_addr + 240

print("\nOption 1: After frame hook cave (0x804080FC)")
print("  CONTROLLER_CAVE = 0x{:08X} (240 bytes, aligned)".format(ctrl_addr))
print("  DISPATCHER_CAVE = 0x{:08X} (256 bytes, aligned)".format(disp_addr))
print("  Gap to 0x8048A000: 0x{:X} bytes".format(0x8048A000 - disp_addr - 256))

# Option 2: After 0x8048A200 (old dispatcher area)
ctrl_addr2 = 0x8048A200
disp_addr2 = ctrl_addr2 + 240
print("\nOption 2: At old dispatcher area (0x8048A200)")
print("  CONTROLLER_CAVE = 0x{:08X} (240 bytes, aligned)".format(ctrl_addr2))
print("  DISPATCHER_CAVE = 0x{:08X} (256 bytes, aligned)".format(disp_addr2))
print("  Note: 0x8048A200 was used for old dispatcher cave")

# Option 3: Higher up, after known structures
# 0x80500000 area
ctrl_addr3 = 0x80500000
disp_addr3 = ctrl_addr3 + 240
print("\nOption 3: High BSS at 0x80500000")
print("  CONTROLLER_CAVE = 0x{:08X}".format(ctrl_addr3))
print("  DISPATCHER_CAVE = 0x{:08X}".format(disp_addr3))

# Let's check what's around 0x8052AB44 originally
print("\nOriginal problematic addresses:")
print("  CONTROLLER_CAVE = 0x8052AB44 (misaligned: %16=4)")
print("  DISPATCHER_CAVE = 0x8052AC00 (aligned)")
print("  OVERLAP: True (0x8052AC00 - 0x8052AC33 overlap)")

print("\n" + "=" * 70)
print("RECOMMENDATION: Use Option 1 (after frame hook cave)")
print("  - Close to existing hook infrastructure")
print("  - Well below other known structures")
print("  - Properly aligned")
print("  - Non-overlapping")
print("=" * 70)