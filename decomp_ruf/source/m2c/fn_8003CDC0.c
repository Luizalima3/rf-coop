s32 OSGetTick();                                    /* extern */
M2C_UNK fn_80036660();                              /* extern */
M2C_UNK fn_80036E14();                              /* extern */
M2C_UNK fn_8003ABB8();                              /* extern */
M2C_UNK fn_80043290();                              /* extern */
M2C_UNK fn_8004CA04();                              /* extern */
M2C_UNK fn_8004D69C();                              /* extern */
M2C_UNK fn_8004F224();                              /* extern */
M2C_UNK fn_8024FF34();                              /* extern */
M2C_UNK fn_80252904();                              /* extern */
extern s32 lbl_80570FF0;

void fn_8003CDC0(s32 arg0) {
    lbl_80570FF0 = OSGetTick();
    fn_8003ABB8();
    fn_8004D69C();
    fn_80252904();
    fn_8024FF34();
    fn_8004CA04();
    if (arg0 != 0) {
        fn_80043290();
    }
    if (arg0 != 0) {
        fn_8004F224();
    }
    fn_80036E14();
    fn_80036660();
}
