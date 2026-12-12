8016C918: stwu     r1, -0x10(r1)
8016C91C: mflr     r0
8016C920: stw      r0, 0x14(r1)
8016C924: stw      r31, 0xc(r1)
8016C928: mr       r31, r4
8016C92C: mr       r3, r31
8016C930: lwz      r12, 0(r31)
8016C934: lwz      r12, 0x1b8(r12)
8016C938: mtctr    r12
8016C93C: bctrl    
8016C940: lfs      f1, -0x51d0(r2)
8016C944: mr       r4, r3
8016C948: mr       r3, r31
8016C94C: li       r5, 1
8016C950: li       r6, 1
8016C954: li       r7, 0
8016C958: li       r8, 0
8016C95C: bl       0x800b5248
8016C960: lwz      r0, 0x14(r1)
8016C964: lwz      r31, 0xc(r1)
8016C968: mtlr     r0
8016C96C: addi     r1, r1, 0x10
8016C970: blr      
