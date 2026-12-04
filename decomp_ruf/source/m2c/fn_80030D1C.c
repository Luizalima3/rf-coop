? fn_8007C250(?);                                   /* extern */

void fn_80030D1C(s32 *arg0, void *arg1, s32 arg2) {
    s32 temp_r4;
    u32 var_r30;
    void *temp_r31;
    void *temp_r3;

    temp_r31 = arg1 + (arg2 * 8);
    var_r30 = 0;
    temp_r31->unk78 = 0;
    temp_r31->unk7C = (s32) *arg0;
loop_5:
    if (var_r30 < (u32) arg1->unk34) {
        temp_r3 = arg1->unk38 + (arg1->unk3C * var_r30);
        if ((temp_r3->unk34 & 0x1000) && ((s32) temp_r3->unk3C->unk61 == arg2)) {
            temp_r4 = temp_r31->unk78;
            *(temp_r31->unk7C + (temp_r4 * 4)) = temp_r3;
            temp_r31->unk78 = (s32) (temp_r4 + 1);
        }
        fn_8007C250(0);
        var_r30 += 1;
        goto loop_5;
    }
    *arg0 = temp_r31->unk7C + (temp_r31->unk78 * 4);
    if ((s32) temp_r31->unk78 == 0) {
        temp_r31->unk7C = 0;
    }
}
