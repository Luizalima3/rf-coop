8016BAB8: stwu     r1, -0x20(r1)
8016BABC: mflr     r0
8016BAC0: stw      r0, 0x24(r1)
8016BAC4: stw      r31, 0x1c(r1)
8016BAC8: mr       r31, r4
8016BACC: mr       r3, r31
8016BAD0: lwz      r12, 0(r31)
8016BAD4: lwz      r12, 0x1bc(r12)
8016BAD8: mtctr    r12
8016BADC: bctrl    
8016BAE0: lfs      f1, -0x51d0(r2)
8016BAE4: mr       r4, r3
8016BAE8: mr       r3, r31
8016BAEC: li       r5, 1
8016BAF0: li       r6, 1
8016BAF4: li       r7, 0
8016BAF8: li       r8, 0
8016BAFC: bl       0x800b5248
8016BB00: lwz      r0, 0xd84(r31)
8016BB04: cmpwi    r0, 0
8016BB08: beq      0x8016bb40
8016BB0C: lwz      r5, 0xd88(r31)
8016BB10: mr       r3, r31
8016BB14: lwz      r0, 0xd8c(r31)
8016BB18: addi     r4, r1, 8
8016BB1C: stw      r5, 8(r1)
8016BB20: stw      r0, 0xc(r1)
8016BB24: lwz      r0, 0xd90(r31)
8016BB28: stw      r0, 0x10(r1)
8016BB2C: bl       0x800b32ec
8016BB30: lwz      r3, 0xf78(r31)
8016BB34: xori     r0, r3, 1
8016BB38: or       r0, r3, r0
8016BB3C: stw      r0, 0xf78(r31)
8016BB40: lwz      r0, 0x24(r1)
8016BB44: lwz      r31, 0x1c(r1)
8016BB48: mtlr     r0
8016BB4C: addi     r1, r1, 0x20
8016BB50: blr      
