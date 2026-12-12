8016D90C: stwu     r1, -0x20(r1)
8016D910: mflr     r0
8016D914: stw      r0, 0x24(r1)
8016D918: stw      r31, 0x1c(r1)
8016D91C: mr       r31, r4
8016D920: mr       r3, r31
8016D924: lwz      r12, 0(r31)
8016D928: lwz      r12, 0x1d4(r12)
8016D92C: mtctr    r12
8016D930: bctrl    
8016D934: lfs      f1, -0x51d0(r2)
8016D938: mr       r4, r3
8016D93C: mr       r3, r31
8016D940: li       r5, 0
8016D944: li       r6, 1
8016D948: li       r7, 0
8016D94C: li       r8, 0
8016D950: bl       0x800b5248
8016D954: lwz      r12, 0(r31)
8016D958: mr       r3, r31
8016D95C: lwz      r12, 0x19c(r12)
8016D960: mtctr    r12
8016D964: bctrl    
8016D968: stw      r3, 8(r1)
8016D96C: addi     r3, r1, 8
8016D970: bl       0x8014995c
8016D974: lwz      r3, 0xf78(r31)
8016D978: stfs     f1, 0xd50(r31)
8016D97C: xori     r0, r3, 2
8016D980: or       r0, r3, r0
8016D984: stw      r0, 0xf78(r31)
8016D988: lwz      r31, 0x1c(r1)
8016D98C: lwz      r0, 0x24(r1)
8016D990: mtlr     r0
8016D994: addi     r1, r1, 0x20
8016D998: blr      
