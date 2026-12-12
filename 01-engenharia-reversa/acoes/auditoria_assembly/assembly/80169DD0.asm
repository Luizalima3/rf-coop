80169DD0: stwu     r1, -0x20(r1)
80169DD4: mflr     r0
80169DD8: stw      r0, 0x24(r1)
80169DDC: stw      r31, 0x1c(r1)
80169DE0: mr       r31, r4
80169DE4: stw      r30, 0x18(r1)
80169DE8: mr       r30, r3
80169DEC: bl       0x80169d68
80169DF0: mr       r4, r3
80169DF4: addi     r3, r31, 0x428
80169DF8: bl       0x8014c1b4
80169DFC: lwz      r12, 0(r31)
80169E00: mr       r3, r31
80169E04: lwz      r12, 0x19c(r12)
80169E08: mtctr    r12
80169E0C: bctrl    
80169E10: stw      r3, 0xc(r1)
80169E14: mr       r3, r30
80169E18: mr       r4, r31
80169E1C: bl       0x80169d68
80169E20: mr       r4, r3
80169E24: addi     r3, r1, 0xc
80169E28: bl       0x8014967c
80169E2C: stw      r3, 8(r1)
80169E30: addi     r3, r1, 8
80169E34: bl       0x80149c5c
80169E38: cmpwi    r3, 2
80169E3C: beq      0x80169e7c
80169E40: bge      0x80169e98
80169E44: cmpwi    r3, 1
80169E48: bge      0x80169e50
80169E4C: b        0x80169e98
80169E50: addi     r3, r1, 8
80169E54: bl       0x80149c74
80169E58: lwz      r4, 0xf78(r31)
80169E5C: addi     r3, r1, 8
80169E60: stfs     f1, 0xf7c(r31)
80169E64: xori     r0, r4, 0x4000
80169E68: or       r0, r4, r0
80169E6C: stw      r0, 0xf78(r31)
80169E70: bl       0x80149c74
80169E74: stfs     f1, 0xd50(r31)
80169E78: b        0x80169e98
80169E7C: lwz      r4, 0xf78(r31)
80169E80: addi     r3, r1, 8
80169E84: xori     r0, r4, 1
80169E88: or       r0, r4, r0
80169E8C: stw      r0, 0xf78(r31)
80169E90: bl       0x80149c74
80169E94: stfs     f1, 0xd50(r31)
80169E98: lwz      r12, 0(r30)
80169E9C: mr       r3, r30
80169EA0: mr       r4, r31
80169EA4: lwz      r12, 0x30(r12)
80169EA8: mtctr    r12
80169EAC: bctrl    
80169EB0: lwz      r0, 0x24(r1)
80169EB4: lwz      r31, 0x1c(r1)
80169EB8: lwz      r30, 0x18(r1)
80169EBC: mtlr     r0
80169EC0: addi     r1, r1, 0x20
80169EC4: blr      
