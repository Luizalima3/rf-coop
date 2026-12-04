M2C_UNK fn_8004CC20(M2C_UNK, s32);                  /* extern */
void *fn_8004D97C();                                /* extern */
M2C_UNK fn_802337A0(void *, s32, void *);           /* extern */
M2C_UNK fn_80233964(void *, void *);                /* extern */
extern M2C_UNK lbl_8039DE80;
extern M2C_UNK lbl_803A0E80;

void fn_80031620(void *arg0, void *arg1, void *arg2) {
    s32 temp_r21;
    s32 temp_r23;
    s32 temp_r24_2;
    s32 var_r21;
    s32 var_r22;
    s32 var_r22_2;
    s32 var_r30;
    u16 temp_r4;
    u16 temp_r5;
    void *temp_r23_2;
    void *temp_r24;
    void *temp_r31;
    void *temp_r3;
    void *temp_r4_2;

    if ((s32) M2C_FIELD(arg2, s32 *, 0x28) != 0) {
        var_r21 = 0;
        var_r22 = 0;
loop_3:
        if (var_r21 < (s32) M2C_FIELD(arg2, u16 *, 0x1E)) {
            temp_r4 = *((s32*)M2C_FIELD(arg2, s32 *, 0x20) + var_r22);
            temp_r23 = temp_r4 * 0x30;
            temp_r3 = M2C_FIELD(arg0, s32 *, 0x38) + (M2C_FIELD(arg0, s32 *, 0x3C) * temp_r4);
            temp_r24 = &lbl_8039DE80 + temp_r23;
            fn_802337A0(M2C_FIELD(temp_r3, void **, 0x50), M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x3C), s32 *, 0x70), temp_r24);
            fn_80233964(temp_r24, &lbl_803A0E80 + temp_r23);
            var_r22 += 2;
            var_r21 += 1;
            goto loop_3;
        }
        fn_8004CC20(0, 0);
        return;
    }
    temp_r31 = fn_8004D97C();
    var_r30 = 0;
    var_r22_2 = 0;
loop_7:
    if (var_r30 < (s32) M2C_FIELD(arg2, u16 *, 0x1E)) {
        temp_r5 = *((s32*)M2C_FIELD(arg2, s32 *, 0x20) + var_r22_2);
        temp_r21 = temp_r5 * 0x30;
        temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x38) + (M2C_FIELD(arg0, s32 *, 0x3C) * temp_r5);
        temp_r23_2 = &lbl_8039DE80 + temp_r21;
        temp_r24_2 = M2C_FIELD(M2C_FIELD(temp_r4_2, void **, 0x3C), s32 *, 0x70);
        fn_802337A0(temp_r31, M2C_FIELD(temp_r4_2, s32 *, 0x50), temp_r23_2);
        fn_802337A0(temp_r23_2, temp_r24_2, temp_r23_2);
        fn_80233964(temp_r23_2, &lbl_803A0E80 + temp_r21);
        var_r22_2 += 2;
        var_r30 += 1;
        goto loop_7;
    }
    fn_8004CC20(0, M2C_FIELD(arg1, s32 *, 0x50));
}
