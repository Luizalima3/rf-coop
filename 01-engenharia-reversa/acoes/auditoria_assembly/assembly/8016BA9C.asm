8016BA9C: lwz      r3, 0xf78(r4)
8016BAA0: li       r0, 0
8016BAA4: stb      r0, 0xd80(r4)
8016BAA8: rlwinm   r0, r3, 0, 0x1c, 0x1c
8016BAAC: xor      r0, r3, r0
8016BAB0: stw      r0, 0xf78(r4)
8016BAB4: blr      
