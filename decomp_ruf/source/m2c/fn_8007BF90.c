M2C_UNK fn_8003A404(s32);                           /* extern */
M2C_UNK fn_8003A8C0(s32);                           /* extern */
M2C_UNK fn_8003DD7C(M2C_UNK *, M2C_UNK);            /* extern */
M2C_UNK fn_80040128();                              /* extern */
M2C_UNK fn_8004CC20(M2C_UNK, s32);                  /* extern */
s32 *fn_8004D970();                                 /* extern */
s32 fn_8007B204(s32, s32);                          /* extern */
s32 fn_8007B504(s32, s32);                          /* extern */
s32 fn_8007B894(M2C_UNK *, s32);                    /* extern */
s32 fn_8007B9FC(M2C_UNK *, s32);                    /* extern */
s32 fn_8007BB88(M2C_UNK *, s32);                    /* extern */
s32 fn_8007BCA8(M2C_UNK *, s32);                    /* extern */
s32 fn_8007BE18(M2C_UNK *, s32);                    /* extern */
M2C_UNK fn_8007BE9C(void *, s32);                   /* extern */
extern M2C_UNK fn_800DADD0;
extern M2C_UNK lbl_804927B0;
extern u8 lbl_805706F9;

void fn_8007BF90(void *arg1) {
    s32 temp_r29;
    s32 var_r30;
    s32 var_r31;
    s32 var_r3;
    u8 temp_r0;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg1, void **, 0x40);
    temp_r29 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x38), s32 *, 0x1C);
    if (temp_r5 != NULL) {
        var_r30 = M2C_FIELD(temp_r5, s32 *, 0x20) + 0x40;
    } else {
        var_r30 = M2C_FIELD(arg1, s32 *, 0x54);
    }
    temp_r0 = M2C_FIELD(arg1, u8 *, 0x37);
    switch ((s8) temp_r0) {                         /* irregular */
    case 0:
        var_r31 = M2C_FIELD(arg1, s32 *, 0x50);
        break;
    case 2:
        var_r31 = fn_8007B894(&lbl_804927B0, M2C_FIELD(arg1, s32 *, 0x50));
        break;
    case 1:
        var_r31 = fn_8007BB88(&lbl_804927B0, M2C_FIELD(arg1, s32 *, 0x50));
        break;
    case 4:
        var_r31 = fn_8007B9FC(&lbl_804927B0, M2C_FIELD(arg1, s32 *, 0x50));
        break;
    case 3:
        var_r31 = fn_8007BCA8(&lbl_804927B0, M2C_FIELD(arg1, s32 *, 0x50));
        break;
    case 5:
        var_r31 = fn_8007BE18(&lbl_804927B0, M2C_FIELD(arg1, s32 *, 0x50));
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
        if ((s32) M2C_FIELD(arg1, s32 *, 0x44) != 0) {
            fn_8003DD7C(&fn_800DADD0, 0);
        }
        if ((void *) M2C_FIELD(arg1, void **, 0x40) != NULL) {
            fn_8003A8C0(temp_r29);
        } else {
            fn_8003A404(temp_r29);
        }
        if ((s32) M2C_FIELD(arg1, s32 *, 0x44) != 0) {
            fn_80040128();
            fn_8003DD7C((void*)0, 0);
        }
    }
}
