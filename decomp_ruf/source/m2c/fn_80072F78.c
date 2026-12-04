M2C_UNK fn_800731EC();                              /* extern */
extern M2C_UNK lbl_804866E4;

void fn_80072F78(void) {
    M2C_UNK *var_r3;
    s32 var_ctr;
    s32 var_r4;

loop_1:
    var_r3 = &lbl_804866E4;
    var_r4 = 0;
    var_ctr = 0xB;
loop_2:
    if ((s32) M2C_FIELD(var_r3, s32 *, 0x18) == 1) {
        var_r4 = 1;
    } else if ((s32) M2C_FIELD(var_r3, s32 *, 0x4C) == 1) {
        var_r4 = 1;
    } else if ((s32) M2C_FIELD(var_r3, s32 *, 0x80) == 1) {
        var_r4 = 1;
    } else {
        var_r3 += 0x9C;
        var_ctr -= 1;
        if (var_ctr != 0) {
            goto loop_2;
        }
    }
    if (var_r4 != 0) {
        fn_800731EC();
        goto loop_1;
    }
}
