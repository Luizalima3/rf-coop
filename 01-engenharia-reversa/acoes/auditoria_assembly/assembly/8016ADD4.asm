8016ADD4: stwu     r1, -0x10(r1)
8016ADD8: mflr     r0
8016ADDC: stw      r0, 0x14(r1)
8016ADE0: stw      r31, 0xc(r1)
8016ADE4: mr       r31, r4
8016ADE8: mr       r3, r31
8016ADEC: lwz      r12, 0(r31)
8016ADF0: lwz      r12, 0x1bc(r12)
8016ADF4: mtctr    r12
8016ADF8: bctrl    
8016ADFC: lwz      r12, 0(r31)
8016AE00: mr       r4, r3
8016AE04: mr       r3, r31
8016AE08: li       r5, 1
8016AE0C: lwz      r12, 0x54(r12)
8016AE10: li       r6, 1
8016AE14: lfs      f1, -0x51c0(r2)
8016AE18: mtctr    r12
8016AE1C: bctrl    
8016AE20: lwz      r12, 0(r31)
8016AE24: mr       r3, r31
8016AE28: lfs      f1, -0x51c0(r2)
8016AE2C: lwz      r12, 0x50(r12)
8016AE30: mtctr    r12
8016AE34: bctrl    
8016AE38: lwz      r0, 0x9c(r31)
8016AE3C: li       r3, 1
8016AE40: stw      r3, 0x1b0(r31)
8016AE44: oris     r0, r0, 0x2400
8016AE48: stw      r0, 0x9c(r31)
8016AE4C: lwz      r31, 0xc(r1)
8016AE50: lwz      r0, 0x14(r1)
8016AE54: mtlr     r0
8016AE58: addi     r1, r1, 0x10
8016AE5C: blr      
