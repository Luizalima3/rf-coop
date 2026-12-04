s32 fn_8004F57C();                                  /* extern */
s32 fn_8004F588();                                  /* extern */
M2C_UNK fn_8011E660(void *);                        /* extern */
M2C_UNK fn_8011EE44(void *);                        /* extern */
M2C_UNK fn_8011F6C4(void *);                        /* extern */
M2C_UNK fn_8014CDF0(void *);                        /* extern */
M2C_UNK fn_80162640(void *, void *);                /* extern */
M2C_UNK fn_801CAB74(void *);                        /* extern */
M2C_UNK fn_80255624(void *, M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK fn_8010AD50;
extern M2C_UNK fn_8010AF10;

void *fn_8010A964(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = fn_8004F57C();
    M2C_FIELD(arg0, s32 *, 4) = fn_8004F588();
    fn_8011EE44(arg0 + 0x10);
    fn_8011E660(arg0 + 0x74);
    fn_8011F6C4(arg0 + 0xE0);
    fn_8014CDF0(arg0 + 0x1940);
    fn_80162640(arg0 + 0x19B8, arg0);
    fn_80255624(arg0 + 0x1A30, &fn_8010AD50, &fn_8010AF10, 0x2C8, 3);
    fn_801CAB74(arg0 + 0x2290);
    M2C_FIELD(arg0, s32 *, 0x22A0) = 0;
    return arg0;
}
