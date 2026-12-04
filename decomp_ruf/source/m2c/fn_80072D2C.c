? fn_80057C10(void *, s32, ?);                      /* extern */
s32 fn_800580A0(void *, u16, void *, ? *, u32);     /* extern */
s32 fn_800583C8(void *, u16, void *, ? *, u32);     /* extern */
s32 fn_80058DEC(void *, s32, void *, ? *, u32);     /* extern */
? fn_80058F78(void *, s32, ?);                      /* extern */
u16 *fn_8007D13C(s32);                              /* extern */
void *fn_8007DAD4(s32, f32);                        /* extern */
s32 fn_8007DAE8(u32);                               /* extern */
? fn_800A4490();                                    /* extern */
extern ? fn_80073014;
extern ? fn_80073090;
extern ? fn_8007310C;
extern ? lbl_80469948;

s32 fn_80072D2C(u32 arg0, void *arg1, void *arg2, ? arg_sp0) {
    ? *temp_r3;
    ? *var_r5;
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
    temp_r0 = temp_r31->unk18;
    switch (temp_r0) {                              /* irregular */
    case 2:
        fn_800A4490();
    default:
        return 1;
    case 0:
        if (arg0 != 0x18) {
            var_r5 = lbl_80469948.unk1E9C;
            var_r4 = 0;
loop_8:
            if (var_r5 != NULL) {
                temp_r3 = var_r5;
                var_r5 = var_r5->unk0;
                if ((s32) temp_r3->unk8->unkAC == 0x4E) {
                    var_r4 = 1;
                } else {
                    goto loop_8;
                }
            }
            if ((u32) (&lbl_80469948 + 0x1E9C)->unk8 >= (u32) ((var_r4 != 0) + 7)) {
                return 0;
            }
            goto block_11;
        }
block_11:
        temp_r4 = *(&lbl_80469948 + 0x1CA90 + (arg0 * 4));
        temp_r27 = fn_8007DAE8(arg0);
        if ((s32) temp_r4->unk260 != 0) {
            temp_r23 = temp_r4->unkAC;
            temp_r4->unk0->unk18(temp_r4);
            fn_80057C10(&lbl_80469948 + 0x10, fn_8007DAD4(temp_r23)->unk8, 0);
            fn_80058F78(&lbl_80469948 + 0x8B8, fn_8007DAD4(temp_r23)->unkC, 0);
        }
        temp_r30 = &lbl_80469948 + 0x1CD9C + temp_r28;
        temp_r30->unk1C = (f32) arg1->unk0;
        temp_r30->unk20 = (f32) arg1->unk4;
        temp_r30->unk24 = (f32) arg1->unk8;
        temp_f1 = arg2->unk4;
        temp_r30->unk28 = (f32) arg2->unk0;
        temp_r30->unk2C = temp_f1;
        temp_r30->unk30 = (f32) arg2->unk8;
        if (fn_800580A0(&lbl_80469948 + 0x10, *fn_8007D13C(fn_8007DAD4(temp_r27, temp_f1)->unk8), temp_r30 + 4, &fn_80073014, arg0) != 0) {
            temp_r31->unk18 = 1;
            temp_r30->unk0 = 1;
            if (fn_800583C8(&lbl_80469948 + 0x10, fn_8007D13C(fn_8007DAD4(temp_r27)->unk8)->unk2, temp_r30 + 0x14, &fn_80073090, arg0) != 0) {
                temp_r30->unk10 = 1;
                if (fn_80058DEC(&lbl_80469948 + 0x8B8, fn_8007DAD4(temp_r27)->unkC, temp_r30 + 0xC, &fn_8007310C, arg0) != 0) {
                    temp_r30->unk8 = 1;
                    goto block_20;
                }
                return 0;
            }
            return 0;
        }
        temp_r31->unk18 = 2;
block_20:
        return 1;
    }
}
