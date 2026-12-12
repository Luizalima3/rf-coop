8016C1D0: stwu     r1, -0x10(r1)
8016C1D4: mflr     r0
8016C1D8: stw      r0, 0x14(r1)
8016C1DC: stw      r31, 0xc(r1)
8016C1E0: mr       r31, r4
8016C1E4: mr       r3, r31
8016C1E8: lwz      r12, 0(r31)
8016C1EC: lwz      r12, 0x1b8(r12)
8016C1F0: mtctr    r12
8016C1F4: bctrl    
8016C1F8: lfs      f1, -0x51d0(r2)
8016C1FC: mr       r4, r3
8016C200: mr       r3, r31
8016C204: li       r5, 1
8016C208: li       r6, 1
8016C20C: li       r7, 0
8016C210: li       r8, 0
8016C214: bl       0x800b5248
8016C218: lwz      r0, 0x14(r1)
8016C21C: lwz      r31, 0xc(r1)
8016C220: mtlr     r0
8016C224: addi     r1, r1, 0x10
8016C228: blr      
