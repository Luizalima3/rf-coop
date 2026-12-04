M2C_UNK fn_80057C10(void *, s32, M2C_UNK);          /* extern */
s32 fn_800580A0(void *, u16, void *, M2C_UNK *, u32); /* extern */
s32 fn_800583C8(void *, u16, void *, M2C_UNK *, u32); /* extern */
s32 fn_80058DEC(void *, s32, void *, M2C_UNK *, u32); /* extern */
M2C_UNK fn_80058F78(void *, s32, M2C_UNK);          /* extern */
u16 *fn_8007D13C(s32);                              /* extern */
void *fn_8007DAD4(s32);                        /* extern */
s32 fn_8007DAE8(u32);                               /* extern */
M2C_UNK fn_800A4490();                              /* extern */
extern M2C_UNK fn_80073014;
extern M2C_UNK fn_80073090;
extern M2C_UNK fn_8007310C;
extern M2C_UNK lbl_80469948;

s32 fn_80072D2C(u32 arg0, void *arg1, void *arg2, M2C_UNK arg_sp0) {
    M2C_UNK *temp_r3;
    M2C_UNK *var_r5;
    f32 temp_f1;
    s32 temp_r0;
    s32 temp_r23;
    s32 temp_r27;
    s32 temp_r28;
    s32 var_r4;
    void *temp_r30;
    void *temp_r31;
    void *temp_r4;

    temp_r28 = arg0 * 0x34;
    temp_r31 = &lbl_80469948 + 0x1CD9C + temp_r28;
    temp_r0 = M2C_FIELD(temp_r31, s32 *, 0x18);
    switch (temp_r0) {                              /* irregular */
    case 2:
        fn_800A4490();
    default:
        return 1;
    case 0:
        if (arg0 != 0x18) {
            var_r5 = M2C_FIELD(&lbl_80469948, M2C_UNK **, 0x1E9C);
            var_r4 = 0;
loop_8:
            if (var_r5 != NULL) {
                temp_r3 = var_r5;
                var_r5 = M2C_FIELD(var_r5, M2C_UNK **, 0);
                if ((s32) M2C_FIELD(M2C_FIELD(temp_r3, void **, 8), s32 *, 0xAC) == 0x4E) {
                    var_r4 = 1;
                } else {
                    goto loop_8;
                }
            }
            if ((u32) M2C_FIELD((&lbl_80469948 + 0x1E9C), u32 *, 8) >= (u32) ((var_r4 != 0) + 7)) {
                return 0;
            }
            goto block_11;
        }
block_11:
        temp_r4 = *(&lbl_80469948 + 0x1CA90 + (arg0 * 4));
        temp_r27 = fn_8007DAE8(arg0);
        if ((s32) M2C_FIELD(temp_r4, s32 *, 0x260) != 0) {
            temp_r23 = M2C_FIELD(temp_r4, s32 *, 0xAC);
            M2C_FIELD(M2C_FIELD(temp_r4, void **, 0), M2C_UNK (**)(void *), 0x18)(temp_r4);
            fn_80057C10(&lbl_80469948 + 0x10, M2C_FIELD(fn_8007DAD4(temp_r23), s32 *, 8), 0);
            fn_80058F78(&lbl_80469948 + 0x8B8, M2C_FIELD(fn_8007DAD4(temp_r23), s32 *, 0xC), 0);
        }
        temp_r30 = &lbl_80469948 + 0x1CD9C + temp_r28;
        M2C_FIELD(temp_r30, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0);
        M2C_FIELD(temp_r30, f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 4);
        M2C_FIELD(temp_r30, f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 8);
        temp_f1 = M2C_FIELD(arg2, f32 *, 4);
        M2C_FIELD(temp_r30, f32 *, 0x28) = (f32) M2C_FIELD(arg2, f32 *, 0);
        M2C_FIELD(temp_r30, f32 *, 0x2C) = temp_f1;
        M2C_FIELD(temp_r30, f32 *, 0x30) = (f32) M2C_FIELD(arg2, f32 *, 8);
        if (fn_800580A0(&lbl_80469948 + 0x10, *fn_8007D13C(M2C_FIELD(fn_8007DAD4(temp_r27), s32 *, 8)), temp_r30 + 4, &fn_80073014, arg0) != 0) {
            M2C_FIELD(temp_r31, s32 *, 0x18) = 1;
            M2C_FIELD(temp_r30, s32 *, 0) = 1;
            if (fn_800583C8(&lbl_80469948 + 0x10, M2C_FIELD(fn_8007D13C(M2C_FIELD(fn_8007DAD4(temp_r27), s32 *, 8)), u16 *, 2), temp_r30 + 0x14, &fn_80073090, arg0) != 0) {
                M2C_FIELD(temp_r30, s32 *, 0x10) = 1;
                if (fn_80058DEC(&lbl_80469948 + 0x8B8, M2C_FIELD(fn_8007DAD4(temp_r27), s32 *, 0xC), temp_r30 + 0xC, &fn_8007310C, arg0) != 0) {
                    M2C_FIELD(temp_r30, s32 *, 8) = 1;
                    goto block_20;
                }
                return 0;
            }
            return 0;
        }
        M2C_FIELD(temp_r31, s32 *, 0x18) = 2;
block_20:
        return 1;
    }
}
