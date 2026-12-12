8016C190: stwu     r1, -0x10(r1)
8016C194: mflr     r0
8016C198: stw      r0, 0x14(r1)
8016C19C: stw      r31, 0xc(r1)
8016C1A0: mr       r31, r4
8016C1A4: mr       r3, r31
8016C1A8: bl       0x800b3354
8016C1AC: lwz      r3, 0xf78(r31)
8016C1B0: clrlwi   r0, r3, 0x1f
8016C1B4: xor      r0, r3, r0
8016C1B8: stw      r0, 0xf78(r31)
8016C1BC: lwz      r31, 0xc(r1)
8016C1C0: lwz      r0, 0x14(r1)
8016C1C4: mtlr     r0
8016C1C8: addi     r1, r1, 0x10
8016C1CC: blr      
