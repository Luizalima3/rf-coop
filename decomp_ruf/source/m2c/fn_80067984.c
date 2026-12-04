s32 fn_80040B64();                                  /* extern */
M2C_UNK fn_80065210(void *);                        /* extern */
M2C_UNK fn_8006907C(void *);                        /* extern */
M2C_UNK fn_800694F8(void *);                        /* extern */
M2C_UNK fn_8006C388(void *);                        /* extern */
M2C_UNK fn_8006C5EC(void *);                        /* extern */
M2C_UNK fn_8006CA24(void *);                        /* extern */
M2C_UNK fn_8006D898(void *);                        /* extern */
M2C_UNK fn_800816B0();                              /* extern */
M2C_UNK fn_80081BE0();                              /* extern */
M2C_UNK fn_800C0808(void *);                        /* extern */
M2C_UNK fn_800C30D4(void *);                        /* extern */
s32 fn_800C4830(void *);                            /* extern */
M2C_UNK fn_800DBD88(void *, void *);                /* extern */
M2C_UNK fn_800F2C58(void *);                        /* extern */
M2C_UNK fn_8010A794(M2C_UNK *, s32, void *);        /* extern */
M2C_UNK fn_8014660C(void *);                        /* extern */
M2C_UNK fn_80186728(void *);                        /* extern */
M2C_UNK fn_80186C4C(void *);                        /* extern */
M2C_UNK fn_8019BF38(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK fn_801A0BAC(void *);                        /* extern */
M2C_UNK fn_802343A4(f32 *, s32, f32 *, f32);        /* extern */
f32 fn_80234428(f32 *);                             /* extern */
extern M2C_UNK lbl_80499060;
extern M2C_UNK lbl_804B9DA0;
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
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xA64);
    if (temp_r0 > 0) {
        temp_r0_2 = temp_r0 - 1;
        M2C_FIELD(arg0, s32 *, 0xA64) = temp_r0_2;
        if (temp_r0_2 == 0) {
            M2C_FIELD(arg0, s32 *, 0xA5C) = 1;
        }
    }
    if (fn_800C4830(arg0) != 0) {
        temp_r3 = M2C_FIELD(arg0, void **, 0xA80);
        if (temp_r3 != NULL) {
            if (((s32) M2C_FIELD(temp_r3, s32 *, 0x9C) >> 0x1F) == 0) {
                M2C_FIELD(arg0, void **, 0xA80) = NULL;
            } else {
                temp_r30 = M2C_FIELD(M2C_FIELD(temp_r3, void **, 0), s32 (**)(), 0x28)();
                temp_r3_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void *(**)(void *), 0x28)(arg0);
                temp_r6 = M2C_FIELD(temp_r3_2, f32 *, 0);
                sp14 = temp_r6;
                sp18 = M2C_FIELD(temp_r3_2, s32 *, 4);
                sp1C = M2C_FIELD(temp_r3_2, s32 *, 8);
                fn_802343A4(&sp14, temp_r30, &sp14, temp_r6);
                if (fn_80234428(&sp14) > lbl_805725F0) {
                    M2C_FIELD(arg0, void **, 0xA80) = NULL;
                }
            }
        }
    } else {
        M2C_FIELD(arg0, void **, 0xA80) = NULL;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 (**)(void *), 0x94)(arg0) != 0) {
        fn_800DBD88(arg0 + 0x210, arg0);
        fn_800F2C58(arg0);
    } else if (((s32) ((M2C_FIELD(arg0, s32 *, 0x9C) * 2) & 0xC0000000) >> 0x1F) != 0) {
        fn_8006CA24(arg0);
        fn_800F2C58(arg0);
    } else {
        fn_8006D898(arg0);
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x290);
        M2C_FIELD(arg0, s32 *, 0x294) = temp_r4;
        if (((s32) M2C_FIELD(&lbl_80499060, u16 *, 0x2A) == 0) && (temp_r4 != 0x1D) && (temp_r4 != 0x1F)) {
            M2C_ERROR(/* unknown instruction: cror eq, gt, eq */);
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), f32 *, 0x54) == lbl_805725F4) {
                switch (temp_r4) {                  /* irregular */
                case 24:
                case 26:
                    var_r0 = 1;
block_23:
                    if (var_r0 != 0) {
                    case 25:
                        fn_80065210(arg0);
                        M2C_FIELD(arg0, s32 *, 0x88C) = 1;
                    }
                    break;
                default:
                    var_r0 = 0;
                    goto block_23;
                }
                fn_8006C388(arg0);
                fn_8006C5EC(arg0);
                fn_8014660C(arg0);
                M2C_FIELD(arg0, s32 *, 0xA08) = 0x21;
                M2C_FIELD(arg0, s32 *, 0xA0C) = 0x21;
                M2C_FIELD(arg0, s32 *, 0xA10) = 0x21;
                M2C_FIELD(arg0, s32 *, 0xA14) = 0;
                fn_8019BF38(arg0, 0, 0, 0x21);
                fn_80186C4C(arg0);
                fn_800C30D4(arg0);
                temp_r29 = fn_80040B64() & 1;
                fn_8010A794(&lbl_804B9DA0, temp_r29 + 0x424, M2C_FIELD(M2C_FIELD(arg0, void **, 0), void *(**)(void *), 0x28)(arg0));
                lbl_8057118C = lbl_8057118C & 0xFFFFEFFF & 0xFFFFFFFE & 0xFFFF7FFF;
            }
        }
        fn_800694F8(arg0);
        fn_8006907C(arg0);
        var_f2 = lbl_805725D8;
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x948) - lbl_805725E0;
        if (var_f2 > temp_f0) {

        } else {
            var_f2 = temp_f0;
        }
        M2C_FIELD(arg0, f32 *, 0x948) = var_f2;
        fn_8006CA24(arg0);
        fn_800C0808(arg0);
        fn_80186728(arg0);
        fn_800F2C58(arg0);
        temp_r29_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 (**)(void *), 0x30)(arg0);
        temp_r3_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void *(**)(void *), 0x28)(arg0);
        temp_r6_2 = M2C_FIELD(temp_r3_3, f32 *, 0);
        sp8 = temp_r6_2;
        spC = M2C_FIELD(temp_r3_3, f32 *, 4);
        sp10 = M2C_FIELD(temp_r3_3, f32 *, 8);
        fn_802343A4(&sp8, temp_r29_2, &sp8, temp_r6_2);
        M2C_FIELD(arg0, f32 *, 0x268) = sp8;
        M2C_FIELD(arg0, f32 *, 0x26C) = spC;
        M2C_FIELD(arg0, f32 *, 0x270) = sp10;
    }
    fn_80081BE0();
}
