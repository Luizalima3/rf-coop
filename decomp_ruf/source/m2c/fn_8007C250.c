s32 fn_8007C218();                                  /* extern */

void fn_8007C250(void *arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 != 0) {

    } else {
        var_r4 = fn_8007C218();
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = var_r4;
}
