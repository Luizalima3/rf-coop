8016BDD0: stwu     r1, -0x20(r1)
8016BDD4: mflr     r0
8016BDD8: stw      r0, 0x24(r1)
8016BDDC: stw      r31, 0x1c(r1)
8016BDE0: stw      r30, 0x18(r1)
8016BDE4: li       r30, 0
8016BDE8: stw      r29, 0x14(r1)
8016BDEC: stw      r28, 0x10(r1)
8016BDF0: mr       r28, r4
8016BDF4: mr       r3, r28
8016BDF8: lwz      r12, 0(r28)
8016BDFC: lwz      r29, 0x100(r4)
8016BE00: lwz      r12, 0x1d0(r12)
8016BE04: mtctr    r12
8016BE08: bctrl    
8016BE0C: cmpw     r29, r3
8016BE10: beq      0x8016be30
8016BE14: lwz      r12, 0(r28)
8016BE18: mr       r3, r28
8016BE1C: lwz      r12, 0x1d4(r12)
8016BE20: mtctr    r12
8016BE24: bctrl    
8016BE28: cmpw     r29, r3
8016BE2C: bne      0x8016be7c
8016BE30: lwz      r12, 0(r28)
8016BE34: mr       r3, r28
8016BE38: li       r31, 0
8016BE3C: lwz      r12, 0x1b8(r12)
8016BE40: mtctr    r12
8016BE44: bctrl    
8016BE48: cmpw     r29, r3
8016BE4C: beq      0x8016be6c
8016BE50: lwz      r12, 0(r28)
8016BE54: mr       r3, r28
8016BE58: lwz      r12, 0x1bc(r12)
8016BE5C: mtctr    r12
8016BE60: bctrl    
8016BE64: cmpw     r29, r3
8016BE68: bne      0x8016be70
8016BE6C: li       r31, 1
8016BE70: cmpwi    r31, 0
8016BE74: bne      0x8016be7c
8016BE78: li       r30, 1
8016BE7C: cmpwi    r30, 0
8016BE80: bne      0x8016bedc
8016BE84: lwz      r12, 0(r28)
8016BE88: mr       r3, r28
8016BE8C: lwz      r12, 0x1d0(r12)
8016BE90: mtctr    r12
8016BE94: bctrl    
8016BE98: lfs      f1, -0x51d0(r2)
8016BE9C: mr       r4, r3
8016BEA0: mr       r3, r28
8016BEA4: li       r5, 0
8016BEA8: li       r6, 1
8016BEAC: li       r7, 0
8016BEB0: li       r8, 0
8016BEB4: bl       0x800b5248
8016BEB8: lwz      r12, 0(r28)
8016BEBC: mr       r3, r28
8016BEC0: lwz      r12, 0x19c(r12)
8016BEC4: mtctr    r12
8016BEC8: bctrl    
8016BECC: stw      r3, 8(r1)
8016BED0: addi     r3, r1, 8
8016BED4: bl       0x80149944
8016BED8: stfs     f1, 0xd50(r28)
8016BEDC: lwz      r3, 0xf78(r28)
8016BEE0: xori     r0, r3, 1
8016BEE4: or       r0, r3, r0
8016BEE8: stw      r0, 0xf78(r28)
8016BEEC: lwz      r31, 0x1c(r1)
8016BEF0: lwz      r30, 0x18(r1)
8016BEF4: lwz      r29, 0x14(r1)
8016BEF8: lwz      r28, 0x10(r1)
8016BEFC: lwz      r0, 0x24(r1)
8016BF00: mtlr     r0
8016BF04: addi     r1, r1, 0x20
8016BF08: blr      
