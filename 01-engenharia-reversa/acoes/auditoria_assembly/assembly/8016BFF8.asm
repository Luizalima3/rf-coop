8016BFF8: stwu     r1, -0x50(r1)
8016BFFC: mflr     r0
8016C000: stw      r0, 0x54(r1)
8016C004: stfd     f31, 0x40(r1)
8016C008: xsmaddmsp f31, f1, f0
8016C00C: stfd     f30, 0x30(r1)
8016C010: xxsel    vs30, vs1, vs0, v0
8016C014: stw      r31, 0x2c(r1)
8016C018: mr       r31, r4
8016C01C: mr       r3, r31
8016C020: bl       0x800b334c
8016C024: lfs      f1, -0x51c0(r2)
8016C028: mr       r3, r31
8016C02C: lfs      f0, -0x51d0(r2)
8016C030: stfs     f1, 0x14(r1)
8016C034: stfs     f1, 0x18(r1)
8016C038: stfs     f0, 0x1c(r1)
8016C03C: lwz      r12, 0(r31)
8016C040: lwz      r12, 0x2c(r12)
8016C044: mtctr    r12
8016C048: bctrl    
8016C04C: lfs      f0, -0x5190(r2)
8016C050: lwz      r4, 0x14(r1)
8016C054: fadds    f31, f0, f1
8016C058: lwz      r3, 0x18(r1)
8016C05C: lwz      r0, 0x1c(r1)
8016C060: stw      r4, 8(r1)
8016C064: fmr      f1, f31
8016C068: stw      r3, 0xc(r1)
8016C06C: stw      r0, 0x10(r1)
8016C070: bl       0x80262704
8016C074: frsp     f30, f1
8016C078: fmr      f1, f31
8016C07C: bl       0x80262b10
8016C080: frsp     f5, f1
8016C084: lfs      f2, 0x10(r1)
8016C088: addi     r3, r1, 0x14
8016C08C: lfs      f4, 8(r1)
8016C090: fmuls    f0, f2, f30
8016C094: lfs      f1, -0x518c(r2)
8016C098: fmuls    f3, f2, f5
8016C09C: mr       r4, r3
8016C0A0: fneg     f2, f5
8016C0A4: fmadds   f3, f4, f30, f3
8016C0A8: fmadds   f0, f4, f2, f0
8016C0AC: stfs     f3, 0x14(r1)
8016C0B0: stfs     f0, 0x1c(r1)
8016C0B4: bl       0x802343c8
8016C0B8: addi     r3, r1, 0x14
8016C0BC: addi     r4, r31, 0xcf4
8016C0C0: mr       r5, r3
8016C0C4: bl       0x80234380
8016C0C8: mr       r3, r31
8016C0CC: addi     r4, r1, 0x14
8016C0D0: bl       0x800b32ec
8016C0D4: lwz      r3, 0xf78(r31)
8016C0D8: xori     r0, r3, 1
8016C0DC: or       r0, r3, r0
8016C0E0: stw      r0, 0xf78(r31)
8016C0E8: lfd      f31, 0x40(r1)
8016C0F0: lfd      f30, 0x30(r1)
8016C0F4: lwz      r31, 0x2c(r1)
8016C0F8: lwz      r0, 0x54(r1)
8016C0FC: mtlr     r0
8016C100: addi     r1, r1, 0x50
8016C104: blr      
