M2C_UNK fn_8006454C();                              /* extern */

void fn_800F35D4(void *arg0) {
    fn_8006454C();
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1B8) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x148), M2C_UNK (**)(void *), 0x10)(arg0 + 0x148);
    }
}
