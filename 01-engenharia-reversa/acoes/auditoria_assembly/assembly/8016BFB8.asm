8016BFB8: stwu     r1, -0x10(r1)
8016BFBC: mflr     r0
8016BFC0: stw      r0, 0x14(r1)
8016BFC4: stw      r31, 0xc(r1)
8016BFC8: mr       r31, r4
8016BFCC: mr       r3, r31
8016BFD0: bl       0x800b3354
8016BFD4: lwz      r3, 0xf78(r31)
8016BFD8: clrlwi   r0, r3, 0x1f
8016BFDC: xor      r0, r3, r0
8016BFE0: stw      r0, 0xf78(r31)
8016BFE4: lwz      r31, 0xc(r1)
8016BFE8: lwz      r0, 0x14(r1)
8016BFEC: mtlr     r0
8016BFF0: addi     r1, r1, 0x10
8016BFF4: blr      
