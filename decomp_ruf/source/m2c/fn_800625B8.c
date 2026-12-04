void *fn_80031CF8(s32, ?);                          /* extern */
? fn_800629E8(void *, f32 *);                       /* extern */
? fn_80234380(f32 *, f32 *, f32 *);                 /* extern */
? fn_802343A4(f32 *, void *, f32 *, f32, f32, ?, ?); /* extern */
f64 fn_80262704(f32, f32);                          /* extern */
f64 fn_80262B10(f32);                               /* extern */
extern ? lbl_804890C8;
extern f32 lbl_80572550;
extern f32 lbl_80572554;
extern f32 lbl_80572560;
extern f32 lbl_80572564;

void fn_800625B8(void *arg0) {
    f32 sp34;
    f32 sp30;
    f32 sp2C;
    f32 sp28;
    f32 sp24;
    f32 sp20;
    f32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f31;
    f32 temp_f4;
    f32 temp_f6;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f4;
    f32 var_f4_2;
    f64 temp_f3;
    void *temp_r3;
    void *temp_r4;

    arg0->unk110 = 0;
    if ((s32) arg0->unkF8 != 0) {
        arg0->unk0->unk5C();
        arg0->unk0->unk4C(arg0);
        if ((s32) arg0->unk110 != 0) {
            arg0->unk0->unk58(arg0);
        }
        arg0->unk0->unk60(arg0);
    }
    sp2C = arg0->unk84;
    sp30 = arg0->unk88;
    sp34 = arg0->unk8C;
    if (((s32) arg0->unk118 != 0) && (((s32) ((arg0->unk9C << 8) & 0xC0000000) >> 0x1F) == 0)) {
        temp_r3 = fn_80031CF8(arg0->unk70, 0x1D);
        if ((temp_r3 != NULL) && ((void *) temp_r3->unk48 != NULL)) {
            sp14 = sp20;
            sp18 = sp24;
            sp1C = sp28;
            fn_802343A4(&sp14, arg0 + 0xD4, &sp14, sp24, sp20, M2C_ERROR(/* psq_l unimplemented */), M2C_ERROR(/* psq_l unimplemented */));
            sp20 = sp14;
            sp24 = sp18;
            sp28 = sp1C;
            sp24 = lbl_80572550;
            if ((s32) arg0->unkB8 == 0) {
                var_f4 = lbl_80572564;
                temp_f0 = (f32) fabs(sp20);
                if (var_f4 < temp_f0) {

                } else {
                    var_f4 = temp_f0;
                }
                if (sp20 > lbl_80572550) {
                    var_f0 = lbl_80572554;
                } else {
                    var_f0 = lbl_80572560;
                }
                var_f4_2 = lbl_80572564;
                temp_f3 = fabs(sp28);
                sp20 = var_f0 * var_f4;
                temp_f0_2 = (f32) temp_f3;
                if (var_f4_2 < temp_f0_2) {

                } else {
                    var_f4_2 = temp_f0_2;
                }
                if (sp28 > lbl_80572550) {
                    var_f0_2 = lbl_80572554;
                } else {
                    var_f0_2 = lbl_80572560;
                }
                sp28 = var_f0_2 * var_f4_2;
            }
            temp_r3->unk48->unk8 = (f32) lbl_80572550;
            temp_r4 = temp_r3->unk48;
            temp_r4->unk0 = (f32) lbl_80572550;
            temp_f31 = arg0->unk0->unk2C(arg0, temp_r4);
            sp8 = sp20;
            spC = sp24;
            sp10 = sp28;
            temp_f30 = (f32) fn_80262704(sp24, sp20);
            temp_f6 = (f32) fn_80262B10(temp_f31);
            sp20 = (sp8 * temp_f30) + (sp10 * temp_f6);
            sp28 = (sp8 * -temp_f6) + (sp10 * temp_f30);
            fn_80234380(&sp2C, &sp20, &sp2C);
        }
    }
    if (((s32) ((arg0->unk9C << 9) & 0xC0000000) >> 0x1F) != 0) {
        temp_f4 = arg0->unk28;
        arg0->unk84 = temp_f4;
        arg0->unk88 = (f32) arg0->unk2C;
        arg0->unk8C = (f32) arg0->unk30;
        sp2C = temp_f4;
        sp30 = arg0->unk88;
        sp34 = arg0->unk8C;
    } else {
        fn_80234380(&sp2C, arg0 + 0x90, &sp2C);
        fn_800629E8(arg0, &sp2C);
        arg0->unk84 = sp2C;
        arg0->unk88 = sp30;
        arg0->unk8C = sp34;
    }
    arg0->unk90 = (f32) lbl_804890C8.unk0;
    arg0->unk94 = (f32) lbl_804890C8.unk4;
    arg0->unk98 = (f32) lbl_804890C8.unk8;
    arg0->unk4 = sp2C;
    arg0->unk8 = sp30;
    arg0->unkC = sp34;
    if (((s32) arg0->unkF8 != 0) && ((s32) arg0->unk110 != 0)) {
        if ((s32) arg0->unk114 != 0) {
            temp_f30_2 = arg0->unk10C;
            arg0->unk0->unk54(arg0, arg0->unk100, 1, 1, lbl_80572550);
            arg0->unk0->unk50(arg0, temp_f30_2);
        }
        arg0->unk110 = 1;
    }
    arg0->unk0->unkB0(arg0);
}
