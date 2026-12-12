8016A1F4: stwu     r1, -0x10(r1)
8016A1F8: mflr     r0
8016A1FC: stw      r0, 0x14(r1)
8016A200: stw      r31, 0xc(r1)
8016A204: mr       r31, r4
8016A208: stw      r30, 8(r1)
8016A20C: mr       r30, r3
8016A210: addi     r3, r4, 0x428
8016A214: li       r4, 0
8016A218: bl       0x8014c23c
8016A21C: lwz      r6, 0xf78(r31)
8016A220: mr       r3, r30
8016A224: lwz      r5, 0xe88(r31)
8016A228: mr       r4, r31
8016A22C: rlwinm   r0, r6, 0, 0x11, 0x11
8016A230: xor      r7, r6, r0
8016A234: rlwinm   r0, r5, 0, 0x12, 0x12
8016A238: clrlwi   r6, r7, 0x1f
8016A23C: xor      r6, r7, r6
8016A240: xor      r0, r5, r0
8016A244: stw      r6, 0xf78(r31)
8016A248: stw      r0, 0xe88(r31)
8016A24C: lwz      r12, 0(r30)
8016A250: lwz      r12, 0x38(r12)
8016A254: mtctr    r12
8016A258: bctrl    
8016A25C: mr       r3, r30
8016A260: mr       r4, r31
8016A264: bl       0x80169d68
8016A268: mr       r4, r3
8016A26C: mr       r3, r31
8016A270: bl       0x800b1d64
8016A274: lwz      r0, 0x14(r1)
8016A278: lwz      r31, 0xc(r1)
8016A27C: lwz      r30, 8(r1)
8016A280: mtlr     r0
8016A284: addi     r1, r1, 0x10
8016A288: blr      
