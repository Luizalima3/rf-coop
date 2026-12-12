8016A3F8: stwu     r1, -0x20(r1)
8016A3FC: mflr     r0
8016A400: stw      r0, 0x24(r1)
8016A404: stw      r31, 0x1c(r1)
8016A408: li       r31, 0
8016A40C: stw      r30, 0x18(r1)
8016A410: stw      r29, 0x14(r1)
8016A414: mr       r29, r4
8016A418: mr       r3, r29
8016A41C: lwz      r12, 0(r29)
8016A420: lwz      r30, 0x100(r4)
8016A424: lwz      r12, 0x1b8(r12)
8016A428: mtctr    r12
8016A42C: bctrl    
8016A430: cmpw     r30, r3
8016A434: beq      0x8016a454
8016A438: lwz      r12, 0(r29)
8016A43C: mr       r3, r29
8016A440: lwz      r12, 0x1bc(r12)
8016A444: mtctr    r12
8016A448: bctrl    
8016A44C: cmpw     r30, r3
8016A450: bne      0x8016a458
8016A454: li       r31, 1
8016A458: cmpwi    r31, 0
8016A45C: bne      0x8016a494
8016A460: lwz      r12, 0(r29)
8016A464: mr       r3, r29
8016A468: lwz      r12, 0x1b8(r12)
8016A46C: mtctr    r12
8016A470: bctrl    
8016A474: lfs      f1, -0x51d0(r2)
8016A478: mr       r4, r3
8016A47C: mr       r3, r29
8016A480: li       r5, 1
8016A484: li       r6, 1
8016A488: li       r7, 0
8016A48C: li       r8, 0
8016A490: bl       0x800b5248
8016A494: lwz      r0, 0x24(r1)
8016A498: lwz      r31, 0x1c(r1)
8016A49C: lwz      r30, 0x18(r1)
8016A4A0: lwz      r29, 0x14(r1)
8016A4A4: mtlr     r0
8016A4A8: addi     r1, r1, 0x20
8016A4AC: blr      
