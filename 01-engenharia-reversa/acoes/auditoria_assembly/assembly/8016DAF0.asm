8016DAF0: stwu     r1, -0x20(r1)
8016DAF4: mflr     r0
8016DAF8: stw      r0, 0x24(r1)
8016DAFC: stw      r31, 0x1c(r1)
8016DB00: mr       r31, r4
8016DB04: mr       r3, r31
8016DB08: lwz      r12, 0(r31)
8016DB0C: lwz      r12, 0x1d0(r12)
8016DB10: mtctr    r12
8016DB14: bctrl    
8016DB18: lfs      f1, -0x51d0(r2)
8016DB1C: mr       r4, r3
8016DB20: mr       r3, r31
8016DB24: li       r5, 0
8016DB28: li       r6, 1
8016DB2C: li       r7, 0
8016DB30: li       r8, 0
8016DB34: bl       0x800b5248
8016DB38: lwz      r12, 0(r31)
8016DB3C: mr       r3, r31
8016DB40: lwz      r12, 0x19c(r12)
8016DB44: mtctr    r12
8016DB48: bctrl    
8016DB4C: stw      r3, 8(r1)
8016DB50: addi     r3, r1, 8
8016DB54: bl       0x80149944
8016DB58: lwz      r3, 0xf78(r31)
8016DB5C: stfs     f1, 0xd50(r31)
8016DB60: xori     r0, r3, 1
8016DB64: or       r0, r3, r0
8016DB68: stw      r0, 0xf78(r31)
8016DB6C: lwz      r31, 0x1c(r1)
8016DB70: lwz      r0, 0x24(r1)
8016DB74: mtlr     r0
8016DB78: addi     r1, r1, 0x20
8016DB7C: blr      
