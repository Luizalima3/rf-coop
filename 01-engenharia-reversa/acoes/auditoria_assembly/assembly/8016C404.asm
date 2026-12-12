8016C404: stwu     r1, -0x10(r1)
8016C408: mflr     r0
8016C40C: stw      r0, 0x14(r1)
8016C410: stw      r31, 0xc(r1)
8016C414: mr       r31, r4
8016C418: mr       r3, r31
8016C41C: lwz      r12, 0(r31)
8016C420: lwz      r12, 0x1b8(r12)
8016C424: mtctr    r12
8016C428: bctrl    
8016C42C: lfs      f1, -0x51d0(r2)
8016C430: mr       r4, r3
8016C434: mr       r3, r31
8016C438: li       r5, 1
8016C43C: li       r6, 1
8016C440: li       r7, 0
8016C444: li       r8, 0
8016C448: bl       0x800b5248
8016C44C: li       r3, 0
8016C450: li       r0, 1
8016C454: stw      r3, 0xf78(r31)
8016C458: stw      r0, 0x1b0(r31)
8016C45C: lwz      r31, 0xc(r1)
8016C460: lwz      r0, 0x14(r1)
8016C464: mtlr     r0
8016C468: addi     r1, r1, 0x10
8016C46C: blr      
