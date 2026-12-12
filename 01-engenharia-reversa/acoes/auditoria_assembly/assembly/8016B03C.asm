8016B03C: stwu     r1, -0x20(r1)
8016B040: mflr     r0
8016B044: stw      r0, 0x24(r1)
8016B048: stw      r31, 0x1c(r1)
8016B04C: stw      r30, 0x18(r1)
8016B050: li       r30, 0
8016B054: stw      r29, 0x14(r1)
8016B058: stw      r28, 0x10(r1)
8016B05C: mr       r28, r4
8016B060: mr       r3, r28
8016B064: lwz      r12, 0(r28)
8016B068: lwz      r29, 0x100(r4)
8016B06C: lwz      r12, 0x1d0(r12)
8016B070: mtctr    r12
8016B074: bctrl    
8016B078: cmpw     r29, r3
8016B07C: beq      0x8016b09c
8016B080: lwz      r12, 0(r28)
8016B084: mr       r3, r28
8016B088: lwz      r12, 0x1d4(r12)
8016B08C: mtctr    r12
8016B090: bctrl    
8016B094: cmpw     r29, r3
8016B098: bne      0x8016b0e8
8016B09C: lwz      r12, 0(r28)
8016B0A0: mr       r3, r28
8016B0A4: li       r31, 0
8016B0A8: lwz      r12, 0x1b8(r12)
8016B0AC: mtctr    r12
8016B0B0: bctrl    
8016B0B4: cmpw     r29, r3
8016B0B8: beq      0x8016b0d8
8016B0BC: lwz      r12, 0(r28)
8016B0C0: mr       r3, r28
8016B0C4: lwz      r12, 0x1bc(r12)
8016B0C8: mtctr    r12
8016B0CC: bctrl    
8016B0D0: cmpw     r29, r3
8016B0D4: bne      0x8016b0dc
8016B0D8: li       r31, 1
8016B0DC: cmpwi    r31, 0
8016B0E0: bne      0x8016b0e8
8016B0E4: li       r30, 1
8016B0E8: cmpwi    r30, 0
8016B0EC: bne      0x8016b124
8016B0F0: lwz      r12, 0(r28)
8016B0F4: mr       r3, r28
8016B0F8: lwz      r12, 0x1d0(r12)
8016B0FC: mtctr    r12
8016B100: bctrl    
8016B104: lfs      f1, -0x51d0(r2)
8016B108: mr       r4, r3
8016B10C: mr       r3, r28
8016B110: li       r5, 0
8016B114: li       r6, 1
8016B118: li       r7, 0
8016B11C: li       r8, 0
8016B120: bl       0x800b5248
8016B124: mr       r3, r28
8016B128: bl       0x800b3354
8016B12C: lwz      r4, 0xf78(r28)
8016B130: li       r0, 0
8016B134: stb      r0, 0xd80(r28)
8016B138: xori     r3, r4, 1
8016B13C: or       r3, r4, r3
8016B140: stb      r0, 0xd81(r28)
8016B144: stw      r3, 0xf78(r28)
8016B148: stb      r0, 0xd82(r28)
8016B14C: stb      r0, 0x168c(r28)
8016B150: lwz      r31, 0x1c(r1)
8016B154: lwz      r30, 0x18(r1)
8016B158: lwz      r29, 0x14(r1)
8016B15C: lwz      r28, 0x10(r1)
8016B160: lwz      r0, 0x24(r1)
8016B164: mtlr     r0
8016B168: addi     r1, r1, 0x20
8016B16C: blr      
