8016C97C: stwu     r1, -0x60(r1)
8016C980: mflr     r0
8016C984: stw      r0, 0x64(r1)
8016C988: stfd     f31, 0x50(r1)
8016C98C: xscmpgtdp vs31, f1, f0
8016C990: stfd     f30, 0x40(r1)
8016C994: xsmaddmsp f30, f1, f0
8016C998: stw      r31, 0x3c(r1)
8016C99C: mr       r31, r4
8016C9A0: mr       r3, r31
8016C9A4: lwz      r12, 0(r31)
8016C9A8: lwz      r12, 0x1d0(r12)
8016C9AC: mtctr    r12
8016C9B0: bctrl    
8016C9B4: lfs      f1, -0x51d0(r2)
8016C9B8: mr       r4, r3
8016C9BC: mr       r3, r31
8016C9C0: li       r5, 1
8016C9C4: li       r6, 1
8016C9C8: li       r7, 0
8016C9CC: li       r8, 0
8016C9D0: bl       0x800b5248
8016C9D4: lwz      r12, 0(r31)
8016C9D8: mr       r3, r31
8016C9DC: lwz      r12, 0x19c(r12)
8016C9E0: mtctr    r12
8016C9E4: bctrl    
8016C9E8: stw      r3, 8(r1)
8016C9EC: addi     r3, r1, 8
8016C9F0: bl       0x80149944
8016C9F4: lwz      r4, 0xf78(r31)
8016C9F8: mr       r3, r31
8016C9FC: stfs     f1, 0xd50(r31)
8016CA00: xori     r0, r4, 4
8016CA04: or       r0, r4, r0
8016CA08: stw      r0, 0xf78(r31)
8016CA0C: bl       0x800b334c
8016CA10: lwz      r4, 0xcf4(r31)
8016CA14: mr       r3, r31
8016CA18: lwz      r0, 0xcf8(r31)
8016CA1C: lfs      f1, -0x51c0(r2)
8016CA20: stw      r4, 0x24(r1)
8016CA24: lfs      f0, -0x517c(r2)
8016CA28: stw      r0, 0x28(r1)
8016CA2C: lwz      r0, 0xcfc(r31)
8016CA30: stw      r0, 0x2c(r1)
8016CA34: stfs     f1, 0x18(r1)
8016CA38: stfs     f1, 0x1c(r1)
8016CA3C: stfs     f0, 0x20(r1)
8016CA40: lwz      r12, 0(r31)
8016CA44: lwz      r12, 0x2c(r12)
8016CA48: mtctr    r12
8016CA4C: bctrl    
8016CA50: lwz      r4, 0x18(r1)
8016CA54: fmr      f31, f1
8016CA58: lwz      r3, 0x1c(r1)
8016CA5C: lwz      r0, 0x20(r1)
8016CA60: stw      r4, 0xc(r1)
8016CA64: stw      r3, 0x10(r1)
8016CA68: stw      r0, 0x14(r1)
8016CA6C: bl       0x80262704
8016CA70: frsp     f30, f1
8016CA74: fmr      f1, f31
8016CA78: bl       0x80262b10
8016CA7C: frsp     f4, f1
8016CA80: lfs      f1, 0x14(r1)
8016CA84: addi     r3, r1, 0x24
8016CA88: lfs      f3, 0xc(r1)
8016CA8C: fmuls    f0, f1, f30
8016CA90: mr       r5, r3
8016CA94: fmuls    f2, f1, f4
8016CA98: addi     r4, r1, 0x18
8016CA9C: fneg     f1, f4
8016CAA0: fmadds   f2, f3, f30, f2
8016CAA4: fmadds   f0, f3, f1, f0
8016CAA8: stfs     f2, 0x18(r1)
8016CAAC: stfs     f0, 0x20(r1)
8016CAB0: bl       0x80234380
8016CAB4: mr       r3, r31
8016CAB8: addi     r4, r1, 0x24
8016CABC: bl       0x800b32ec
8016CAC4: lfd      f31, 0x50(r1)
8016CACC: lfd      f30, 0x40(r1)
8016CAD0: lwz      r0, 0x64(r1)
8016CAD4: lwz      r31, 0x3c(r1)
8016CAD8: mtlr     r0
8016CADC: addi     r1, r1, 0x60
8016CAE0: blr      
