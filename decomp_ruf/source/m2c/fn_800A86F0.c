? fn_800A86B0();                                    /* extern */
extern ? lbl_80354130;
extern void *lbl_805711CC;
extern f32 lbl_80572B60;
extern f32 lbl_80572B70;

void fn_800A86F0(void) {
    ? *var_r7;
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
    temp_f1 = lbl_805711CC->unk58;
    if ((f32) fabs(temp_f1) > lbl_80572B70) {
        if (temp_f1 > lbl_80572B60) {
            var_r31 = 2;
        } else {
            var_r31 = 8;
        }
    }
    temp_f1_2 = lbl_805711CC->unk5C;
    if ((f32) fabs(temp_f1_2) > lbl_80572B70) {
        if (temp_f1_2 > lbl_80572B60) {
            var_r31 |= 1;
        } else {
            var_r31 |= 4;
        }
    }
    lbl_80354130.unk94 = 0;
    lbl_80354130.unk98 = 0;
    lbl_80354130.unk9C = 0;
    if (var_r31 == 0) {
        fn_800A86B0();
    } else {
        var_r7 = &lbl_80354130;
        var_r8 = 0;
        var_ctr = 4;
        do {
            temp_r9 = 1 << var_r8;
            if (var_r31 & temp_r9) {
                temp_r0 = var_r7->unkA0;
                if (temp_r0 < 0x10U) {
                    if ((s32) temp_r0 == 0) {
                        lbl_80354130.unk94 = (s32) (lbl_80354130.unk94 | temp_r9);
                        lbl_80354130.unk9C = (s32) (lbl_80354130.unk9C | temp_r9);
                    }
                    temp_r3 = var_r7->unkA0 + 1;
                    var_r7->unkA0 = temp_r3;
                    if (temp_r3 >= 0x10U) {
                        lbl_80354130.unk9C = (s32) (lbl_80354130.unk9C | temp_r9);
                    }
                } else {
                    temp_r3_2 = var_r7->unkA4 + 1;
                    var_r7->unkA4 = temp_r3_2;
                    if (temp_r3_2 > 2U) {
                        var_r7->unkA4 = 0U;
                        lbl_80354130.unk9C = (s32) (lbl_80354130.unk9C | temp_r9);
                    }
                }
                lbl_80354130.unk98 = (s32) (lbl_80354130.unk98 | temp_r9);
            } else {
                var_r7->unkA0 = 0U;
                var_r7->unkA4 = 0U;
            }
            var_r7 += 1;
            var_r8 += 1;
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
    lbl_80354130.unk90 = var_r31;
}
