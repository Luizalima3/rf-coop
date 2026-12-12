8016B994: stwu     r1, -0x20(r1)
8016B998: mflr     r0
8016B99C: stw      r0, 0x24(r1)
8016B9A0: stw      r31, 0x1c(r1)
8016B9A4: mr       r31, r4
8016B9A8: mr       r3, r31
8016B9AC: lwz      r12, 0(r31)
8016B9B0: lwz      r12, 0x1d0(r12)
8016B9B4: mtctr    r12
8016B9B8: bctrl    
8016B9BC: lfs      f1, -0x51d0(r2)
8016B9C0: mr       r4, r3
8016B9C4: mr       r3, r31
8016B9C8: li       r5, 0
8016B9CC: li       r6, 1
8016B9D0: li       r7, 0
8016B9D4: li       r8, 0
8016B9D8: bl       0x800b5248
8016B9DC: lwz      r12, 0(r31)
8016B9E0: mr       r3, r31
8016B9E4: lwz      r12, 0x19c(r12)
8016B9E8: mtctr    r12
8016B9EC: bctrl    
8016B9F0: stw      r3, 8(r1)
8016B9F4: addi     r3, r1, 8
8016B9F8: bl       0x80149944
8016B9FC: lwz      r4, 0xf78(r31)
8016BA00: lwz      r3, 0x15f4(r31)
8016BA04: xori     r0, r4, 8
8016BA08: stfs     f1, 0xd50(r31)
8016BA0C: or       r0, r4, r0
8016BA10: cmpwi    r3, 0
8016BA14: stw      r0, 0xf78(r31)
8016BA18: beq      0x8016ba30
8016BA1C: lwz      r12, 0(r3)
8016BA20: lwz      r12, 0xc(r12)
8016BA24: mtctr    r12
8016BA28: bctrl    
8016BA2C: b        0x8016ba34
8016BA30: li       r3, 0
8016BA34: mr       r4, r3
8016BA38: mr       r3, r31
8016BA3C: bl       0x800b32d0
8016BA40: li       r0, 1
8016BA44: stb      r0, 0xd80(r31)
8016BA48: lwz      r31, 0x1c(r1)
8016BA4C: lwz      r0, 0x24(r1)
8016BA50: mtlr     r0
8016BA54: addi     r1, r1, 0x20
8016BA58: blr      
