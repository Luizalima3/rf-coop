8016AED0: stwu     r1, -0x10(r1)
8016AED4: mflr     r0
8016AED8: stw      r0, 0x14(r1)
8016AEDC: stw      r31, 0xc(r1)
8016AEE0: mr       r31, r4
8016AEE4: mr       r3, r31
8016AEE8: lwz      r12, 0(r31)
8016AEEC: lwz      r12, 0x1bc(r12)
8016AEF0: mtctr    r12
8016AEF4: bctrl    
8016AEF8: lfs      f1, -0x51d0(r2)
8016AEFC: mr       r4, r3
8016AF00: mr       r3, r31
8016AF04: li       r5, 1
8016AF08: li       r6, 1
8016AF0C: li       r7, 0
8016AF10: li       r8, 0
8016AF14: bl       0x800b5248
8016AF18: lwz      r0, 0x14(r1)
8016AF1C: lwz      r31, 0xc(r1)
8016AF20: mtlr     r0
8016AF24: addi     r1, r1, 0x10
8016AF28: blr      
