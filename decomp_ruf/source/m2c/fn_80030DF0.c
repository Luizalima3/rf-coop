M2C_UNK fn_80030C18(void *);                        /* extern */
M2C_UNK fn_80030D1C(s32, void *, s32);              /* extern */

void fn_80030DF0(s32 arg0, void *arg1) {
    s32 var_r30;
    s32 var_r31;
    s32 var_r3;
    u32 var_r6;
    void *temp_r5;
    void *var_r31_2;

    var_r31 = 0;
    do {
        fn_80030D1C(arg0, arg1, var_r31);
        var_r31 += 1;
    } while (var_r31 < 3);
    var_r31_2 = arg1 + 0x78;
    var_r30 = 0;
    do {
        fn_80030C18(var_r31_2);
        var_r30 += 1;
        var_r31_2 += 8;
    } while (var_r30 < 3);
    var_r3 = 0;
    var_r6 = 0;
loop_8:
    if (var_r6 < (u32) M2C_FIELD(arg1, u32 *, 0x34)) {
        temp_r5 = M2C_FIELD(arg1, s32 *, 0x38) + (M2C_FIELD(arg1, s32 *, 0x3C) * var_r6);
        if ((s16) M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x3C), s16 *, 0x66) != -1) {
            *((void **) M2C_FIELD(arg1, s32 *, 0x68) + (var_r3 / 4)) = temp_r5;
            var_r3 += 4;
        }
        var_r6 += 1;
        goto loop_8;
    }
}
