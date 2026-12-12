8016B3F0: stwu     r1, -0x20(r1)
8016B3F4: mflr     r0
8016B3F8: stw      r0, 0x24(r1)
8016B3FC: stw      r31, 0x1c(r1)
8016B400: stw      r30, 0x18(r1)
8016B404: stw      r29, 0x14(r1)
8016B408: stw      r28, 0x10(r1)
8016B40C: mr       r28, r4
8016B410: mr       r3, r28
8016B414: bl       0x800b334c
8016B418: lis      r4, -0x7fb8
8016B41C: mr       r3, r28
8016B420: lwz      r4, 0x63d8(r4)
8016B424: bl       0x800b32d0
8016B428: lwz      r12, 0(r28)
8016B42C: mr       r3, r28
8016B430: lwz      r29, 0x100(r28)
8016B434: li       r30, 0
8016B438: lwz      r12, 0x1d0(r12)
8016B43C: mtctr    r12
8016B440: bctrl    
8016B444: cmpw     r29, r3
8016B448: beq      0x8016b468
8016B44C: lwz      r12, 0(r28)
8016B450: mr       r3, r28
8016B454: lwz      r12, 0x1d4(r12)
8016B458: mtctr    r12
8016B45C: bctrl    
8016B460: cmpw     r29, r3
8016B464: bne      0x8016b4b4
8016B468: lwz      r12, 0(r28)
8016B46C: mr       r3, r28
8016B470: li       r31, 0
8016B474: lwz      r12, 0x1b8(r12)
8016B478: mtctr    r12
8016B47C: bctrl    
8016B480: cmpw     r29, r3
8016B484: beq      0x8016b4a4
8016B488: lwz      r12, 0(r28)
8016B48C: mr       r3, r28
8016B490: lwz      r12, 0x1bc(r12)
8016B494: mtctr    r12
8016B498: bctrl    
8016B49C: cmpw     r29, r3
8016B4A0: bne      0x8016b4a8
8016B4A4: li       r31, 1
8016B4A8: cmpwi    r31, 0
8016B4AC: bne      0x8016b4b4
8016B4B0: li       r30, 1
8016B4B4: cmpwi    r30, 0
8016B4B8: bne      0x8016b4f0
8016B4BC: lwz      r12, 0(r28)
8016B4C0: mr       r3, r28
8016B4C4: lwz      r12, 0x1d0(r12)
8016B4C8: mtctr    r12
8016B4CC: bctrl    
8016B4D0: lfs      f1, -0x51d0(r2)
8016B4D4: mr       r4, r3
8016B4D8: mr       r3, r28
8016B4DC: li       r5, 0
8016B4E0: li       r6, 1
8016B4E4: li       r7, 0
8016B4E8: li       r8, 0
8016B4EC: bl       0x800b5248
8016B4F0: lwz      r12, 0(r28)
8016B4F4: mr       r3, r28
8016B4F8: lwz      r12, 0x19c(r12)
8016B4FC: mtctr    r12
8016B500: bctrl    
8016B504: stw      r3, 8(r1)
8016B508: addi     r3, r1, 8
8016B50C: bl       0x8014995c
8016B510: li       r0, 0
8016B514: stfs     f1, 0xd50(r28)
8016B518: stw      r0, 0x1610(r28)
8016B51C: lwz      r31, 0x1c(r1)
8016B520: lwz      r30, 0x18(r1)
8016B524: lwz      r29, 0x14(r1)
8016B528: lwz      r28, 0x10(r1)
8016B52C: lwz      r0, 0x24(r1)
8016B530: mtlr     r0
8016B534: addi     r1, r1, 0x20
8016B538: blr      
