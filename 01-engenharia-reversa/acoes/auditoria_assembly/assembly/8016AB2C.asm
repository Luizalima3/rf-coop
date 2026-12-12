8016AB2C: stwu     r1, -0x70(r1)
8016AB30: mflr     r0
8016AB34: stw      r0, 0x74(r1)
8016AB38: stfd     f31, 0x60(r1)
8016AB40: stfd     f30, 0x50(r1)
8016AB44: xscmpgtdp vs30, f1, f0
8016AB48: stw      r31, 0x4c(r1)
8016AB4C: mr       r31, r4
8016AB50: mr       r3, r31
8016AB54: lwz      r12, 0(r31)
8016AB58: lwz      r12, 0x19c(r12)
8016AB5C: mtctr    r12
8016AB60: bctrl    
8016AB64: stw      r3, 8(r1)
8016AB68: addi     r3, r1, 0x3c
8016AB6C: mr       r5, r3
8016AB70: addi     r4, r31, 0xd88
8016AB74: lwz      r6, 0xcf4(r31)
8016AB78: lwz      r0, 0xcf8(r31)
8016AB7C: stw      r6, 0x3c(r1)
8016AB80: stw      r0, 0x40(r1)
8016AB84: lwz      r0, 0xcfc(r31)
8016AB88: stw      r0, 0x44(r1)
8016AB8C: bl       0x802343a4
8016AB90: addi     r3, r1, 0x3c
8016AB94: bl       0x80234440
8016AB98: lfs      f0, -0x51a8(r2)
8016ABA0: ble      0x8016abe8
8016ABA4: lfs      f1, -0x51c0(r2)
8016ABA8: li       r0, 0
8016ABAC: lfs      f0, 0x3c(r1)
8016ABB0: fcmpu    cr0, f1, f0
8016ABB4: bne      0x8016abd4
8016ABB8: lfs      f0, 0x40(r1)
8016ABBC: fcmpu    cr0, f1, f0
8016ABC0: bne      0x8016abd4
8016ABC4: lfs      f0, 0x44(r1)
8016ABC8: fcmpu    cr0, f1, f0
8016ABCC: bne      0x8016abd4
8016ABD0: li       r0, 1
8016ABD4: cmpwi    r0, 0
8016ABD8: bne      0x8016abe8
8016ABDC: addi     r3, r1, 0x3c
8016ABE0: mr       r4, r3
8016ABE4: bl       0x802343e4
8016ABE8: mr       r3, r31
8016ABEC: bl       0x800b516c
8016ABF0: lwz      r12, 0(r31)
8016ABF4: mr       r3, r31
8016ABF8: lwz      r12, 0x1c4(r12)
8016ABFC: mtctr    r12
8016AC00: bctrl    
8016AC04: lfs      f1, -0x51d0(r2)
8016AC08: mr       r4, r3
8016AC0C: mr       r3, r31
8016AC10: li       r5, 0
8016AC14: li       r6, 0
8016AC18: li       r7, 0
8016AC1C: li       r8, 0
8016AC20: bl       0x800b5248
8016AC24: lfs      f31, -0x519c(r2)
8016AC28: addi     r3, r1, 8
8016AC2C: bl       0x80149b24
8016AC30: lwz      r12, 0(r31)
8016AC34: mr       r3, r31
8016AC38: lfs      f0, 0x1674(r31)
8016AC3C: lwz      r12, 0x138(r12)
8016AC40: fmuls    f30, f1, f0
8016AC44: mtctr    r12
8016AC48: bctrl    
8016AC4C: cmpwi    r3, 0
8016AC50: beq      0x8016ac5c
8016AC54: lfs      f0, -0x51a0(r2)
8016AC58: fmuls    f31, f31, f0
8016AC5C: fdivs    f31, f31, f30
8016AC60: lwz      r6, 0x3c(r1)
8016AC64: lwz      r5, 0x40(r1)
8016AC68: addi     r3, r1, 0x24
8016AC6C: lwz      r0, 0x44(r1)
8016AC70: mr       r4, r3
8016AC74: fmr      f1, f31
8016AC78: stw      r6, 0x24(r1)
8016AC7C: stw      r5, 0x28(r1)
8016AC80: stw      r0, 0x2c(r1)
8016AC84: bl       0x802343c8
8016AC88: lwz      r6, 0x24(r1)
8016AC8C: addi     r3, r1, 0xc
8016AC90: lwz      r5, 0x28(r1)
8016AC94: fmr      f1, f31
8016AC98: lwz      r0, 0x2c(r1)
8016AC9C: mr       r4, r3
8016ACA0: stw      r6, 0x30(r1)
8016ACA4: stw      r5, 0x34(r1)
8016ACA8: lfs      f3, 0x30(r1)
8016ACAC: stw      r0, 0x38(r1)
8016ACB0: lfs      f2, 0x34(r1)
8016ACB4: lfs      f0, 0x38(r1)
8016ACB8: stfs     f3, 0xd18(r31)
8016ACBC: stfs     f2, 0xd1c(r31)
8016ACC0: stfs     f0, 0xd20(r31)
8016ACC4: lwz      r6, 0x3c(r1)
8016ACC8: lwz      r5, 0x40(r1)
8016ACCC: lwz      r0, 0x44(r1)
8016ACD0: stw      r6, 0xc(r1)
8016ACD4: stw      r5, 0x10(r1)
8016ACD8: stw      r0, 0x14(r1)
8016ACDC: bl       0x802343c8
8016ACE0: lwz      r0, 0xc(r1)
8016ACE4: lwz      r4, 0x10(r1)
8016ACE8: lwz      r7, 0x14(r1)
8016ACEC: stw      r0, 0x18(r1)
8016ACF0: lwz      r3, 0xe88(r31)
8016ACF4: lwz      r6, 0xf78(r31)
8016ACF8: stw      r4, 0x1c(r1)
8016ACFC: xori     r0, r3, 0x200
8016AD00: or       r4, r3, r0
8016AD04: lwz      r0, 0x148(r31)
8016AD08: stw      r7, 0x20(r1)
8016AD0C: xori     r5, r6, 0x100
8016AD10: xori     r3, r4, 0x800
8016AD14: lfs      f2, 0x18(r1)
8016AD18: lfs      f1, 0x1c(r1)
8016AD1C: or       r5, r6, r5
8016AD20: lfs      f0, 0x20(r1)
8016AD24: or       r3, r4, r3
8016AD28: oris     r0, r0, 0x4000
8016AD2C: stw      r5, 0xf78(r31)
8016AD30: stfs     f2, 0xfa4(r31)
8016AD34: stfs     f1, 0xfa8(r31)
8016AD38: stfs     f0, 0xfac(r31)
8016AD3C: stw      r3, 0xe88(r31)
8016AD40: stfs     f31, 0xd50(r31)
8016AD44: stw      r0, 0x148(r31)
8016AD4C: lfd      f31, 0x60(r1)
8016AD54: lfd      f30, 0x50(r1)
8016AD58: lwz      r31, 0x4c(r1)
8016AD5C: lwz      r0, 0x74(r1)
8016AD60: mtlr     r0
8016AD64: addi     r1, r1, 0x70
8016AD68: blr      
