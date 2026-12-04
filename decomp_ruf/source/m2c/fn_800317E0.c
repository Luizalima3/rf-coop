M2C_UNK fn_80040278();                              /* extern */
s32 fn_800450E8();                                  /* extern */

void fn_800317E0(void *arg0, void *arg1) {
    s32 var_r0;
    s32 var_r31;
    u32 var_r30;
    void *temp_r29;

    if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s32 *, 0x18) == 0) {
        var_r30 = 0U;
        var_r31 = 0;
loop_12:
        if (var_r30 < (u32) M2C_FIELD(arg1, u32 *, 0)) {
            temp_r29 = *((s32*)M2C_FIELD(arg1, s32 *, 4) + var_r31);
            if ((s32) (M2C_FIELD(temp_r29, u16 *, 0x34) & 0x3010) != 0x3010) {
                var_r0 = 0;
            } else if (fn_800450E8() != 0) {
                if (M2C_FIELD(temp_r29, u16 *, 0x34) & 2) {
                    var_r0 = 1;
                } else {
                    var_r0 = 0;
                }
            } else {
                var_r0 = 1;
            }
            if (var_r0 != 0) {
                M2C_FIELD(temp_r29, M2C_UNK (**)(void *, void *), 0x5C)(arg0, temp_r29);
                fn_80040278();
            }
            var_r31 += 4;
            var_r30 += 1;
            goto loop_12;
        }
    }
}
