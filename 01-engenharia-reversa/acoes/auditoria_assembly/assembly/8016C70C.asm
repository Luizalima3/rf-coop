8016C70C: stwu     r1, -0x60(r1)
8016C710: mflr     r0
8016C714: stw      r0, 0x64(r1)
8016C718: stfd     f31, 0x50(r1)
8016C71C: xscmpgtdp vs31, f1, f0
8016C720: stw      r31, 0x4c(r1)
8016C724: stw      r30, 0x48(r1)
8016C728: stw      r29, 0x44(r1)
8016C72C: mr       r29, r4
8016C730: bl       0x80040b64
8016C734: clrlwi   r0, r3, 0x10
8016C738: lfs      f2, -0x51c0(r2)
8016C73C: extsh    r30, r0
8016C740: lfs      f0, -0x518c(r2)
8016C744: xoris    r0, r30, 0x8000
8016C748: lis      r31, 0x4330
8016C74C: stw      r0, 0x2c(r1)
8016C750: lfd      f1, -0x51b0(r2)
8016C754: stfs     f0, 0x18(r1)
8016C758: stw      r31, 0x28(r1)
8016C75C: lwz      r4, 0x18(r1)
8016C760: stfs     f2, 0x1c(r1)
8016C764: lfd      f0, 0x28(r1)
8016C768: stfs     f2, 0x20(r1)
8016C76C: lwz      r3, 0x1c(r1)
8016C770: fsubs    f1, f0, f1
8016C774: lwz      r0, 0x20(r1)
8016C778: stw      r4, 0xc(r1)
8016C77C: stw      r3, 0x10(r1)
8016C780: stw      r0, 0x14(r1)
8016C784: bl       0x80262704
8016C788: xoris    r0, r30, 0x8000
8016C78C: stw      r31, 0x30(r1)
8016C790: lfd      f2, -0x51b0(r2)
8016C794: frsp     f31, f1
8016C798: stw      r0, 0x34(r1)
8016C79C: lfd      f0, 0x30(r1)
8016C7A0: fsubs    f1, f0, f2
8016C7A4: bl       0x80262b10
8016C7A8: frsp     f4, f1
8016C7AC: lfs      f1, 0x14(r1)
8016C7B0: addi     r3, r1, 0x18
8016C7B4: lfs      f3, 0xc(r1)
8016C7B8: fmuls    f0, f1, f31
8016C7BC: mr       r5, r3
8016C7C0: fmuls    f2, f1, f4
8016C7C4: addi     r4, r29, 0xcf4
8016C7C8: fneg     f1, f4
8016C7CC: fmadds   f2, f3, f31, f2
8016C7D0: fmadds   f0, f3, f1, f0
8016C7D4: stfs     f2, 0x18(r1)
8016C7D8: stfs     f0, 0x20(r1)
8016C7DC: bl       0x80234380
8016C7E0: mr       r3, r29
8016C7E4: addi     r4, r1, 0x18
8016C7E8: bl       0x800b32ec
8016C7EC: lwz      r4, 0xf78(r29)
8016C7F0: mr       r3, r29
8016C7F4: xori     r0, r4, 1
8016C7F8: or       r0, r4, r0
8016C7FC: stw      r0, 0xf78(r29)
8016C800: lwz      r12, 0(r29)
8016C804: lwz      r12, 0x1d4(r12)
8016C808: mtctr    r12
8016C80C: bctrl    
8016C810: lfs      f1, -0x51d0(r2)
8016C814: mr       r4, r3
8016C818: mr       r3, r29
8016C81C: li       r5, 0
8016C820: li       r6, 1
8016C824: li       r7, 0
8016C828: li       r8, 0
8016C82C: bl       0x800b5248
8016C830: lwz      r12, 0(r29)
8016C834: mr       r3, r29
8016C838: lwz      r12, 0x19c(r12)
8016C83C: mtctr    r12
8016C840: bctrl    
8016C844: stw      r3, 8(r1)
8016C848: addi     r3, r1, 8
8016C84C: bl       0x8014995c
8016C850: stfs     f1, 0xd50(r29)
8016C858: lfd      f31, 0x50(r1)
8016C85C: lwz      r31, 0x4c(r1)
8016C860: lwz      r30, 0x48(r1)
8016C864: lwz      r29, 0x44(r1)
8016C868: lwz      r0, 0x64(r1)
8016C86C: mtlr     r0
8016C870: addi     r1, r1, 0x60
8016C874: blr      
