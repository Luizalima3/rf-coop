M2C_UNK fn_800651D4(void *, s32, M2C_UNK, M2C_UNK *); /* extern */
s32 fn_80074E90(M2C_UNK);                           /* extern */
M2C_UNK fn_8007B03C(M2C_UNK *, void *);             /* extern */
s32 fn_8007B0F4(M2C_UNK *, void *, M2C_UNK);        /* extern */
void *fn_8007DAD4();                                /* extern */
s32 fn_8007DAE8(u32);                               /* extern */
M2C_UNK fn_80082760(s32);                           /* extern */
M2C_UNK fn_800A4490(u32);                           /* extern */
M2C_UNK fn_800CF688(s32);                           /* extern */
s32 fn_800CF718(s32);                               /* extern */
extern M2C_UNK lbl_8046B7E4;
extern void *lbl_804863D8;
extern M2C_UNK lbl_804866E4;
extern M2C_UNK lbl_804890C8;

void fn_800731EC(void) {
    M2C_UNK *var_r31;
    s32 temp_r24;
    u32 var_r24;
    u32 var_r29;
    void **var_r30;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;
    void *temp_r3_5;
    void *temp_r3_6;

    var_r29 = 0U;
    var_r30 = &lbl_804863D8;
    var_r31 = &lbl_804866E4;
    do {
        if (((s32) M2C_FIELD(var_r31, s32 *, 0x18) == 1) && ((s32) M2C_FIELD(var_r31, s32 *, 0) == 2) && ((s32) M2C_FIELD(var_r31, s32 *, 8) == 2) && ((s32) M2C_FIELD(var_r31, s32 *, 0x10) == 2)) {
            M2C_FIELD(var_r31, s32 *, 0x18) = 2;
            temp_r24 = fn_8007DAE8(var_r29);
            fn_80082760(M2C_FIELD(fn_8007DAD4(), s32 *, 8));
            temp_r3 = *var_r30;
            M2C_FIELD(M2C_FIELD(temp_r3, void **, 0), M2C_UNK (**)(void *, s32, void *, void *), 0x48)(temp_r3, temp_r24, var_r31 + 0x1C, var_r31 + 0x28);
            if (fn_8007B0F4(&lbl_8046B7E4, *var_r30, 0) == 0) {
                fn_8007B03C(&lbl_8046B7E4, *var_r30);
            }
            if (fn_800CF718(M2C_FIELD(*var_r30, s32 *, 0x268)) == 0) {
                fn_800CF688(M2C_FIELD(*var_r30, s32 *, 0x268));
            }
            temp_r3_2 = *var_r30;
            M2C_FIELD(temp_r3_2, s32 *, 0x9C) = (s32) (M2C_FIELD(temp_r3_2, s32 *, 0x9C) | 0x08000000);
            temp_r3_3 = *var_r30;
            M2C_FIELD(temp_r3_3, s32 *, 0x9C) = (s32) (M2C_FIELD(temp_r3_3, s32 *, 0x9C) | 0x20000000);
            if ((var_r29 == 0x18U) && (fn_80074E90(0xB) != 0)) {
                fn_800651D4(*var_r30, M2C_FIELD(&lbl_804863D8, s32 *, 0x2C), 0x7C, &lbl_804890C8);
                temp_r3_4 = *var_r30;
                M2C_FIELD(temp_r3_4, s32 *, 0x9C) = (s32) (M2C_FIELD(temp_r3_4, s32 *, 0x9C) | 0x20000000);
                temp_r3_5 = *var_r30;
                M2C_FIELD(temp_r3_5, s32 *, 0x9C) = (s32) (M2C_FIELD(temp_r3_5, s32 *, 0x9C) | 0x04000000);
            }
            fn_800A4490(var_r29);
            var_r24 = 0U;
            do {
                temp_r3_6 = *var_r30;
                M2C_FIELD(M2C_FIELD(temp_r3_6, void **, 0), M2C_UNK (**)(void *), 0x4C)(temp_r3_6);
                var_r24 += 1;
            } while (var_r24 < 0xAU);
        }
        var_r29 += 1;
        var_r30 += 4;
        var_r31 += 0x34;
    } while (var_r29 < 0x21U);
}
