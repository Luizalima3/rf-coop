8016D9F4: stwu     r1, -0x20(r1)
8016D9F8: mflr     r0
8016D9FC: stw      r0, 0x24(r1)
8016DA00: stw      r31, 0x1c(r1)
8016DA04: mr       r31, r4
8016DA08: mr       r3, r31
8016DA0C: lwz      r12, 0(r31)
8016DA10: lwz      r12, 0x1d0(r12)
8016DA14: mtctr    r12
8016DA18: bctrl    
8016DA1C: lfs      f1, -0x51d0(r2)
8016DA20: mr       r4, r3
8016DA24: mr       r3, r31
8016DA28: li       r5, 0
8016DA2C: li       r6, 1
8016DA30: li       r7, 0
8016DA34: li       r8, 0
8016DA38: bl       0x800b5248
8016DA3C: lwz      r12, 0(r31)
8016DA40: mr       r3, r31
8016DA44: lwz      r12, 0x19c(r12)
8016DA48: mtctr    r12
8016DA4C: bctrl    
8016DA50: stw      r3, 8(r1)
8016DA54: addi     r3, r1, 8
8016DA58: bl       0x80149944
8016DA5C: lwz      r3, 0xf78(r31)
8016DA60: stfs     f1, 0xd50(r31)
8016DA64: xori     r0, r3, 1
8016DA68: or       r0, r3, r0
8016DA6C: stw      r0, 0xf78(r31)
8016DA70: lwz      r31, 0x1c(r1)
8016DA74: lwz      r0, 0x24(r1)
8016DA78: mtlr     r0
8016DA7C: addi     r1, r1, 0x20
8016DA80: blr      
