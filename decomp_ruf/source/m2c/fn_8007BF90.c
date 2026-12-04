? fn_8003A404(s32);                                 /* extern */
? fn_8003A8C0(s32);                                 /* extern */
? fn_8003DD7C(? *, ?);                              /* extern */
? fn_80040128();                                    /* extern */
? fn_8004CC20(?, s32);                              /* extern */
s32 *fn_8004D970();                                 /* extern */
s32 fn_8007B204(s32, s32);                          /* extern */
s32 fn_8007B504(s32, s32);                          /* extern */
s32 fn_8007B894(? *, s32);                          /* extern */
s32 fn_8007B9FC(? *, s32);                          /* extern */
s32 fn_8007BB88(? *, s32);                          /* extern */
s32 fn_8007BCA8(? *, s32);                          /* extern */
s32 fn_8007BE18(? *, s32);                          /* extern */
? fn_8007BE9C(void *, s32);                         /* extern */
extern ? fn_800DADD0;
extern ? lbl_804927B0;
extern u8 lbl_805706F9;

void fn_8007BF90(void *arg1) {
    s32 temp_r29;
    s32 var_r30;
    s32 var_r31;
    s32 var_r3;
    u8 temp_r0;
    void *temp_r5;

    temp_r5 = arg1->unk40;
    temp_r29 = arg1->unk38->unk1C;
    if (temp_r5 != NULL) {
        var_r30 = temp_r5->unk20 + 0x40;
    } else {
        var_r30 = arg1->unk54;
    }
    temp_r0 = arg1->unk37;
    switch ((s8) temp_r0) {                         /* irregular */
    case 0:
        var_r31 = arg1->unk50;
        break;
    case 2:
        var_r31 = fn_8007B894(&lbl_804927B0, arg1->unk50);
        break;
    case 1:
        var_r31 = fn_8007BB88(&lbl_804927B0, arg1->unk50);
        break;
    case 4:
        var_r31 = fn_8007B9FC(&lbl_804927B0, arg1->unk50);
        break;
    case 3:
        var_r31 = fn_8007BCA8(&lbl_804927B0, arg1->unk50);
        break;
    case 5:
        var_r31 = fn_8007BE18(&lbl_804927B0, arg1->unk50);
        break;
    default:
        var_r31 = 0;
        break;
    }
    if ((s32) lbl_805706F9 != 0) {
        if ((s32) *fn_8004D970() == 0) {
            var_r3 = fn_8007B204(var_r30, var_r31);
        } else {
            var_r3 = fn_8007B504(var_r30, var_r31);
        }
        if (var_r3 != 0) {
            goto block_24;
        }
    } else {
block_24:
        fn_8007BE9C(arg1, var_r31);
        fn_8004CC20(0, var_r31);
        if ((s32) arg1->unk44 != 0) {
            fn_8003DD7C(&fn_800DADD0);
        }
        if ((void *) arg1->unk40 != NULL) {
            fn_8003A8C0(temp_r29);
        } else {
            fn_8003A404(temp_r29);
        }
        if ((s32) arg1->unk44 != 0) {
            fn_80040128();
            fn_8003DD7C(NULL, 0);
        }
    }
}
