? fn_8004CC20(?, s32);                              /* extern */
void *fn_8004D97C();                                /* extern */
? fn_802337A0(void *, s32, void *);                 /* extern */
? fn_80233964(void *, void *);                      /* extern */
extern ? lbl_8039DE80;
extern ? lbl_803A0E80;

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

    if ((s32) arg2->unk28 != 0) {
        var_r21 = 0;
        var_r22 = 0;
loop_3:
        if (var_r21 < (s32) arg2->unk1E) {
            temp_r4 = *(arg2->unk20 + var_r22);
            temp_r23 = temp_r4 * 0x30;
            temp_r3 = arg0->unk38 + (arg0->unk3C * temp_r4);
            temp_r24 = &lbl_8039DE80 + temp_r23;
            fn_802337A0(temp_r3->unk50, temp_r3->unk3C->unk70, temp_r24);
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
    if (var_r30 < (s32) arg2->unk1E) {
        temp_r5 = *(arg2->unk20 + var_r22_2);
        temp_r21 = temp_r5 * 0x30;
        temp_r4_2 = arg0->unk38 + (arg0->unk3C * temp_r5);
        temp_r23_2 = &lbl_8039DE80 + temp_r21;
        temp_r24_2 = temp_r4_2->unk3C->unk70;
        fn_802337A0(temp_r31, temp_r4_2->unk50, temp_r23_2);
        fn_802337A0(temp_r23_2, temp_r24_2, temp_r23_2);
        fn_80233964(temp_r23_2, &lbl_803A0E80 + temp_r21);
        var_r22_2 += 2;
        var_r30 += 1;
        goto loop_7;
    }
    fn_8004CC20(0, arg1->unk50);
}
