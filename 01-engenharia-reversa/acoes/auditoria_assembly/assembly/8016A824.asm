8016A824: addi     r3, r13, -0x7470
8016A828: li       r5, 0
8016A82C: li       r6, 1
8016A830: b        0x80154f74
8016A834: mr       r3, r4
8016A838: b        0x800b516c
8016A83C: stwu     r1, -0x10(r1)
8016A840: mflr     r0
8016A844: stw      r0, 0x14(r1)
8016A848: stw      r31, 0xc(r1)
8016A84C: mr       r31, r4
8016A850: li       r4, 3
8016A854: mr       r3, r31
8016A858: bl       0x800b1048
8016A85C: cmpwi    r3, 0
8016A860: bne      0x8016a874
8016A864: lwz      r3, 0xe88(r31)
8016A868: xoris    r0, r3, 0x8000
8016A86C: or       r0, r3, r0
8016A870: stw      r0, 0xe88(r31)
8016A874: lwz      r0, 0x14(r1)
8016A878: lwz      r31, 0xc(r1)
8016A87C: mtlr     r0
8016A880: addi     r1, r1, 0x10
8016A884: blr      
