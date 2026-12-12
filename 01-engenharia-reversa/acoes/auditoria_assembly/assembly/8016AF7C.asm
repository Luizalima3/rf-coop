8016AF7C: stwu     r1, -0x10(r1)
8016AF80: mflr     r0
8016AF84: stw      r0, 0x14(r1)
8016AF88: stw      r31, 0xc(r1)
8016AF8C: mr       r31, r4
8016AF90: mr       r3, r31
8016AF94: lwz      r12, 0(r31)
8016AF98: lwz      r12, 0x1bc(r12)
8016AF9C: mtctr    r12
8016AFA0: bctrl    
8016AFA4: lfs      f1, -0x51d0(r2)
8016AFA8: mr       r4, r3
8016AFAC: mr       r3, r31
8016AFB0: li       r5, 1
8016AFB4: li       r6, 1
8016AFB8: li       r7, 0
8016AFBC: li       r8, 0
8016AFC0: bl       0x800b5248
8016AFC4: lwz      r0, 0x14(r1)
8016AFC8: lwz      r31, 0xc(r1)
8016AFCC: mtlr     r0
8016AFD0: addi     r1, r1, 0x10
8016AFD4: blr      
