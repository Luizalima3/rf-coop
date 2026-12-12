8016AE88: stwu     r1, -0x10(r1)
8016AE8C: mflr     r0
8016AE90: stw      r0, 0x14(r1)
8016AE94: stw      r31, 0xc(r1)
8016AE98: mr       r31, r4
8016AE9C: mr       r3, r31
8016AEA0: bl       0x800b516c
8016AEA4: lwz      r0, 0x9c(r31)
8016AEA8: li       r3, 0
8016AEAC: stw      r3, 0x1b0(r31)
8016AEB0: rlwinm   r0, r0, 0, 6, 4
8016AEB4: rlwinm   r0, r0, 0, 3, 1
8016AEB8: stw      r0, 0x9c(r31)
8016AEBC: lwz      r31, 0xc(r1)
8016AEC0: lwz      r0, 0x14(r1)
8016AEC4: mtlr     r0
8016AEC8: addi     r1, r1, 0x10
8016AECC: blr      
