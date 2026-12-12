8016A290: stwu     r1, -0x10(r1)
8016A294: mflr     r0
8016A298: stw      r0, 0x14(r1)
8016A29C: stw      r31, 0xc(r1)
8016A2A0: mr       r31, r4
8016A2A4: bl       0x80169d68
8016A2A8: mr       r4, r3
8016A2AC: mr       r3, r31
8016A2B0: bl       0x800b1a10
8016A2B4: lwz      r0, 0x14(r1)
8016A2B8: lwz      r31, 0xc(r1)
8016A2BC: mtlr     r0
8016A2C0: addi     r1, r1, 0x10
8016A2C4: blr      
