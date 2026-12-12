8016A7C8: stwu     r1, -0x10(r1)
8016A7CC: mflr     r0
8016A7D0: stw      r0, 0x14(r1)
8016A7D4: stw      r31, 0xc(r1)
8016A7D8: mr       r31, r4
8016A7DC: mr       r3, r31
8016A7E0: bl       0x800b516c
8016A7E4: lwz      r3, 0x9c(r31)
8016A7E8: lwz      r0, 0x148(r31)
8016A7EC: oris     r3, r3, 0x400
8016A7F0: oris     r0, r0, 0x400
8016A7F4: stw      r3, 0x9c(r31)
8016A7F8: stw      r0, 0x148(r31)
8016A7FC: lwz      r31, 0xc(r1)
8016A800: lwz      r0, 0x14(r1)
8016A804: mtlr     r0
8016A808: addi     r1, r1, 0x10
8016A80C: blr      
