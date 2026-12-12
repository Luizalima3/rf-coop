8016BBDC: stwu     r1, -0x20(r1)
8016BBE0: mflr     r0
8016BBE4: stw      r0, 0x24(r1)
8016BBE8: stw      r31, 0x1c(r1)
8016BBEC: stw      r30, 0x18(r1)
8016BBF0: stw      r29, 0x14(r1)
8016BBF4: stw      r28, 0x10(r1)
8016BBF8: mr       r28, r4
8016BBFC: mr       r3, r28
8016BC00: lwz      r12, 0(r28)
8016BC04: lwz      r12, 0x19c(r12)
8016BC08: mtctr    r12
8016BC0C: bctrl    
8016BC10: stw      r3, 8(r1)
8016BC14: addi     r3, r1, 8
8016BC18: bl       0x80149944
8016BC1C: lfs      f0, -0x51a0(r2)
8016BC20: mr       r3, r28
8016BC24: lwz      r4, 0xf78(r28)
8016BC28: li       r30, 0
8016BC2C: fmuls    f0, f1, f0
8016BC30: lwz      r29, 0x100(r28)
8016BC34: xori     r0, r4, 1
8016BC38: or       r0, r4, r0
8016BC3C: stfs     f0, 0xd50(r28)
8016BC40: stw      r0, 0xf78(r28)
8016BC44: lwz      r12, 0(r28)
8016BC48: lwz      r12, 0x1d0(r12)
8016BC4C: mtctr    r12
8016BC50: bctrl    
8016BC54: cmpw     r29, r3
8016BC58: beq      0x8016bc78
8016BC5C: lwz      r12, 0(r28)
8016BC60: mr       r3, r28
8016BC64: lwz      r12, 0x1d4(r12)
8016BC68: mtctr    r12
8016BC6C: bctrl    
8016BC70: cmpw     r29, r3
8016BC74: bne      0x8016bcc4
8016BC78: lwz      r12, 0(r28)
8016BC7C: mr       r3, r28
8016BC80: li       r31, 0
8016BC84: lwz      r12, 0x1b8(r12)
8016BC88: mtctr    r12
8016BC8C: bctrl    
8016BC90: cmpw     r29, r3
8016BC94: beq      0x8016bcb4
8016BC98: lwz      r12, 0(r28)
8016BC9C: mr       r3, r28
8016BCA0: lwz      r12, 0x1bc(r12)
8016BCA4: mtctr    r12
8016BCA8: bctrl    
8016BCAC: cmpw     r29, r3
8016BCB0: bne      0x8016bcb8
8016BCB4: li       r31, 1
8016BCB8: cmpwi    r31, 0
8016BCBC: bne      0x8016bcc4
8016BCC0: li       r30, 1
8016BCC4: cmpwi    r30, 0
8016BCC8: bne      0x8016bd00
8016BCCC: lwz      r12, 0(r28)
8016BCD0: mr       r3, r28
8016BCD4: lwz      r12, 0x1d0(r12)
8016BCD8: mtctr    r12
8016BCDC: bctrl    
8016BCE0: lfs      f1, -0x51d0(r2)
8016BCE4: mr       r4, r3
8016BCE8: mr       r3, r28
8016BCEC: li       r5, 0
8016BCF0: li       r6, 1
8016BCF4: li       r7, 0
8016BCF8: li       r8, 0
8016BCFC: bl       0x800b5248
8016BD00: mr       r3, r28
8016BD04: bl       0x800b3354
8016BD08: lwz      r0, 0x24(r1)
8016BD0C: lwz      r31, 0x1c(r1)
8016BD10: lwz      r30, 0x18(r1)
8016BD14: lwz      r29, 0x14(r1)
8016BD18: lwz      r28, 0x10(r1)
8016BD1C: mtlr     r0
8016BD20: addi     r1, r1, 0x20
8016BD24: blr      
