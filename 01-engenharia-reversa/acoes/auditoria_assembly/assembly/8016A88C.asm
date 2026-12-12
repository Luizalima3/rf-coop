8016A88C: stwu     r1, -0x70(r1)
8016A890: mflr     r0
8016A894: stw      r0, 0x74(r1)
8016A898: stfd     f31, 0x60(r1)
8016A8A0: stfd     f30, 0x50(r1)
8016A8A4: xscmpgtdp vs30, f1, f0
8016A8A8: stw      r31, 0x4c(r1)
8016A8AC: mr       r31, r4
8016A8B0: mr       r3, r31
8016A8B4: lwz      r12, 0(r31)
8016A8B8: lwz      r12, 0x19c(r12)
8016A8BC: mtctr    r12
8016A8C0: bctrl    
8016A8C4: stw      r3, 8(r1)
8016A8C8: addi     r3, r1, 0x3c
8016A8CC: mr       r5, r3
8016A8D0: addi     r4, r31, 0xd88
8016A8D4: lwz      r6, 0xcf4(r31)
8016A8D8: lwz      r0, 0xcf8(r31)
8016A8DC: stw      r6, 0x3c(r1)
8016A8E0: stw      r0, 0x40(r1)
8016A8E4: lwz      r0, 0xcfc(r31)
8016A8E8: stw      r0, 0x44(r1)
8016A8EC: bl       0x802343a4
8016A8F0: addi     r3, r1, 0x3c
8016A8F4: bl       0x80234440
8016A8F8: lfs      f0, -0x51a8(r2)
8016A900: ble      0x8016a948
8016A904: lfs      f1, -0x51c0(r2)
8016A908: li       r0, 0
8016A90C: lfs      f0, 0x3c(r1)
8016A910: fcmpu    cr0, f1, f0
8016A914: bne      0x8016a934
8016A918: lfs      f0, 0x40(r1)
8016A91C: fcmpu    cr0, f1, f0
8016A920: bne      0x8016a934
8016A924: lfs      f0, 0x44(r1)
8016A928: fcmpu    cr0, f1, f0
8016A92C: bne      0x8016a934
8016A930: li       r0, 1
8016A934: cmpwi    r0, 0
8016A938: bne      0x8016a948
8016A93C: addi     r3, r1, 0x3c
8016A940: mr       r4, r3
8016A944: bl       0x802343e4
8016A948: lfs      f30, -0x51a4(r2)
8016A94C: addi     r3, r1, 8
8016A950: bl       0x80149b24
8016A954: lwz      r12, 0(r31)
8016A958: fmr      f31, f1
8016A95C: mr       r3, r31
8016A960: lwz      r12, 0x138(r12)
8016A964: mtctr    r12
8016A968: bctrl    
8016A96C: cmpwi    r3, 0
8016A970: beq      0x8016a97c
8016A974: lfs      f0, -0x51a0(r2)
8016A978: fmuls    f30, f30, f0
8016A97C: fdivs    f30, f30, f31
8016A980: mr       r3, r31
8016A984: bl       0x800b516c
8016A988: lwz      r12, 0(r31)
8016A98C: mr       r3, r31
8016A990: lwz      r12, 0x1c8(r12)
8016A994: mtctr    r12
8016A998: bctrl    
8016A99C: lfs      f1, -0x51d0(r2)
8016A9A0: mr       r4, r3
8016A9A4: mr       r3, r31
8016A9A8: li       r5, 0
8016A9AC: li       r6, 0
8016A9B0: li       r7, 0
8016A9B4: li       r8, 0
8016A9B8: bl       0x800b5248
8016A9BC: lwz      r6, 0x3c(r1)
8016A9C0: addi     r3, r1, 0x24
8016A9C4: lwz      r5, 0x40(r1)
8016A9C8: fmr      f1, f30
8016A9CC: lwz      r0, 0x44(r1)
8016A9D0: mr       r4, r3
8016A9D4: stw      r6, 0x24(r1)
8016A9D8: stw      r5, 0x28(r1)
8016A9DC: stw      r0, 0x2c(r1)
8016A9E0: bl       0x802343c8
8016A9E4: lwz      r3, 0x24(r1)
8016A9E8: lwz      r0, 0x28(r1)
8016A9EC: stw      r3, 0x30(r1)
8016A9F0: lwz      r4, 0x2c(r1)
8016A9F4: stw      r0, 0x34(r1)
8016A9F8: lfs      f2, 0x30(r1)
8016A9FC: stw      r4, 0x38(r1)
8016AA00: lfs      f1, 0x34(r1)
8016AA04: lfs      f0, 0x38(r1)
8016AA08: stfs     f2, 0xd18(r31)
8016AA0C: lwz      r5, 0xf78(r31)
8016AA10: stfs     f1, 0xd1c(r31)
8016AA14: lwz      r3, 0xe88(r31)
8016AA18: xori     r4, r5, 0x80
8016AA1C: stfs     f0, 0xd20(r31)
8016AA20: or       r4, r5, r4
8016AA24: xori     r0, r3, 0x200
8016AA28: lfs      f2, 0x44(r1)
8016AA2C: or       r3, r3, r0
8016AA30: lfs      f1, 0x40(r1)
8016AA34: xori     r0, r3, 0x800
8016AA38: lfs      f0, 0x3c(r1)
8016AA3C: fneg     f2, f2
8016AA40: or       r3, r3, r0
8016AA44: fneg     f1, f1
8016AA48: fneg     f0, f0
8016AA4C: lwz      r0, 0x148(r31)
8016AA50: stfs     f2, 0x14(r1)
8016AA54: oris     r0, r0, 0x4000
8016AA58: stfs     f1, 0x10(r1)
8016AA5C: stfs     f0, 0xc(r1)
8016AA60: lwz      r5, 0x10(r1)
8016AA64: stw      r4, 0xf78(r31)
8016AA68: lwz      r6, 0xc(r1)
8016AA6C: lwz      r4, 0x14(r1)
8016AA70: stw      r6, 0x18(r1)
8016AA74: stw      r5, 0x1c(r1)
8016AA78: lfs      f2, 0x18(r1)
8016AA7C: stw      r4, 0x20(r1)
8016AA80: lfs      f1, 0x1c(r1)
8016AA84: lfs      f0, 0x20(r1)
8016AA88: stfs     f2, 0xfa4(r31)
8016AA8C: stfs     f1, 0xfa8(r31)
8016AA90: stfs     f0, 0xfac(r31)
8016AA94: stw      r3, 0xe88(r31)
8016AA98: stfs     f30, 0xd50(r31)
8016AA9C: stw      r0, 0x148(r31)
8016AAA4: lfd      f31, 0x60(r1)
8016AAAC: lfd      f30, 0x50(r1)
8016AAB0: lwz      r31, 0x4c(r1)
8016AAB4: lwz      r0, 0x74(r1)
8016AAB8: mtlr     r0
8016AABC: addi     r1, r1, 0x70
8016AAC0: blr      
