? fn_80072D2C(s32, f32 *, ? *);                     /* extern */
s32 fn_80073184(s32);                               /* extern */
s32 fn_800731A8(s32);                               /* extern */
s32 fn_800731C8(s32);                               /* extern */
s32 fn_800A4500(s32);                               /* extern */
extern ? lbl_804890C8;
extern f32 lbl_80572AD8;

s32 fn_800A4260(s32 arg0, void *arg1) {
    f32 sp10;
    f32 spC;
    f32 sp8;

    sp8 = lbl_80572AD8;
    spC = lbl_80572AD8;
    sp10 = lbl_80572AD8;
    if (arg1 != NULL) {
        sp8 = arg1->unk0;
        spC = arg1->unk4;
        sp10 = arg1->unk8;
    }
    if (arg0 == 0) {
        return 0;
    }
    if (fn_800731A8(arg0) != 0) {
        fn_80072D2C(arg0, &sp8, &lbl_804890C8);
        if (arg0 == 0xB) {
            fn_800A4260(0x18, NULL);
        }
        return 0;
    }
    if (fn_80073184(arg0) != 0) {
        return 0;
    }
    if (fn_800731C8(arg0) != 0) {
        return fn_800A4500(arg0);
    }
    return 0;
}
