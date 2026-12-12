8016A4B8: stwu     r1, -0x10(r1)
8016A4BC: mflr     r0
8016A4C0: stw      r0, 0x14(r1)
8016A4C4: stw      r31, 0xc(r1)
8016A4C8: mr       r31, r4
8016A4CC: mr       r3, r31
8016A4D0: lwz      r0, 0x148(r4)
8016A4D4: oris     r0, r0, 0x400
8016A4D8: stw      r0, 0x148(r4)
8016A4DC: bl       0x800b516c
8016A4E0: lwz      r12, 0(r31)
8016A4E4: mr       r3, r31
8016A4E8: lwz      r12, 0x1a4(r12)
8016A4EC: mtctr    r12
8016A4F0: bctrl    
8016A4F4: mr       r3, r31
8016A4F8: li       r4, 0
8016A4FC: bl       0x800b2e68
8016A500: lwz      r12, 0(r31)
8016A504: mr       r3, r31
8016A508: lwz      r12, 0x140(r12)
8016A50C: mtctr    r12
8016A510: bctrl    
8016A514: cmpwi    r3, 0
8016A518: beq      0x8016a534
8016A51C: lis      r3, -0x7fb8
8016A520: lwz      r3, 0x63d8(r3)
8016A524: cmpwi    r3, 0
8016A528: beq      0x8016a534
8016A52C: mr       r4, r31
8016A530: bl       0x8006d7cc
8016A534: lwz      r0, 0x14(r1)
8016A538: lwz      r31, 0xc(r1)
8016A53C: mtlr     r0
8016A540: addi     r1, r1, 0x10
8016A544: blr      
