s32 fn_800309C8();                                  /* extern */
s32 fn_800309D4();                                  /* extern */
? fn_80031620(s32, void *, s32);                    /* extern */
? fn_8003A22C(s32, s32, s32);                       /* extern */
? fn_8003DD7C(? *, ?);                              /* extern */
? fn_80040128();                                    /* extern */
s32 fn_8007B7CC(s32);                               /* extern */
extern ? fn_800DADD0;
extern u8 lbl_805706F8;

void fn_8007C164(s32 arg0, void *arg1) {
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r31;

    temp_r31 = arg1->unk38->unk1C;
    if (((s32) lbl_805706F8 == 0) || (fn_8007B7CC(temp_r31) != 0)) {
        temp_r30 = fn_800309C8();
        temp_r29 = fn_800309D4();
        fn_80031620(arg0, arg1, temp_r31);
        if ((s32) arg1->unk44 != 0) {
            fn_8003DD7C(&fn_800DADD0);
        }
        fn_8003A22C(temp_r31, temp_r30, temp_r29);
        if ((s32) arg1->unk44 != 0) {
            fn_80040128();
            fn_8003DD7C(NULL, 0);
        }
    }
}
