8016CFD0: lwz      r3, 0xf78(r4)
8016CFD4: rlwinm   r0, r3, 0, 0x1d, 0x1d
8016CFD8: xor      r0, r3, r0
8016CFDC: stw      r0, 0xf78(r4)
8016CFE0: blr      
