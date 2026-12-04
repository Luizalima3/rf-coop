M2C_UNK fn_800A86B0();                              /* extern */
extern M2C_UNK lbl_80354130;
extern void *lbl_805711CC;
extern f32 lbl_80572B60;
extern f32 lbl_80572B70;

void fn_800A86F0(void) {
    M2C_UNK *var_r7;
    f32 temp_f1;
    f32 temp_f1_2;
    s32 temp_r9;
    s32 var_ctr;
    s32 var_r31;
    s32 var_r8;
    u8 temp_r0;
    u8 temp_r3;
    u8 temp_r3_2;

    var_r31 = 0;
    temp_f1 = M2C_FIELD(lbl_805711CC, f32 *, 0x58);
    if ((f32) fabs(temp_f1) > lbl_80572B70) {
        if (temp_f1 > lbl_80572B60) {
            var_r31 = 2;
        } else {
            var_r31 = 8;
        }
    }
    temp_f1_2 = M2C_FIELD(lbl_805711CC, f32 *, 0x5C);
    if ((f32) fabs(temp_f1_2) > lbl_80572B70) {
        if (temp_f1_2 > lbl_80572B60) {
            var_r31 |= 1;
        } else {
            var_r31 |= 4;
        }
    }
    M2C_FIELD(&lbl_80354130, s32 *, 0x94) = 0;
    M2C_FIELD(&lbl_80354130, s32 *, 0x98) = 0;
    M2C_FIELD(&lbl_80354130, s32 *, 0x9C) = 0;
    if (var_r31 == 0) {
        fn_800A86B0();
    } else {
        var_r7 = &lbl_80354130;
        var_r8 = 0;
        var_ctr = 4;
        do {
            temp_r9 = 1 << var_r8;
            if (var_r31 & temp_r9) {
                temp_r0 = M2C_FIELD(var_r7, u8 *, 0xA0);
                if (temp_r0 < 0x10U) {
                    if ((s32) temp_r0 == 0) {
                        M2C_FIELD(&lbl_80354130, s32 *, 0x94) = (s32) (M2C_FIELD(&lbl_80354130, s32 *, 0x94) | temp_r9);
                        M2C_FIELD(&lbl_80354130, s32 *, 0x9C) = (s32) (M2C_FIELD(&lbl_80354130, s32 *, 0x9C) | temp_r9);
                    }
                    temp_r3 = M2C_FIELD(var_r7, u8 *, 0xA0) + 1;
                    M2C_FIELD(var_r7, u8 *, 0xA0) = temp_r3;
                    if (temp_r3 >= 0x10U) {
                        M2C_FIELD(&lbl_80354130, s32 *, 0x9C) = (s32) (M2C_FIELD(&lbl_80354130, s32 *, 0x9C) | temp_r9);
                    }
                } else {
                    temp_r3_2 = M2C_FIELD(var_r7, u8 *, 0xA4) + 1;
                    M2C_FIELD(var_r7, u8 *, 0xA4) = temp_r3_2;
                    if (temp_r3_2 > 2U) {
                        M2C_FIELD(var_r7, u8 *, 0xA4) = 0U;
                        M2C_FIELD(&lbl_80354130, s32 *, 0x9C) = (s32) (M2C_FIELD(&lbl_80354130, s32 *, 0x9C) | temp_r9);
                    }
                }
                M2C_FIELD(&lbl_80354130, s32 *, 0x98) = (s32) (M2C_FIELD(&lbl_80354130, s32 *, 0x98) | temp_r9);
            } else {
                M2C_FIELD(var_r7, u8 *, 0xA0) = 0U;
                M2C_FIELD(var_r7, u8 *, 0xA4) = 0U;
            }
            var_r7 += 1;
            var_r8 += 1;
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
    M2C_FIELD(&lbl_80354130, s32 *, 0x90) = var_r31;
}
