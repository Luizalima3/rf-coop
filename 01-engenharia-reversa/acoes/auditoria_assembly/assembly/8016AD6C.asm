8016AD6C: stwu     r1, -0x20(r1)
8016AD70: lis      r6, -0x7fb7
8016AD74: lwz      r3, 0xe88(r4)
8016AD78: lwz      r7, 0xf78(r4)
8016AD7C: rlwinm   r0, r3, 0, 0x16, 0x16
8016AD80: xor      r3, r3, r0
8016AD84: rlwinm   r5, r7, 0, 0x17, 0x17
8016AD88: rlwinm   r0, r3, 0, 0x14, 0x14
8016AD8C: xor      r5, r7, r5
8016AD90: xor      r0, r3, r0
8016AD94: stw      r5, 0xf78(r4)
8016AD98: stw      r0, 0xe88(r4)
8016AD9C: lwzu     r5, -0x6f38(r6)
8016ADA0: lwz      r3, 4(r6)
8016ADA4: lwz      r0, 8(r6)
8016ADA8: stw      r5, 8(r1)
8016ADAC: stw      r3, 0xc(r1)
8016ADB0: lfs      f2, 8(r1)
8016ADB4: stw      r0, 0x10(r1)
8016ADB8: lfs      f1, 0xc(r1)
8016ADBC: lfs      f0, 0x10(r1)
8016ADC0: stfs     f2, 0xd18(r4)
8016ADC4: stfs     f1, 0xd1c(r4)
8016ADC8: stfs     f0, 0xd20(r4)
8016ADCC: addi     r1, r1, 0x20
8016ADD0: blr      
