8016AAC4: stwu     r1, -0x20(r1)
8016AAC8: lis      r6, -0x7fb7
8016AACC: lwz      r3, 0xe88(r4)
8016AAD0: lwz      r7, 0xf78(r4)
8016AAD4: rlwinm   r0, r3, 0, 0x16, 0x16
8016AAD8: xor      r3, r3, r0
8016AADC: rlwinm   r5, r7, 0, 0x18, 0x18
8016AAE0: rlwinm   r0, r3, 0, 0x14, 0x14
8016AAE4: xor      r5, r7, r5
8016AAE8: xor      r0, r3, r0
8016AAEC: stw      r5, 0xf78(r4)
8016AAF0: stw      r0, 0xe88(r4)
8016AAF4: lwzu     r5, -0x6f38(r6)
8016AAF8: lwz      r3, 4(r6)
8016AAFC: lwz      r0, 8(r6)
8016AB00: stw      r5, 8(r1)
8016AB04: stw      r3, 0xc(r1)
8016AB08: lfs      f2, 8(r1)
8016AB0C: stw      r0, 0x10(r1)
8016AB10: lfs      f1, 0xc(r1)
8016AB14: lfs      f0, 0x10(r1)
8016AB18: stfs     f2, 0xd18(r4)
8016AB1C: stfs     f1, 0xd1c(r4)
8016AB20: stfs     f0, 0xd20(r4)
8016AB24: addi     r1, r1, 0x20
8016AB28: blr      
