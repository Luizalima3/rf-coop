8016A380: stwu     r1, -0x10(r1)
8016A384: mflr     r0
8016A388: stw      r0, 0x14(r1)
8016A38C: stw      r31, 0xc(r1)
8016A390: mr       r31, r4
8016A394: lwz      r3, 0x1670(r4)
8016A398: cmpwi    r3, 0
8016A39C: beq      0x8016a3ac
8016A3A0: bl       0x80157f30
8016A3A4: li       r0, 0
8016A3A8: stw      r0, 0x1670(r31)
8016A3AC: lwz      r0, 0x148(r31)
8016A3B0: rlwinm   r0, r0, 0, 6, 4
8016A3B4: stw      r0, 0x148(r31)
8016A3B8: lwz      r31, 0xc(r1)
8016A3BC: lwz      r0, 0x14(r1)
8016A3C0: mtlr     r0
8016A3C4: addi     r1, r1, 0x10
8016A3C8: blr      
