8016CCB0: stwu     r1, -0x60(r1)
8016CCB4: mflr     r0
8016CCB8: stw      r0, 0x64(r1)
8016CCBC: stfd     f31, 0x50(r1)
8016CCC0: xscmpgtdp vs31, f1, f0
8016CCC4: stfd     f30, 0x40(r1)
8016CCC8: xsmaddmsp f30, f1, f0
8016CCCC: stw      r31, 0x3c(r1)
8016CCD0: mr       r31, r4
8016CCD4: mr       r3, r31
8016CCD8: lwz      r12, 0(r31)
8016CCDC: lwz      r12, 0x1d4(r12)
8016CCE0: mtctr    r12
8016CCE4: bctrl    
8016CCE8: lfs      f1, -0x51d0(r2)
8016CCEC: mr       r4, r3
8016CCF0: mr       r3, r31
8016CCF4: li       r5, 1
8016CCF8: li       r6, 1
8016CCFC: li       r7, 0
8016CD00: li       r8, 0
8016CD04: bl       0x800b5248
8016CD08: lwz      r12, 0(r31)
8016CD0C: mr       r3, r31
8016CD10: lwz      r12, 0x19c(r12)
8016CD14: mtctr    r12
8016CD18: bctrl    
8016CD1C: stw      r3, 8(r1)
8016CD20: addi     r3, r1, 8
8016CD24: bl       0x8014995c
8016CD28: lwz      r4, 0xf78(r31)
8016CD2C: mr       r3, r31
8016CD30: stfs     f1, 0xd50(r31)
8016CD34: xori     r0, r4, 4
8016CD38: or       r0, r4, r0
8016CD3C: stw      r0, 0xf78(r31)
8016CD40: bl       0x800b334c
8016CD44: lwz      r4, 0xcf4(r31)
8016CD48: mr       r3, r31
8016CD4C: lwz      r0, 0xcf8(r31)
8016CD50: lfs      f1, -0x51c0(r2)
8016CD54: stw      r4, 0x24(r1)
8016CD58: lfs      f0, -0x517c(r2)
8016CD5C: stw      r0, 0x28(r1)
8016CD60: lwz      r0, 0xcfc(r31)
8016CD64: stw      r0, 0x2c(r1)
8016CD68: stfs     f1, 0x18(r1)
8016CD6C: stfs     f1, 0x1c(r1)
8016CD70: stfs     f0, 0x20(r1)
8016CD74: lwz      r12, 0(r31)
8016CD78: lwz      r12, 0x2c(r12)
8016CD7C: mtctr    r12
8016CD80: bctrl    
8016CD84: lwz      r4, 0x18(r1)
8016CD88: fmr      f31, f1
8016CD8C: lwz      r3, 0x1c(r1)
8016CD90: lwz      r0, 0x20(r1)
8016CD94: stw      r4, 0xc(r1)
8016CD98: stw      r3, 0x10(r1)
8016CD9C: stw      r0, 0x14(r1)
8016CDA0: bl       0x80262704
8016CDA4: frsp     f30, f1
8016CDA8: fmr      f1, f31
8016CDAC: bl       0x80262b10
8016CDB0: frsp     f4, f1
8016CDB4: lfs      f1, 0x14(r1)
8016CDB8: addi     r3, r1, 0x24
8016CDBC: lfs      f3, 0xc(r1)
8016CDC0: fmuls    f0, f1, f30
8016CDC4: mr       r5, r3
8016CDC8: fmuls    f2, f1, f4
8016CDCC: addi     r4, r1, 0x18
8016CDD0: fneg     f1, f4
8016CDD4: fmadds   f2, f3, f30, f2
8016CDD8: fmadds   f0, f3, f1, f0
8016CDDC: stfs     f2, 0x18(r1)
8016CDE0: stfs     f0, 0x20(r1)
8016CDE4: bl       0x80234380
8016CDE8: mr       r3, r31
8016CDEC: addi     r4, r1, 0x24
8016CDF0: bl       0x800b32ec
8016CDF8: lfd      f31, 0x50(r1)
8016CE00: lfd      f30, 0x40(r1)
8016CE04: lwz      r0, 0x64(r1)
8016CE08: lwz      r31, 0x3c(r1)
8016CE0C: mtlr     r0
8016CE10: addi     r1, r1, 0x60
8016CE14: blr      
