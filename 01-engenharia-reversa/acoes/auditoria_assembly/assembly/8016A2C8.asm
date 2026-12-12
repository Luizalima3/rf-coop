8016A2C8: stwu     r1, -0x10(r1)
8016A2CC: mflr     r0
8016A2D0: stw      r0, 0x14(r1)
8016A2D4: stw      r31, 0xc(r1)
8016A2D8: mr       r31, r4
8016A2DC: lwz      r0, 0x1670(r4)
8016A2E0: cmpwi    r0, 0
8016A2E4: bne      0x8016a30c
8016A2E8: lis      r5, -0x7fb5
8016A2EC: lis      r6, -0x7fb7
8016A2F0: lfs      f1, -0x51d0(r2)
8016A2F4: addi     r5, r5, 0x15c0
8016A2F8: addi     r6, r6, -0x6f38
8016A2FC: li       r3, 0xf2
8016A300: addi     r4, r4, 0xcf4
8016A304: bl       0x800d7768
8016A308: stw      r3, 0x1670(r31)
8016A30C: lwz      r3, 0x9c(r31)
8016A310: li       r0, 0
8016A314: stw      r0, 0xe94(r31)
8016A318: oris     r0, r3, 0x2400
8016A31C: stw      r0, 0x9c(r31)
8016A320: lwz      r31, 0xc(r1)
8016A324: lwz      r0, 0x14(r1)
8016A328: mtlr     r0
8016A32C: addi     r1, r1, 0x10
8016A330: blr      
