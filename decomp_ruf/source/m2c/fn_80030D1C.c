M2C_UNK fn_8007C250(M2C_UNK);                       /* extern */

void fn_80030D1C(s32 *arg0, void *arg1, s32 arg2) {
    s32 temp_r4;
    u32 var_r30;
    void *temp_r31;
    void *temp_r3;

    temp_r31 = arg1 + (arg2 * 8);
    var_r30 = 0;
    M2C_FIELD(temp_r31, s32 *, 0x78) = 0;
    M2C_FIELD(temp_r31, s32 *, 0x7C) = (s32) *arg0;
loop_5:
    if (var_r30 < (u32) M2C_FIELD(arg1, u32 *, 0x34)) {
        temp_r3 = M2C_FIELD(arg1, s32 *, 0x38) + (M2C_FIELD(arg1, s32 *, 0x3C) * var_r30);
        if ((M2C_FIELD(temp_r3, u16 *, 0x34) & 0x1000) && ((s32) M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x3C), u8 *, 0x61) == arg2)) {
            temp_r4 = M2C_FIELD(temp_r31, s32 *, 0x78);
            *((void **) M2C_FIELD(temp_r31, s32 *, 0x7C) + temp_r4) = temp_r3;
            M2C_FIELD(temp_r31, s32 *, 0x78) = (s32) (temp_r4 + 1);
        }
        fn_8007C250(0);
        var_r30 += 1;
        goto loop_5;
    }
    *arg0 = M2C_FIELD(temp_r31, s32 *, 0x7C) + (M2C_FIELD(temp_r31, s32 *, 0x78) * 4);
    if ((s32) M2C_FIELD(temp_r31, s32 *, 0x78) == 0) {
        M2C_FIELD(temp_r31, s32 *, 0x7C) = 0;
    }
}
