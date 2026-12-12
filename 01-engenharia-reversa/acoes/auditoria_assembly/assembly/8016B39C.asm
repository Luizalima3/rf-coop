8016B39C: stwu     r1, -0x10(r1)
8016B3A0: mflr     r0
8016B3A4: stw      r0, 0x14(r1)
8016B3A8: stw      r31, 0xc(r1)
8016B3AC: mr       r31, r4
8016B3B0: mr       r3, r31
8016B3B4: bl       0x800b2bcc
8016B3B8: mr       r3, r31
8016B3BC: bl       0x800b3354
8016B3C0: lwz      r4, 0xf78(r31)
8016B3C4: li       r0, 0
8016B3C8: stb      r0, 0xd80(r31)
8016B3CC: clrlwi   r3, r4, 0x1f
8016B3D0: xor      r3, r4, r3
8016B3D4: stb      r0, 0xd81(r31)
8016B3D8: stw      r3, 0xf78(r31)
8016B3DC: lwz      r31, 0xc(r1)
8016B3E0: lwz      r0, 0x14(r1)
8016B3E4: mtlr     r0
8016B3E8: addi     r1, r1, 0x10
8016B3EC: blr      
