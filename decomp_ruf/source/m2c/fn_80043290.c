s32 fn_8003C9C8();                                  /* extern */
? fn_8004322C(void *, void *);                      /* extern */
? fn_8027A0B0(u32);                                 /* extern */
s32 fn_8027A174(u32, s32 *);                        /* extern */
s32 fn_8027A6A8(u32, void *);                       /* extern */
? fn_8027A740(u32, ?);                              /* extern */
s32 fn_8027CB20(u32);                               /* extern */
s32 fn_802BA63C(u32, ? *, ?);                       /* extern */
? fn_802BB0FC(u32);                                 /* extern */
? fn_802BB118(u32);                                 /* extern */
extern ? lbl_803BF6E8;
extern f32 lbl_8057209C;

void fn_80043290(void) {
    s32 sp8;
    ? *var_r28;
    ? *var_r3;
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
        var_r28->unk840 = fn_802BA63C(var_r27, var_r28, 0x10);
        var_r28->unk844 = (s32) (u16) var_r28->unk0;
        temp_r25->unk4 = (s32) (u16) var_r28->unk4;
        temp_r25->unk8 = (s32) (u16) var_r28->unk8;
        temp_r25->unkFC = (u32) var_r28->unk5C;
        temp_r25->unk101 = (u8) var_r28->unk5E;
        temp_r25->unk104 = (s32) (s8) var_r28->unk5D;
        temp_r25->unk108 = (s16) var_r28->unk840;
        if (fn_8027A6A8(var_r27, temp_r25 + 0x100) != 0) {
            temp_r25->unk100 = 0xFF;
        }
        if (((s32) temp_r25->unk104 == 0) && ((u32) temp_r25->unkFC == 2U)) {
            temp_r25->unk10 = (s32) var_r28->unk60;
            temp_r25->unk14 = (s32) var_r28->unk64;
            temp_r25->unk18 = (f32) var_r28->unk68;
        } else {
            temp_r25->unk10 = 0;
            temp_r25->unk14 = 0;
            temp_r25->unk18 = 0.0f;
        }
        if ((s32) lbl_803BF6E8.unk2594 == 0) {
            if ((s32) temp_r25->unkF0 > 0) {
                temp_r0 = temp_r25->unkF0 - fn_8003C9C8();
                temp_r25->unkF0 = temp_r0;
                if (temp_r0 <= 0) {
                    temp_r25->unkF0 = 0;
                    fn_8027A740(var_r27, 0);
                    temp_r25->unkF4 = (s32) lbl_803BF6E8.unk2584;
                }
            } else if ((s32) temp_r25->unkF4 > 0) {
                temp_r0_2 = temp_r25->unkF4 - fn_8003C9C8();
                temp_r25->unkF4 = temp_r0_2;
                if (temp_r0_2 < 0) {
                    temp_r25->unkF4 = 0;
                }
            }
        }
        var_r4 = temp_r25->unkC;
        if ((s32) temp_r25->unk4 == 0) {
            temp_r0_3 = temp_r25->unkE0;
            switch (temp_r0_3) {                    /* switch 1; irregular */
            case 0:                                 /* switch 1 */
                temp_r3 = temp_r25->unkE4;
                if (temp_r3 < 0x10) {
                    var_r4 = 0;
                    temp_r25->unkE4 = (s32) (temp_r3 + 1);
                } else {
                    temp_r25->unkE4 = 0;
                    var_r4 = var_r28->unk844;
                    temp_r25->unkE0 = (s32) (temp_r25->unkE0 + 1);
                }
                break;
            case 1:                                 /* switch 1 */
                temp_r0_4 = temp_r25->unkE4 + 1;
                temp_r25->unkE4 = temp_r0_4;
                if (temp_r0_4 < 3) {
                    var_r4 = 0;
                } else {
                    temp_r25->unkE4 = 0;
                    var_r4 = var_r28->unk844;
                }
                break;
            }
        } else {
            temp_r25->unkE0 = 0;
            temp_r25->unkE4 = 0;
            var_r4 = temp_r25->unk4;
        }
        temp_r25->unkC = var_r4;
        var_r22 = temp_r25->unk1C;
        if ((s32) temp_r25->unk14 == 0) {
            temp_r0_5 = temp_r25->unkE8;
            switch (temp_r0_5) {                    /* switch 2; irregular */
            case 0:                                 /* switch 2 */
                if ((s32) temp_r25->unkEC < 0x14) {
                    var_r22 = 0;
                    temp_r25->unkEC = (s32) (temp_r25->unkEC + fn_8003C9C8());
                } else {
                    temp_r25->unkEC = 0;
                    var_r22 = temp_r25->unk10;
                    temp_r25->unkE8 = (s32) (temp_r25->unkE8 + 1);
                }
                break;
            case 1:                                 /* switch 2 */
                temp_r0_6 = temp_r25->unkEC + fn_8003C9C8();
                temp_r25->unkEC = temp_r0_6;
                if (temp_r0_6 < 3) {
                    var_r22 = 0;
                } else {
                    temp_r25->unkEC = 0;
                    var_r22 = temp_r25->unk10;
                }
                break;
            }
        } else {
            temp_r25->unkE8 = 0;
            temp_r25->unkEC = 0;
            var_r22 = temp_r25->unk14;
        }
        temp_r25->unk1C = var_r22;
        sp8 = 0;
        temp_r3_2 = fn_8027A174(var_r27, &sp8);
        temp_r25->unk104 = temp_r3_2;
        switch (temp_r3_2) {                        /* switch 3; irregular */
        case 0:                                     /* switch 3 */
            temp_r0_7 = temp_r25->unkFC;
            switch ((s32) temp_r0_7) {              /* switch 4; irregular */
            case 0xFF:                              /* switch 4 */
                break;
            case 0x1:                               /* switch 4 */
                var_r3 = var_r28;
                var_f3 = lbl_8057209C;
                var_r4_2 = 0;
                temp_r25->unk58 = (bitwise f32) var_r28->unk60;
                temp_r25->unk5C = (bitwise f32) var_r28->unk64;
                temp_r25->unk38 = (f32) var_r28->unk68;
                temp_r25->unk3C = (f32) var_r28->unk6C;
                temp_r25->unk40 = (f32) var_r28->unk70;
loop_54:
                if (var_r4_2 < (s32) var_r28->unk840) {
                    temp_f0 = var_r3->unk6C;
                    temp_f2 = var_r3->unk68;
                    temp_f0_2 = var_r3->unk70;
                    temp_f0_3 = (temp_f0_2 * temp_f0_2) + ((temp_f2 * temp_f2) + (temp_f0 * temp_f0));
                    if (var_f3 < temp_f0_3) {
                        temp_r25->unk44 = temp_f2;
                        var_f3 = temp_f0_3;
                        temp_r25->unk48 = (f32) var_r3->unk6C;
                        temp_r25->unk4C = (f32) var_r3->unk70;
                    }
                    var_r3 += 0x84;
                    var_r4_2 += 1;
                    goto loop_54;
                }
                /* fallthrough */
            case 0x0:                               /* switch 4 */
                if ((s32) temp_r25->unkFC == 0) {
                    temp_r25->unk58 = temp_f31;
                    temp_r25->unk5C = temp_f31;
                    temp_r25->unk38 = temp_f31;
                    temp_r25->unk3C = temp_f31;
                    temp_r25->unk40 = temp_f31;
                    temp_r25->unk44 = temp_f31;
                    temp_r25->unk48 = temp_f31;
                    temp_r25->unk4C = temp_f31;
                }
                temp_r25->unk20 = (f32) var_r28->unkC;
                temp_r25->unk24 = (f32) var_r28->unk10;
                temp_r25->unk28 = (f32) var_r28->unk14;
                temp_r25->unk50 = (f32) var_r28->unk54;
                temp_r25->unk54 = (f32) var_r28->unk58;
                temp_r25->unk60 = temp_f31;
                temp_r25->unk64 = temp_f31;
                temp_r25->unk68 = temp_f31;
                temp_r25->unk6C = temp_f31;
                break;
            case 0x2:                               /* switch 4 */
                temp_r25->unk58 = (f32) var_r28->unk6C;
                temp_r25->unk5C = (f32) var_r28->unk70;
                temp_r25->unk60 = (f32) var_r28->unk74;
                temp_r25->unk64 = (f32) var_r28->unk78;
                temp_r25->unk68 = (f32) var_r28->unk7C;
                temp_r25->unk6C = (f32) var_r28->unk80;
                break;
            }
            if ((u32) temp_r25->unkFC != 0xFFU) {
                var_r23 = 3;
                var_f30 = lbl_8057209C;
                var_r22_2 = 0;
                var_r24 = var_r28 + ((var_r28->unk840 - 1) * 0x84);
loop_74:
                if (var_r22_2 < (s32) var_r28->unk840) {
                    temp_f0_4 = var_r24->unk10;
                    temp_f2_2 = var_r24->unkC;
                    temp_f0_5 = var_r24->unk14;
                    temp_f0_6 = (temp_f0_5 * temp_f0_5) + ((temp_f2_2 * temp_f2_2) + (temp_f0_4 * temp_f0_4));
                    if (var_f30 < temp_f0_6) {
                        temp_r25->unk2C = temp_f2_2;
                        var_f30 = temp_f0_6;
                        temp_r25->unk30 = (f32) var_r24->unk10;
                        temp_r25->unk34 = (f32) var_r24->unk14;
                    }
                    temp_r0_8 = var_r24->unk5E;
                    if ((s8) temp_r0_8 == 2) {
                        fn_8004322C(temp_r25 + 0x8C, var_r24);
                        var_r23 &= var_r23 >> 0x1F;
                        temp_r25->unkA8 = (s32) temp_r25->unk8C;
                        temp_r25->unkAC = (s32) temp_r25->unk90;
                        temp_r25->unkB0 = (s32) temp_r25->unk94;
                        temp_r25->unkB4 = (s32) temp_r25->unk98;
                        temp_r25->unkB8 = (s32) temp_r25->unk9C;
                        temp_r25->unkBC = (s32) temp_r25->unkA0;
                        temp_r25->unkC0 = (f32) temp_r25->unkA4;
                        temp_r25->unkC4 = (s32) temp_r25->unk8C;
                        temp_r25->unkC8 = (s32) temp_r25->unk90;
                        temp_r25->unkCC = (s32) temp_r25->unk94;
                        temp_r25->unkD0 = (s32) temp_r25->unk98;
                        temp_r25->unkD4 = (s32) temp_r25->unk9C;
                        temp_r25->unkD8 = (s32) temp_r25->unkA0;
                        temp_r25->unkDC = (f32) temp_r25->unkA4;
                        temp_r25->unk70 = (s32) temp_r25->unk8C;
                        temp_r25->unk74 = (s32) temp_r25->unk90;
                        temp_r25->unk78 = (s32) temp_r25->unk94;
                        temp_r25->unk7C = (s32) temp_r25->unk98;
                        temp_r25->unk80 = (s32) temp_r25->unk9C;
                        temp_r25->unk84 = (s32) temp_r25->unkA0;
                        temp_r25->unk88 = (f32) temp_r25->unkA4;
                    } else if ((s8) temp_r0_8 > 0) {
                        fn_8004322C(temp_r25 + 0xA8, var_r24);
                        var_r0 = 1;
                        temp_r25->unkC4 = (s32) temp_r25->unkA8;
                        temp_r25->unkC8 = (s32) temp_r25->unkAC;
                        temp_r25->unkCC = (s32) temp_r25->unkB0;
                        temp_r25->unkD0 = (s32) temp_r25->unkB4;
                        temp_r25->unkD4 = (s32) temp_r25->unkB8;
                        temp_r25->unkD8 = (s32) temp_r25->unkBC;
                        temp_r25->unkDC = (f32) temp_r25->unkC0;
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
                    temp_r25->unk70 = (s32) temp_r4->unk8C;
                    temp_r25->unk74 = (s32) temp_r4->unk90;
                    temp_r25->unk78 = (s32) temp_r4->unk94;
                    temp_r25->unk7C = (s32) temp_r4->unk98;
                    temp_r25->unk80 = (s32) temp_r4->unk9C;
                    temp_r25->unk84 = (s32) temp_r4->unkA0;
                    temp_r25->unk88 = (f32) temp_r4->unkA4;
                }
            }
            if ((s32) var_r28->unk950 != 0) {
                if (fn_8027CB20(var_r27) == 0) {
                    fn_802BB118(var_r27);
                }
            } else if (fn_8027CB20(var_r27) != 0) {
                fn_802BB0FC(var_r27);
            }
            var_r26 += 1;
            if (var_r26 > (s32) lbl_803BF6E8.unk2588) {
                fn_8027A0B0(var_r27);
            }
            break;
        case -1:                                    /* switch 3 */
        case -4:                                    /* switch 3 */
            temp_r25->unk20 = temp_f31;
            temp_r25->unk24 = temp_f31;
            temp_r25->unk28 = temp_f31;
            temp_r25->unk2C = temp_f31;
            temp_r25->unk30 = temp_f31;
            temp_r25->unk34 = temp_f31;
            temp_r25->unk38 = temp_f31;
            temp_r25->unk3C = temp_f31;
            temp_r25->unk40 = temp_f31;
            temp_r25->unk44 = temp_f31;
            temp_r25->unk48 = temp_f31;
            temp_r25->unk4C = temp_f31;
            temp_r25->unk50 = temp_f31;
            temp_r25->unk54 = temp_f31;
            temp_r25->unk58 = temp_f31;
            temp_r25->unk5C = temp_f31;
            temp_r25->unk60 = temp_f31;
            temp_r25->unk64 = temp_f31;
            temp_r25->unk68 = temp_f31;
            temp_r25->unk6C = temp_f31;
            break;
        }
        var_r27 += 1;
        var_r28 += 0x954;
    } while (var_r27 < 4U);
}
