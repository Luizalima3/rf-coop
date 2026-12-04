s32 fn_8003C9C8();                                  /* extern */
M2C_UNK fn_8004322C(void *, void *);                /* extern */
M2C_UNK fn_8027A0B0(u32);                           /* extern */
s32 fn_8027A174(u32, s32 *);                        /* extern */
s32 fn_8027A6A8(u32, void *);                       /* extern */
M2C_UNK fn_8027A740(u32, M2C_UNK);                  /* extern */
s32 fn_8027CB20(u32);                               /* extern */
s32 fn_802BA63C(u32, M2C_UNK *, M2C_UNK);           /* extern */
M2C_UNK fn_802BB0FC(u32);                           /* extern */
M2C_UNK fn_802BB118(u32);                           /* extern */
extern M2C_UNK lbl_803BF6E8;
extern f32 lbl_8057209C;

void fn_80043290(void) {
    s32 sp8;
    M2C_UNK *var_r28;
    M2C_UNK *var_r3;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f31;
    f32 var_f30;
    f32 var_f3;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r22;
    s32 var_r22_2;
    s32 var_r23;
    s32 var_r26;
    s32 var_r4;
    s32 var_r4_2;
    u32 temp_r0_7;
    u32 var_r27;
    u8 temp_r0_8;
    void *temp_r25;
    void *temp_r4;
    void *var_r24;

    temp_f31 = lbl_8057209C;
    var_r26 = 0;
    var_r28 = &lbl_803BF6E8;
    var_r27 = 0U;
    do {
        temp_r25 = var_r28 + 0x844;
        M2C_FIELD(var_r28, s32 *, 0x840) = fn_802BA63C(var_r27, var_r28, 0x10);
        M2C_FIELD(var_r28, s32 *, 0x844) = (s32) (u16) M2C_FIELD(var_r28, s32 *, 0);
        M2C_FIELD(temp_r25, s32 *, 4) = (s32) (u16) M2C_FIELD(var_r28, s32 *, 4);
        M2C_FIELD(temp_r25, s32 *, 8) = (s32) (u16) M2C_FIELD(var_r28, s32 *, 8);
        M2C_FIELD(temp_r25, u32 *, 0xFC) = (u32) M2C_FIELD(var_r28, u8 *, 0x5C);
        M2C_FIELD(temp_r25, u8 *, 0x101) = (u8) M2C_FIELD(var_r28, u8 *, 0x5E);
        M2C_FIELD(temp_r25, s32 *, 0x104) = (s32) (s8) M2C_FIELD(var_r28, u8 *, 0x5D);
        M2C_FIELD(temp_r25, s16 *, 0x108) = (s16) M2C_FIELD(var_r28, s32 *, 0x840);
        if (fn_8027A6A8(var_r27, temp_r25 + 0x100) != 0) {
            M2C_FIELD(temp_r25, s8 *, 0x100) = 0xFF;
        }
        if (((s32) M2C_FIELD(temp_r25, s32 *, 0x104) == 0) && ((u32) M2C_FIELD(temp_r25, u32 *, 0xFC) == 2U)) {
            M2C_FIELD(temp_r25, s32 *, 0x10) = (s32) M2C_FIELD(var_r28, s32 *, 0x60);
            M2C_FIELD(temp_r25, s32 *, 0x14) = (s32) M2C_FIELD(var_r28, s32 *, 0x64);
            M2C_FIELD(temp_r25, f32 *, 0x18) = (f32) M2C_FIELD(var_r28, f32 *, 0x68);
        } else {
            M2C_FIELD(temp_r25, s32 *, 0x10) = 0;
            M2C_FIELD(temp_r25, s32 *, 0x14) = 0;
            M2C_FIELD(temp_r25, f32 *, 0x18) = 0.0f;
        }
        if ((s32) M2C_FIELD(&lbl_803BF6E8, s32 *, 0x2594) == 0) {
            if ((s32) M2C_FIELD(temp_r25, s32 *, 0xF0) > 0) {
                temp_r0 = M2C_FIELD(temp_r25, s32 *, 0xF0) - fn_8003C9C8();
                M2C_FIELD(temp_r25, s32 *, 0xF0) = temp_r0;
                if (temp_r0 <= 0) {
                    M2C_FIELD(temp_r25, s32 *, 0xF0) = 0;
                    fn_8027A740(var_r27, 0);
                    M2C_FIELD(temp_r25, s32 *, 0xF4) = (s32) M2C_FIELD(&lbl_803BF6E8, s32 *, 0x2584);
                }
            } else if ((s32) M2C_FIELD(temp_r25, s32 *, 0xF4) > 0) {
                temp_r0_2 = M2C_FIELD(temp_r25, s32 *, 0xF4) - fn_8003C9C8();
                M2C_FIELD(temp_r25, s32 *, 0xF4) = temp_r0_2;
                if (temp_r0_2 < 0) {
                    M2C_FIELD(temp_r25, s32 *, 0xF4) = 0;
                }
            }
        }
        var_r4 = M2C_FIELD(temp_r25, s32 *, 0xC);
        if ((s32) M2C_FIELD(temp_r25, s32 *, 4) == 0) {
            temp_r0_3 = M2C_FIELD(temp_r25, s32 *, 0xE0);
            switch (temp_r0_3) {                    /* switch 1; irregular */
            case 0:                                 /* switch 1 */
                temp_r3 = M2C_FIELD(temp_r25, s32 *, 0xE4);
                if (temp_r3 < 0x10) {
                    var_r4 = 0;
                    M2C_FIELD(temp_r25, s32 *, 0xE4) = (s32) (temp_r3 + 1);
                } else {
                    M2C_FIELD(temp_r25, s32 *, 0xE4) = 0;
                    var_r4 = M2C_FIELD(var_r28, s32 *, 0x844);
                    M2C_FIELD(temp_r25, s32 *, 0xE0) = (s32) (M2C_FIELD(temp_r25, s32 *, 0xE0) + 1);
                }
                break;
            case 1:                                 /* switch 1 */
                temp_r0_4 = M2C_FIELD(temp_r25, s32 *, 0xE4) + 1;
                M2C_FIELD(temp_r25, s32 *, 0xE4) = temp_r0_4;
                if (temp_r0_4 < 3) {
                    var_r4 = 0;
                } else {
                    M2C_FIELD(temp_r25, s32 *, 0xE4) = 0;
                    var_r4 = M2C_FIELD(var_r28, s32 *, 0x844);
                }
                break;
            }
        } else {
            M2C_FIELD(temp_r25, s32 *, 0xE0) = 0;
            M2C_FIELD(temp_r25, s32 *, 0xE4) = 0;
            var_r4 = M2C_FIELD(temp_r25, s32 *, 4);
        }
        M2C_FIELD(temp_r25, s32 *, 0xC) = var_r4;
        var_r22 = M2C_FIELD(temp_r25, s32 *, 0x1C);
        if ((s32) M2C_FIELD(temp_r25, s32 *, 0x14) == 0) {
            temp_r0_5 = M2C_FIELD(temp_r25, s32 *, 0xE8);
            switch (temp_r0_5) {                    /* switch 2; irregular */
            case 0:                                 /* switch 2 */
                if ((s32) M2C_FIELD(temp_r25, s32 *, 0xEC) < 0x14) {
                    var_r22 = 0;
                    M2C_FIELD(temp_r25, s32 *, 0xEC) = (s32) (M2C_FIELD(temp_r25, s32 *, 0xEC) + fn_8003C9C8());
                } else {
                    M2C_FIELD(temp_r25, s32 *, 0xEC) = 0;
                    var_r22 = M2C_FIELD(temp_r25, s32 *, 0x10);
                    M2C_FIELD(temp_r25, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_r25, s32 *, 0xE8) + 1);
                }
                break;
            case 1:                                 /* switch 2 */
                temp_r0_6 = M2C_FIELD(temp_r25, s32 *, 0xEC) + fn_8003C9C8();
                M2C_FIELD(temp_r25, s32 *, 0xEC) = temp_r0_6;
                if (temp_r0_6 < 3) {
                    var_r22 = 0;
                } else {
                    M2C_FIELD(temp_r25, s32 *, 0xEC) = 0;
                    var_r22 = M2C_FIELD(temp_r25, s32 *, 0x10);
                }
                break;
            }
        } else {
            M2C_FIELD(temp_r25, s32 *, 0xE8) = 0;
            M2C_FIELD(temp_r25, s32 *, 0xEC) = 0;
            var_r22 = M2C_FIELD(temp_r25, s32 *, 0x14);
        }
        M2C_FIELD(temp_r25, s32 *, 0x1C) = var_r22;
        sp8 = 0;
        temp_r3_2 = fn_8027A174(var_r27, &sp8);
        M2C_FIELD(temp_r25, s32 *, 0x104) = temp_r3_2;
        switch (temp_r3_2) {                        /* switch 3; irregular */
        case 0:                                     /* switch 3 */
            temp_r0_7 = M2C_FIELD(temp_r25, u32 *, 0xFC);
            switch ((s32) temp_r0_7) {              /* switch 4; irregular */
            case 0xFF:                              /* switch 4 */
                break;
            case 0x1:                               /* switch 4 */
                var_r3 = var_r28;
                var_f3 = lbl_8057209C;
                var_r4_2 = 0;
                M2C_FIELD(temp_r25, f32 *, 0x58) = M2C_BITWISE(f32, M2C_FIELD(var_r28, s32 *, 0x60));
                M2C_FIELD(temp_r25, f32 *, 0x5C) = M2C_BITWISE(f32, M2C_FIELD(var_r28, s32 *, 0x64));
                M2C_FIELD(temp_r25, f32 *, 0x38) = (f32) M2C_FIELD(var_r28, f32 *, 0x68);
                M2C_FIELD(temp_r25, f32 *, 0x3C) = (f32) M2C_FIELD(var_r28, f32 *, 0x6C);
                M2C_FIELD(temp_r25, f32 *, 0x40) = (f32) M2C_FIELD(var_r28, f32 *, 0x70);
loop_54:
                if (var_r4_2 < (s32) M2C_FIELD(var_r28, s32 *, 0x840)) {
                    temp_f0 = M2C_FIELD(var_r3, f32 *, 0x6C);
                    temp_f2 = M2C_FIELD(var_r3, f32 *, 0x68);
                    temp_f0_2 = M2C_FIELD(var_r3, f32 *, 0x70);
                    temp_f0_3 = (temp_f0_2 * temp_f0_2) + ((temp_f2 * temp_f2) + (temp_f0 * temp_f0));
                    if (var_f3 < temp_f0_3) {
                        M2C_FIELD(temp_r25, f32 *, 0x44) = temp_f2;
                        var_f3 = temp_f0_3;
                        M2C_FIELD(temp_r25, f32 *, 0x48) = (f32) M2C_FIELD(var_r3, f32 *, 0x6C);
                        M2C_FIELD(temp_r25, f32 *, 0x4C) = (f32) M2C_FIELD(var_r3, f32 *, 0x70);
                    }
                    var_r3 += 0x84;
                    var_r4_2 += 1;
                    goto loop_54;
                }
                /* fallthrough */
            case 0x0:                               /* switch 4 */
                if ((s32) M2C_FIELD(temp_r25, u32 *, 0xFC) == 0) {
                    M2C_FIELD(temp_r25, f32 *, 0x58) = temp_f31;
                    M2C_FIELD(temp_r25, f32 *, 0x5C) = temp_f31;
                    M2C_FIELD(temp_r25, f32 *, 0x38) = temp_f31;
                    M2C_FIELD(temp_r25, f32 *, 0x3C) = temp_f31;
                    M2C_FIELD(temp_r25, f32 *, 0x40) = temp_f31;
                    M2C_FIELD(temp_r25, f32 *, 0x44) = temp_f31;
                    M2C_FIELD(temp_r25, f32 *, 0x48) = temp_f31;
                    M2C_FIELD(temp_r25, f32 *, 0x4C) = temp_f31;
                }
                M2C_FIELD(temp_r25, f32 *, 0x20) = (f32) M2C_FIELD(var_r28, f32 *, 0xC);
                M2C_FIELD(temp_r25, f32 *, 0x24) = (f32) M2C_FIELD(var_r28, f32 *, 0x10);
                M2C_FIELD(temp_r25, f32 *, 0x28) = (f32) M2C_FIELD(var_r28, f32 *, 0x14);
                M2C_FIELD(temp_r25, f32 *, 0x50) = (f32) M2C_FIELD(var_r28, f32 *, 0x54);
                M2C_FIELD(temp_r25, f32 *, 0x54) = (f32) M2C_FIELD(var_r28, f32 *, 0x58);
                M2C_FIELD(temp_r25, f32 *, 0x60) = temp_f31;
                M2C_FIELD(temp_r25, f32 *, 0x64) = temp_f31;
                M2C_FIELD(temp_r25, f32 *, 0x68) = temp_f31;
                M2C_FIELD(temp_r25, f32 *, 0x6C) = temp_f31;
                break;
            case 0x2:                               /* switch 4 */
                M2C_FIELD(temp_r25, f32 *, 0x58) = (f32) M2C_FIELD(var_r28, f32 *, 0x6C);
                M2C_FIELD(temp_r25, f32 *, 0x5C) = (f32) M2C_FIELD(var_r28, f32 *, 0x70);
                M2C_FIELD(temp_r25, f32 *, 0x60) = (f32) M2C_FIELD(var_r28, f32 *, 0x74);
                M2C_FIELD(temp_r25, f32 *, 0x64) = (f32) M2C_FIELD(var_r28, f32 *, 0x78);
                M2C_FIELD(temp_r25, f32 *, 0x68) = (f32) M2C_FIELD(var_r28, f32 *, 0x7C);
                M2C_FIELD(temp_r25, f32 *, 0x6C) = (f32) M2C_FIELD(var_r28, f32 *, 0x80);
                break;
            }
            if ((u32) M2C_FIELD(temp_r25, u32 *, 0xFC) != 0xFFU) {
                var_r23 = 3;
                var_f30 = lbl_8057209C;
                var_r22_2 = 0;
                var_r24 = var_r28 + ((M2C_FIELD(var_r28, s32 *, 0x840) - 1) * 0x84);
loop_74:
                if (var_r22_2 < (s32) M2C_FIELD(var_r28, s32 *, 0x840)) {
                    temp_f0_4 = M2C_FIELD(var_r24, f32 *, 0x10);
                    temp_f2_2 = M2C_FIELD(var_r24, f32 *, 0xC);
                    temp_f0_5 = M2C_FIELD(var_r24, f32 *, 0x14);
                    temp_f0_6 = (temp_f0_5 * temp_f0_5) + ((temp_f2_2 * temp_f2_2) + (temp_f0_4 * temp_f0_4));
                    if (var_f30 < temp_f0_6) {
                        M2C_FIELD(temp_r25, f32 *, 0x2C) = temp_f2_2;
                        var_f30 = temp_f0_6;
                        M2C_FIELD(temp_r25, f32 *, 0x30) = (f32) M2C_FIELD(var_r24, f32 *, 0x10);
                        M2C_FIELD(temp_r25, f32 *, 0x34) = (f32) M2C_FIELD(var_r24, f32 *, 0x14);
                    }
                    temp_r0_8 = M2C_FIELD(var_r24, u8 *, 0x5E);
                    if ((s8) temp_r0_8 == 2) {
                        fn_8004322C(temp_r25 + 0x8C, var_r24);
                        var_r23 &= var_r23 >> 0x1F;
                        M2C_FIELD(temp_r25, s32 *, 0xA8) = (s32) M2C_FIELD(temp_r25, s32 *, 0x8C);
                        M2C_FIELD(temp_r25, s32 *, 0xAC) = (s32) M2C_FIELD(temp_r25, s32 *, 0x90);
                        M2C_FIELD(temp_r25, s32 *, 0xB0) = (s32) M2C_FIELD(temp_r25, s32 *, 0x94);
                        M2C_FIELD(temp_r25, s32 *, 0xB4) = (s32) M2C_FIELD(temp_r25, s32 *, 0x98);
                        M2C_FIELD(temp_r25, s32 *, 0xB8) = (s32) M2C_FIELD(temp_r25, s32 *, 0x9C);
                        M2C_FIELD(temp_r25, s32 *, 0xBC) = (s32) M2C_FIELD(temp_r25, s32 *, 0xA0);
                        M2C_FIELD(temp_r25, f32 *, 0xC0) = (f32) M2C_FIELD(temp_r25, f32 *, 0xA4);
                        M2C_FIELD(temp_r25, s32 *, 0xC4) = (s32) M2C_FIELD(temp_r25, s32 *, 0x8C);
                        M2C_FIELD(temp_r25, s32 *, 0xC8) = (s32) M2C_FIELD(temp_r25, s32 *, 0x90);
                        M2C_FIELD(temp_r25, s32 *, 0xCC) = (s32) M2C_FIELD(temp_r25, s32 *, 0x94);
                        M2C_FIELD(temp_r25, s32 *, 0xD0) = (s32) M2C_FIELD(temp_r25, s32 *, 0x98);
                        M2C_FIELD(temp_r25, s32 *, 0xD4) = (s32) M2C_FIELD(temp_r25, s32 *, 0x9C);
                        M2C_FIELD(temp_r25, s32 *, 0xD8) = (s32) M2C_FIELD(temp_r25, s32 *, 0xA0);
                        M2C_FIELD(temp_r25, f32 *, 0xDC) = (f32) M2C_FIELD(temp_r25, f32 *, 0xA4);
                        M2C_FIELD(temp_r25, s32 *, 0x70) = (s32) M2C_FIELD(temp_r25, s32 *, 0x8C);
                        M2C_FIELD(temp_r25, s32 *, 0x74) = (s32) M2C_FIELD(temp_r25, s32 *, 0x90);
                        M2C_FIELD(temp_r25, s32 *, 0x78) = (s32) M2C_FIELD(temp_r25, s32 *, 0x94);
                        M2C_FIELD(temp_r25, s32 *, 0x7C) = (s32) M2C_FIELD(temp_r25, s32 *, 0x98);
                        M2C_FIELD(temp_r25, s32 *, 0x80) = (s32) M2C_FIELD(temp_r25, s32 *, 0x9C);
                        M2C_FIELD(temp_r25, s32 *, 0x84) = (s32) M2C_FIELD(temp_r25, s32 *, 0xA0);
                        M2C_FIELD(temp_r25, f32 *, 0x88) = (f32) M2C_FIELD(temp_r25, f32 *, 0xA4);
                    } else if ((s8) temp_r0_8 > 0) {
                        fn_8004322C(temp_r25 + 0xA8, var_r24);
                        var_r0 = 1;
                        M2C_FIELD(temp_r25, s32 *, 0xC4) = (s32) M2C_FIELD(temp_r25, s32 *, 0xA8);
                        M2C_FIELD(temp_r25, s32 *, 0xC8) = (s32) M2C_FIELD(temp_r25, s32 *, 0xAC);
                        M2C_FIELD(temp_r25, s32 *, 0xCC) = (s32) M2C_FIELD(temp_r25, s32 *, 0xB0);
                        M2C_FIELD(temp_r25, s32 *, 0xD0) = (s32) M2C_FIELD(temp_r25, s32 *, 0xB4);
                        M2C_FIELD(temp_r25, s32 *, 0xD4) = (s32) M2C_FIELD(temp_r25, s32 *, 0xB8);
                        M2C_FIELD(temp_r25, s32 *, 0xD8) = (s32) M2C_FIELD(temp_r25, s32 *, 0xBC);
                        M2C_FIELD(temp_r25, f32 *, 0xDC) = (f32) M2C_FIELD(temp_r25, f32 *, 0xC0);
                        if (var_r23 < 1) {
                            var_r0 = var_r23;
                        }
                        var_r23 = var_r0;
                    } else if ((s8) temp_r0_8 != 0) {
                        fn_8004322C(temp_r25 + 0xC4, var_r24);
                        var_r0_2 = 2;
                        if (var_r23 < 2) {
                            var_r0_2 = var_r23;
                        }
                        var_r23 = var_r0_2;
                    }
                    var_r22_2 += 1;
                    var_r24 -= 0x84;
                    goto loop_74;
                }
                if (var_r23 <= 1) {
                    temp_r4 = temp_r25 + (var_r23 * 0x1C);
                    M2C_FIELD(temp_r25, s32 *, 0x70) = (s32) M2C_FIELD(temp_r4, s32 *, 0x8C);
                    M2C_FIELD(temp_r25, s32 *, 0x74) = (s32) M2C_FIELD(temp_r4, s32 *, 0x90);
                    M2C_FIELD(temp_r25, s32 *, 0x78) = (s32) M2C_FIELD(temp_r4, s32 *, 0x94);
                    M2C_FIELD(temp_r25, s32 *, 0x7C) = (s32) M2C_FIELD(temp_r4, s32 *, 0x98);
                    M2C_FIELD(temp_r25, s32 *, 0x80) = (s32) M2C_FIELD(temp_r4, s32 *, 0x9C);
                    M2C_FIELD(temp_r25, s32 *, 0x84) = (s32) M2C_FIELD(temp_r4, s32 *, 0xA0);
                    M2C_FIELD(temp_r25, f32 *, 0x88) = (f32) M2C_FIELD(temp_r4, f32 *, 0xA4);
                }
            }
            if ((s32) M2C_FIELD(var_r28, s32 *, 0x950) != 0) {
                if (fn_8027CB20(var_r27) == 0) {
                    fn_802BB118(var_r27);
                }
            } else if (fn_8027CB20(var_r27) != 0) {
                fn_802BB0FC(var_r27);
            }
            var_r26 += 1;
            if (var_r26 > (s32) M2C_FIELD(&lbl_803BF6E8, s32 *, 0x2588)) {
                fn_8027A0B0(var_r27);
            }
            break;
        case -1:                                    /* switch 3 */
        case -4:                                    /* switch 3 */
            M2C_FIELD(temp_r25, f32 *, 0x20) = temp_f31;
            M2C_FIELD(temp_r25, f32 *, 0x24) = temp_f31;
            M2C_FIELD(temp_r25, f32 *, 0x28) = temp_f31;
            M2C_FIELD(temp_r25, f32 *, 0x2C) = temp_f31;
            M2C_FIELD(temp_r25, f32 *, 0x30) = temp_f31;
            M2C_FIELD(temp_r25, f32 *, 0x34) = temp_f31;
            M2C_FIELD(temp_r25, f32 *, 0x38) = temp_f31;
            M2C_FIELD(temp_r25, f32 *, 0x3C) = temp_f31;
            M2C_FIELD(temp_r25, f32 *, 0x40) = temp_f31;
            M2C_FIELD(temp_r25, f32 *, 0x44) = temp_f31;
            M2C_FIELD(temp_r25, f32 *, 0x48) = temp_f31;
            M2C_FIELD(temp_r25, f32 *, 0x4C) = temp_f31;
            M2C_FIELD(temp_r25, f32 *, 0x50) = temp_f31;
            M2C_FIELD(temp_r25, f32 *, 0x54) = temp_f31;
            M2C_FIELD(temp_r25, f32 *, 0x58) = temp_f31;
            M2C_FIELD(temp_r25, f32 *, 0x5C) = temp_f31;
            M2C_FIELD(temp_r25, f32 *, 0x60) = temp_f31;
            M2C_FIELD(temp_r25, f32 *, 0x64) = temp_f31;
            M2C_FIELD(temp_r25, f32 *, 0x68) = temp_f31;
            M2C_FIELD(temp_r25, f32 *, 0x6C) = temp_f31;
            break;
        }
        var_r27 += 1;
        var_r28 += 0x954;
    } while (var_r27 < 4U);
}
