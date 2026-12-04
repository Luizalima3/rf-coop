s32 fn_80074E90(s32);                               /* extern */
void *fn_80097DA4();                                /* extern */
extern s32 lbl_804863D8;

s32 fn_800A4500(s32 arg0) {
    if ((s32) M2C_FIELD(M2C_FIELD(fn_80097DA4(), void **, 0x4C), s32 *, 0x10) != 0) {
        return 0;
    }
    if (arg0 == 0) {
        return lbl_804863D8;
    }
    if (fn_80074E90(arg0) != 0) {
        return (&lbl_804863D8)[arg0];
    }
    return 0;
}
