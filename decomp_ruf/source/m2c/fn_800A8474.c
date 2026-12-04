void *fn_80043C20(s32);                             /* extern */
M2C_UNK fn_8007942C();                              /* extern */
M2C_UNK fn_800A82B8(M2C_UNK *);                     /* extern */
M2C_UNK fn_800A86B0();                              /* extern */
M2C_UNK fn_800A86F0();                              /* extern */
M2C_UNK fn_802343A4(void *, void *, void *, void *, void *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK lbl_80354130;
extern M2C_UNK lbl_8049E24C;
extern M2C_UNK lbl_8049E2D0;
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
    temp_r0 = M2C_FIELD(temp_r3, u32 *, 0xFC);
    if (temp_r0 == 1U) {
        temp_r6 = temp_r3 + 8;
        M2C_FIELD(&lbl_80354130, void **, 0x6C) = temp_r3;
        M2C_FIELD(&lbl_80354130, void **, 0x68) = (void *) (temp_r3 + 4);
        M2C_FIELD(&lbl_80354130, void **, 0x70) = temp_r6;
        M2C_FIELD(&lbl_80354130, void **, 0x74) = (void *) (temp_r3 + 0xC);
        M2C_FIELD(&lbl_80354130, s32 *, 0x8C) = 1;
        fn_802343A4(&lbl_8049E2D0, temp_r3 + 0x2C, &lbl_8049E2D0, temp_r6, temp_r6, temp_r6, 0);
        M2C_FIELD(&lbl_80354130, u32 *, 0x88) = 1U;
        fn_800A82B8(&lbl_8049E24C);
    } else if (temp_r0 == 2U) {
        temp_r8 = temp_r3 + 0x10;
        temp_r7 = temp_r3 + 0x18;
        temp_r6_2 = temp_r3 + 0x1C;
        M2C_FIELD(&lbl_80354130, void **, 0x78) = (void *) (temp_r3 + 0x14);
        M2C_FIELD(&lbl_80354130, void **, 0x7C) = temp_r8;
        M2C_FIELD(&lbl_80354130, void **, 0x80) = temp_r7;
        M2C_FIELD(&lbl_80354130, void **, 0x84) = temp_r6_2;
        M2C_FIELD(&lbl_80354130, s32 *, 0x8C) = 1;
        fn_802343A4(&lbl_8049E2D0, temp_r3 + 0x2C, &lbl_8049E2D0, temp_r6_2, temp_r7, temp_r8, 0);
        M2C_FIELD(&lbl_80354130, u32 *, 0x88) = 2U;
        M2C_FIELD(&lbl_8049E24C, s32 *, 0x34) = 0xA;
        M2C_FIELD(&lbl_8049E24C, s32 *, 0x3C) = -1;
        M2C_FIELD(&lbl_8049E24C, s32 *, 0x74) = 0xA;
        M2C_FIELD(&lbl_8049E24C, s32 *, 0x7C) = -1;
    } else {
        M2C_FIELD(&lbl_80354130, s32 *, 0x8C) = 0;
        M2C_FIELD(&lbl_80354130, u32 *, 0x88) = 0xFFU;
        M2C_FIELD(&lbl_8049E24C, s32 *, 0x34) = 0xA;
        M2C_FIELD(&lbl_8049E24C, s32 *, 0x3C) = -1;
        M2C_FIELD(&lbl_8049E24C, s32 *, 0x74) = 0xA;
        M2C_FIELD(&lbl_8049E24C, s32 *, 0x7C) = -1;
    }
    if ((u32) M2C_FIELD(&lbl_80354130, u32 *, 0x88) != 0xFFU) {
        fn_800A86F0();
        return;
    }
    fn_800A86B0();
}
