8016C478: stwu     r1, -0x20(r1)
8016C47C: mflr     r0
8016C480: stw      r0, 0x24(r1)
8016C484: stw      r31, 0x1c(r1)
8016C488: stw      r30, 0x18(r1)
8016C48C: stw      r29, 0x14(r1)
8016C490: mr       r29, r4
8016C494: mr       r3, r29
8016C498: bl       0x800b516c
8016C49C: lwz      r12, 0(r29)
8016C4A0: mr       r3, r29
8016C4A4: lwz      r12, 0x1c0(r12)
8016C4A8: mtctr    r12
8016C4AC: bctrl    
8016C4B0: lfs      f1, -0x51c4(r2)
8016C4B4: mr       r4, r3
8016C4B8: mr       r3, r29
8016C4BC: li       r5, 0
8016C4C0: li       r6, 1
8016C4C4: bl       0x800b510c
8016C4C8: li       r30, 0
8016C4CC: mr       r3, r29
8016C4D0: stw      r30, 0xf78(r29)
8016C4D4: li       r4, 0
8016C4D8: bl       0x800b2e68
8016C4DC: lwz      r4, 0x148(r29)
8016C4E0: li       r31, 1
8016C4E4: lwz      r3, 0x9c(r29)
8016C4E8: lwz      r0, 0x150(r29)
8016C4EC: oris     r4, r4, 0x40
8016C4F0: oris     r3, r3, 0x800
8016C4F4: stw      r31, 0x1b0(r29)
8016C4F8: cmpwi    r0, 0x60
8016C4FC: stw      r4, 0x148(r29)
8016C500: stb      r30, 0x162c(r29)
8016C504: stb      r31, 0x162d(r29)
8016C508: stw      r31, 0xb8(r29)
8016C50C: stw      r3, 0x9c(r29)
8016C510: bne      0x8016c544
8016C514: lwz      r12, 0(r29)
8016C518: mr       r3, r29
8016C51C: lwz      r12, 0x58(r12)
8016C520: mtctr    r12
8016C524: bctrl    
8016C528: lwz      r12, 0(r29)
8016C52C: mr       r3, r29
8016C530: lwz      r12, 0x1e4(r12)
8016C534: mtctr    r12
8016C538: bctrl    
8016C53C: stw      r31, 0xea8(r29)
8016C540: b        0x8016c560
8016C544: mr       r3, r29
8016C548: bl       0x80064f9c
8016C54C: fctiwz   f0, f1
8016C550: stfd     f0, 8(r1)
8016C554: lwz      r3, 0xc(r1)
8016C558: addi     r0, r3, -1
8016C55C: stw      r0, 0xea8(r29)
8016C560: lwz      r0, 0x24(r1)
8016C564: lwz      r31, 0x1c(r1)
8016C568: lwz      r30, 0x18(r1)
8016C56C: lwz      r29, 0x14(r1)
8016C570: mtlr     r0
8016C574: addi     r1, r1, 0x20
8016C578: blr      
