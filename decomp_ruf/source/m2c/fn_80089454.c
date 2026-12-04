? fn_8004A4FC(f32 *, void *);                       /* extern */
? fn_8007B16C(s32, ?);                              /* extern */
? fn_8007B194(s32);                                 /* extern */
? fn_8007B1A4();                                    /* extern */
? fn_8007B1A8(s32, s32);                            /* extern */
extern ? lbl_8034FD78;
extern ? lbl_803D27A0;
extern ? lbl_80492800;
extern f32 lbl_80572908;

void fn_80089454(void *arg0, s32 arg1) {
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r0;
    s32 temp_r3_2;
    s32 var_r25;
    s32 var_r28;
    s32 var_r4;
    u8 temp_r29;
    u8 temp_r30;
    void *temp_r3;
    void *temp_r3_3;
    void *temp_r3_4;
    void *temp_r4;
    void *temp_r4_2;

    temp_f30 = lbl_803D27A0.unkC;
    sp8 = lbl_803D27A0.unk0;
    temp_r30 = lbl_80492800.unk24;
    spC = lbl_803D27A0.unk4;
    var_r28 = 0;
    temp_r29 = lbl_80492800.unk21;
    var_r25 = 0;
    sp10 = lbl_803D27A0.unk8;
    temp_f31 = lbl_80572908;
    sp14 = temp_f30;
loop_23:
    if (var_r28 < (s32) arg0->unk2288) {
        temp_r3 = arg0 + var_r25;
        if ((arg1 & temp_r3->unk7AC) && ((s32) temp_r3->unk7B4 != 0) && (temp_r3->unk7B0 > temp_f31)) {
            fn_8007B16C(temp_r3->unk7A8, 1);
            fn_8007B194((arg0 + var_r25)->unk7A4);
            temp_r4 = arg0 + var_r25;
            sp14 = temp_r4->unk7B0;
            fn_8004A4FC(&sp8, temp_r4);
            var_r4 = 1;
            temp_r3_2 = (arg0 + var_r25)->unk7B8;
            if (temp_r3_2 & 0x3800) {
                if (temp_r3_2 & 0x800) {
                    temp_r0 = ((temp_r29 * 4) & 0x3FC) + temp_r29;
                    if ((temp_r30 >= (u8) *(&lbl_8034FD78 + temp_r0)) && (temp_r30 < (u8) (&lbl_8034FD78 + temp_r0)->unk2)) {
                        var_r4 = 1;
                    } else {
                        var_r4 = 0;
                    }
                } else if (temp_r3_2 & 0x1000) {
                    temp_r3_3 = &lbl_8034FD78 + (((temp_r29 * 4) & 0x3FC) + temp_r29);
                    if ((temp_r30 >= (u8) temp_r3_3->unk2) && (temp_r30 < (u8) temp_r3_3->unk3)) {
                        var_r4 = 1;
                    } else {
                        var_r4 = 0;
                    }
                } else {
                    temp_r3_4 = &lbl_8034FD78 + (((temp_r29 * 4) & 0x3FC) + temp_r29);
                    if ((temp_r30 >= (u8) temp_r3_4->unk3) || (temp_r30 < (u8) temp_r3_4->unk0)) {
                        var_r4 = 1;
                    } else {
                        var_r4 = 0;
                    }
                }
            }
            if (var_r4 != 0) {
                temp_r4_2 = arg0 + var_r25;
                fn_8007B1A8(temp_r4_2->unk7A4, temp_r4_2->unk7A8);
            }
            fn_8007B1A4();
            fn_8007B16C((arg0 + var_r25)->unk7A8, 0);
        }
        var_r28 += 1;
        var_r25 += 0x8C;
        goto loop_23;
    }
    sp14 = temp_f30;
    fn_8004A4FC(&sp8);
}
