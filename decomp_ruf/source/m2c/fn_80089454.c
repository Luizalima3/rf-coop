M2C_UNK fn_8004A4FC(f32 *, void *);                 /* extern */
M2C_UNK fn_8007B16C(s32, M2C_UNK);                  /* extern */
M2C_UNK fn_8007B194(s32);                           /* extern */
M2C_UNK fn_8007B1A4();                              /* extern */
M2C_UNK fn_8007B1A8(s32, s32);                      /* extern */
extern M2C_UNK lbl_8034FD78;
extern M2C_UNK lbl_803D27A0;
extern M2C_UNK lbl_80492800;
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

    temp_f30 = M2C_FIELD(&lbl_803D27A0, f32 *, 0xC);
    sp8 = M2C_FIELD(&lbl_803D27A0, f32 *, 0);
    temp_r30 = M2C_FIELD(&lbl_80492800, u8 *, 0x24);
    spC = M2C_FIELD(&lbl_803D27A0, f32 *, 4);
    var_r28 = 0;
    temp_r29 = M2C_FIELD(&lbl_80492800, u8 *, 0x21);
    var_r25 = 0;
    sp10 = M2C_FIELD(&lbl_803D27A0, f32 *, 8);
    temp_f31 = lbl_80572908;
    sp14 = temp_f30;
loop_23:
    if (var_r28 < (s32) M2C_FIELD(arg0, s32 *, 0x2288)) {
        temp_r3 = arg0 + var_r25;
        if ((arg1 & M2C_FIELD(temp_r3, s32 *, 0x7AC)) && ((s32) M2C_FIELD(temp_r3, s32 *, 0x7B4) != 0) && (M2C_FIELD(temp_r3, f32 *, 0x7B0) > temp_f31)) {
            fn_8007B16C(M2C_FIELD(temp_r3, s32 *, 0x7A8), 1);
            fn_8007B194(M2C_FIELD((arg0 + var_r25), s32 *, 0x7A4));
            temp_r4 = arg0 + var_r25;
            sp14 = M2C_FIELD(temp_r4, f32 *, 0x7B0);
            fn_8004A4FC(&sp8, temp_r4);
            var_r4 = 1;
            temp_r3_2 = M2C_FIELD((arg0 + var_r25), s32 *, 0x7B8);
            if (temp_r3_2 & 0x3800) {
                if (temp_r3_2 & 0x800) {
                    temp_r0 = ((temp_r29 * 4) & 0x3FC) + temp_r29;
                    if ((temp_r30 >= (u8) *(&lbl_8034FD78 + temp_r0)) && (temp_r30 < (u8) M2C_FIELD((&lbl_8034FD78 + temp_r0), u8 *, 2))) {
                        var_r4 = 1;
                    } else {
                        var_r4 = 0;
                    }
                } else if (temp_r3_2 & 0x1000) {
                    temp_r3_3 = &lbl_8034FD78 + (((temp_r29 * 4) & 0x3FC) + temp_r29);
                    if ((temp_r30 >= (u8) M2C_FIELD(temp_r3_3, u8 *, 2)) && (temp_r30 < (u8) M2C_FIELD(temp_r3_3, u8 *, 3))) {
                        var_r4 = 1;
                    } else {
                        var_r4 = 0;
                    }
                } else {
                    temp_r3_4 = &lbl_8034FD78 + (((temp_r29 * 4) & 0x3FC) + temp_r29);
                    if ((temp_r30 >= (u8) M2C_FIELD(temp_r3_4, u8 *, 3)) || (temp_r30 < (u8) M2C_FIELD(temp_r3_4, u8 *, 0))) {
                        var_r4 = 1;
                    } else {
                        var_r4 = 0;
                    }
                }
            }
            if (var_r4 != 0) {
                temp_r4_2 = arg0 + var_r25;
                fn_8007B1A8(M2C_FIELD(temp_r4_2, s32 *, 0x7A4), M2C_FIELD(temp_r4_2, s32 *, 0x7A8));
            }
            fn_8007B1A4();
            fn_8007B16C(M2C_FIELD((arg0 + var_r25), s32 *, 0x7A8), 0);
        }
        var_r28 += 1;
        var_r25 += 0x8C;
        goto loop_23;
    }
    sp14 = temp_f30;
    fn_8004A4FC(&sp8, 0);
}
