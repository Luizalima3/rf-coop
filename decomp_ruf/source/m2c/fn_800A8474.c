void *fn_80043C20(s32);                             /* extern */
? fn_8007942C();                                    /* extern */
? fn_800A82B8(? *);                                 /* extern */
? fn_800A86B0();                                    /* extern */
? fn_800A86F0();                                    /* extern */
? fn_802343A4(? *, void *, ? *, void *, void *, void *); /* extern */
extern ? lbl_80354130;
extern ? lbl_8049E24C;
extern ? lbl_8049E2D0;
extern s32 lbl_805711C8;
extern void *lbl_805711CC;

void fn_800A8474(void) {
    u32 temp_r0;
    void *temp_r3;
    void *temp_r6;
    void *temp_r6_2;
    void *temp_r7;
    void *temp_r8;

    fn_8007942C();
    temp_r3 = fn_80043C20(lbl_805711C8);
    lbl_805711CC = temp_r3;
    temp_r0 = temp_r3->unkFC;
    if (temp_r0 == 1U) {
        temp_r6 = temp_r3 + 8;
        lbl_80354130.unk6C = temp_r3;
        lbl_80354130.unk68 = (void *) (temp_r3 + 4);
        lbl_80354130.unk70 = temp_r6;
        lbl_80354130.unk74 = (void *) (temp_r3 + 0xC);
        lbl_80354130.unk8C = 1;
        fn_802343A4(&lbl_8049E2D0, temp_r3 + 0x2C, &lbl_8049E2D0, temp_r6);
        lbl_80354130.unk88 = 1U;
        fn_800A82B8(&lbl_8049E24C);
    } else if (temp_r0 == 2U) {
        temp_r8 = temp_r3 + 0x10;
        temp_r7 = temp_r3 + 0x18;
        temp_r6_2 = temp_r3 + 0x1C;
        lbl_80354130.unk78 = (void *) (temp_r3 + 0x14);
        lbl_80354130.unk7C = temp_r8;
        lbl_80354130.unk80 = temp_r7;
        lbl_80354130.unk84 = temp_r6_2;
        lbl_80354130.unk8C = 1;
        fn_802343A4(&lbl_8049E2D0, temp_r3 + 0x2C, &lbl_8049E2D0, temp_r6_2, temp_r7, temp_r8);
        lbl_80354130.unk88 = 2U;
        lbl_8049E24C.unk34 = 0xA;
        lbl_8049E24C.unk3C = -1;
        lbl_8049E24C.unk74 = 0xA;
        lbl_8049E24C.unk7C = -1;
    } else {
        lbl_80354130.unk8C = 0;
        lbl_80354130.unk88 = 0xFFU;
        lbl_8049E24C.unk34 = 0xA;
        lbl_8049E24C.unk3C = -1;
        lbl_8049E24C.unk74 = 0xA;
        lbl_8049E24C.unk7C = -1;
    }
    if ((u32) lbl_80354130.unk88 != 0xFFU) {
        fn_800A86F0();
        return;
    }
    fn_800A86B0();
}
