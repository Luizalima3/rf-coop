s32 fn_80039F10(void *, s32, s32);                  /* extern */
M2C_UNK fn_80040358(s16, u16);                      /* extern */
M2C_UNK fn_8024F27C(u8, u32);                       /* extern */
M2C_UNK fn_8024F870();                              /* extern */
M2C_UNK fn_8024F8A4(M2C_UNK, u8, s32, s32, s32);    /* extern */
M2C_UNK fn_8024FEF4(u8, s32, u8);                   /* extern */
M2C_UNK fn_80254170(s32, s32);                      /* extern */
M2C_UNK fn_802544A0(s32, s32);                      /* extern */
M2C_UNK fn_802544F0(s32, s32);                      /* extern */

void fn_8003A22C(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r28_3;
    s32 var_r26;
    s32 var_r27;
    s32 var_r27_2;
    s32 var_r29_3;
    s32 var_r30;
    s32 var_r30_3;
    u32 temp_r28;
    u32 temp_r28_2;
    u8 temp_r0;
    void *var_r27_3;
    void *var_r29;
    void *var_r29_2;
    void *var_r30_2;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        fn_8024F870();
        if (fn_80039F10(arg0, arg1, arg2) != 0) {
            var_r29 = arg0 + 0x20;
            var_r27 = 2;
loop_4:
            if (var_r27 < (s32) M2C_FIELD(arg0, u8 *, 0x19)) {
                temp_r28 = M2C_FIELD(var_r29, u32 *, 0x40);
                fn_8024F27C((u8) temp_r28, temp_r28 >> 0x1CU);
                fn_8024F8A4(0, (u8) temp_r28, (temp_r28 >> 0x14U) & 0xF, (temp_r28 >> 0x10U) & 0xF, (temp_r28 >> 0x18U) & 0xF);
                fn_8024FEF4((u8) temp_r28, M2C_FIELD(var_r29, s32 *, 0x38), (u8) (temp_r28 >> 8U));
                var_r29 += 0x10;
                var_r27 += 1;
                goto loop_4;
            }
            var_r29_2 = M2C_FIELD(arg0, void **, 0x2C);
            var_r30 = 0;
loop_7:
            if (var_r30 < (s32) M2C_FIELD(arg0, u16 *, 0x1C)) {
                fn_80040358(M2C_FIELD(var_r29_2, s16 *, 2), M2C_FIELD(arg0, u16 *, 0x1A));
                fn_80254170(M2C_FIELD(var_r29_2, s32 *, 8), M2C_FIELD(var_r29_2, s32 *, 0xC));
                var_r30 += 1;
                var_r29_2 += 0x10;
                goto loop_7;
            }
        }
    } else {
        fn_8024F870();
        var_r30_2 = arg0;
        var_r27_2 = 0;
loop_11:
        if (var_r27_2 < (s32) M2C_FIELD(arg0, u8 *, 0x19)) {
            temp_r28_2 = M2C_FIELD(var_r30_2, u32 *, 0x40);
            fn_8024F27C((u8) temp_r28_2, temp_r28_2 >> 0x1CU);
            fn_8024F8A4(0, (u8) temp_r28_2, (temp_r28_2 >> 0x14U) & 0xF, (temp_r28_2 >> 0x10U) & 0xF, (temp_r28_2 >> 0x18U) & 0xF);
            fn_8024FEF4((u8) temp_r28_2, M2C_FIELD(var_r30_2, s32 *, 0x38), (u8) (temp_r28_2 >> 8U));
            var_r30_2 += 0x10;
            var_r27_2 += 1;
            goto loop_11;
        }
        fn_8024F27C(0U, 1U);
        var_r27_3 = M2C_FIELD(arg0, void **, 0x2C);
        var_r30_3 = 0;
loop_18:
        if (var_r30_3 < (s32) M2C_FIELD(arg0, u16 *, 0x1C)) {
            fn_80040358(M2C_FIELD(var_r27_3, s16 *, 2), M2C_FIELD(arg0, u16 *, 0x1A));
            var_r26 = 0;
            var_r29_3 = 0;
            do {
                temp_r0 = *((s32*)M2C_FIELD(var_r27_3, s32 *, 4) + var_r26);
                if (temp_r0 < 0xFEU) {
                    temp_r28_3 = temp_r0 * 0x30;
                    fn_802544A0(arg1 + temp_r28_3, var_r29_3);
                    fn_802544F0(arg2 + temp_r28_3, var_r29_3);
                }
                var_r26 += 1;
                var_r29_3 += 3;
            } while (var_r26 < 0xA);
            fn_80254170(M2C_FIELD(var_r27_3, s32 *, 8), M2C_FIELD(var_r27_3, s32 *, 0xC));
            var_r30_3 += 1;
            var_r27_3 += 0x10;
            goto loop_18;
        }
    }
}
