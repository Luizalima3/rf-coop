8016C234: stwu     r1, -0x10(r1)
8016C238: mflr     r0
8016C23C: stw      r0, 0x14(r1)
8016C240: stw      r31, 0xc(r1)
8016C244: mr       r31, r4
8016C248: mr       r3, r31
8016C24C: lwz      r12, 0(r31)
8016C250: lwz      r12, 0x1b8(r12)
8016C254: mtctr    r12
8016C258: bctrl    
8016C25C: lfs      f1, -0x51d0(r2)
8016C260: mr       r4, r3
8016C264: mr       r3, r31
8016C268: li       r5, 1
8016C26C: li       r6, 1
8016C270: li       r7, 0
8016C274: li       r8, 0
8016C278: bl       0x800b5248
8016C27C: li       r3, 0
8016C280: li       r0, 1
8016C284: stw      r3, 0xf78(r31)
8016C288: stw      r0, 0x1b0(r31)
8016C28C: bl       0x80040b64
8016C290: lis      r4, 0x1b4f
8016C294: addi     r0, r4, -0x7e4b
8016C298: mulhwu   r0, r0, r3
8016C29C: srwi     r0, r0, 4
8016C2A0: mulli    r0, r0, 0x96
8016C2A4: subf     r3, r0, r3
8016C2A8: addi     r0, r3, 0x96
8016C2AC: stw      r0, 0xea8(r31)
8016C2B0: lwz      r31, 0xc(r1)
8016C2B4: lwz      r0, 0x14(r1)
8016C2B8: mtlr     r0
8016C2BC: addi     r1, r1, 0x10
8016C2C0: blr      
