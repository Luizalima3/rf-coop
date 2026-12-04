s32 fn_80040B64();                                  /* extern */
? fn_80065210(void *);                              /* extern */
? fn_8006907C(void *);                              /* extern */
? fn_800694F8(void *);                              /* extern */
? fn_8006C388(void *);                              /* extern */
? fn_8006C5EC(void *);                              /* extern */
? fn_8006CA24(void *);                              /* extern */
? fn_8006D898(void *);                              /* extern */
? fn_800816B0();                                    /* extern */
? fn_80081BE0();                                    /* extern */
? fn_800C0808(void *);                              /* extern */
? fn_800C30D4(void *);                              /* extern */
s32 fn_800C4830(void *);                            /* extern */
? fn_800DBD88(void *, void *);                      /* extern */
? fn_800F2C58(void *);                              /* extern */
? fn_8010A794(? *, s32, void *);                    /* extern */
? fn_8014660C(void *);                              /* extern */
? fn_80186728(void *);                              /* extern */
? fn_80186C4C(void *);                              /* extern */
? fn_8019BF38(void *, ?, ?, ?);                     /* extern */
? fn_801A0BAC(void *);                              /* extern */
? fn_802343A4(f32 *, s32, f32 *, f32);              /* extern */
f32 fn_80234428(f32 *);                             /* extern */
extern ? lbl_80499060;
extern ? lbl_804B9DA0;
extern s32 lbl_8057118C;
extern f32 lbl_805725D8;
extern f32 lbl_805725E0;
extern f32 lbl_805725F0;
extern f32 lbl_805725F4;

void fn_80067984(void *arg0) {
    s32 sp1C;
    s32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f0;
    f32 temp_r6;
    f32 temp_r6_2;
    f32 var_f2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r30;
    s32 temp_r4;
    s32 var_r0;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;

    fn_800816B0();
    fn_801A0BAC(arg0);
    temp_r0 = arg0->unkA64;
    if (temp_r0 > 0) {
        temp_r0_2 = temp_r0 - 1;
        arg0->unkA64 = temp_r0_2;
        if (temp_r0_2 == 0) {
            arg0->unkA5C = 1;
        }
    }
    if (fn_800C4830(arg0) != 0) {
        temp_r3 = arg0->unkA80;
        if (temp_r3 != NULL) {
            if (((s32) temp_r3->unk9C >> 0x1F) == 0) {
                arg0->unkA80 = NULL;
            } else {
                temp_r30 = temp_r3->unk0->unk28();
                temp_r3_2 = arg0->unk0->unk28(arg0);
                temp_r6 = temp_r3_2->unk0;
                sp14 = temp_r6;
                sp18 = temp_r3_2->unk4;
                sp1C = temp_r3_2->unk8;
                fn_802343A4(&sp14, temp_r30, &sp14, temp_r6);
                if (fn_80234428(&sp14) > lbl_805725F0) {
                    arg0->unkA80 = NULL;
                }
            }
        }
    } else {
        arg0->unkA80 = NULL;
    }
    if (arg0->unk0->unk94(arg0) != 0) {
        fn_800DBD88(arg0 + 0x210, arg0);
        fn_800F2C58(arg0);
    } else if (((s32) ((arg0->unk9C * 2) & 0xC0000000) >> 0x1F) != 0) {
        fn_8006CA24(arg0);
        fn_800F2C58(arg0);
    } else {
        fn_8006D898(arg0);
        temp_r4 = arg0->unk290;
        arg0->unk294 = temp_r4;
        if (((s32) lbl_80499060.unk2A == 0) && (temp_r4 != 0x1D) && (temp_r4 != 0x1F)) {
            M2C_ERROR(/* unknown instruction: cror eq, gt, eq */);
            if (arg0->unk70->unk54 == lbl_805725F4) {
                switch (temp_r4) {                  /* irregular */
                case 24:
                case 26:
                    var_r0 = 1;
block_23:
                    if (var_r0 != 0) {
                    case 25:
                        fn_80065210(arg0);
                        arg0->unk88C = 1;
                    }
                    break;
                default:
                    var_r0 = 0;
                    goto block_23;
                }
                fn_8006C388(arg0);
                fn_8006C5EC(arg0);
                fn_8014660C(arg0);
                arg0->unkA08 = 0x21;
                arg0->unkA0C = 0x21;
                arg0->unkA10 = 0x21;
                arg0->unkA14 = 0;
                fn_8019BF38(arg0, 0, 0, 0x21);
                fn_80186C4C(arg0);
                fn_800C30D4(arg0);
                temp_r29 = fn_80040B64() & 1;
                fn_8010A794(&lbl_804B9DA0, temp_r29 + 0x424, arg0->unk0->unk28(arg0));
                lbl_8057118C = lbl_8057118C & 0xFFFFEFFF & 0xFFFFFFFE & 0xFFFF7FFF;
            }
        }
        fn_800694F8(arg0);
        fn_8006907C(arg0);
        var_f2 = lbl_805725D8;
        temp_f0 = arg0->unk948 - lbl_805725E0;
        if (var_f2 > temp_f0) {

        } else {
            var_f2 = temp_f0;
        }
        arg0->unk948 = var_f2;
        fn_8006CA24(arg0);
        fn_800C0808(arg0);
        fn_80186728(arg0);
        fn_800F2C58(arg0);
        temp_r29_2 = arg0->unk0->unk30(arg0);
        temp_r3_3 = arg0->unk0->unk28(arg0);
        temp_r6_2 = temp_r3_3->unk0;
        sp8 = temp_r6_2;
        spC = temp_r3_3->unk4;
        sp10 = temp_r3_3->unk8;
        fn_802343A4(&sp8, temp_r29_2, &sp8, temp_r6_2);
        arg0->unk268 = sp8;
        arg0->unk26C = spC;
        arg0->unk270 = sp10;
    }
    fn_80081BE0();
}
