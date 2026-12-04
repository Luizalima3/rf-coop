M2C_UNK __register_global_object(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK fn_8010A964(M2C_UNK *);                     /* extern */
extern M2C_UNK fn_8010B7F0;
extern M2C_UNK lbl_804B9D80;
extern M2C_UNK lbl_804B9DA0;

void fn_8010B7A8(void) {
    fn_8010A964(&lbl_804B9DA0);
    __register_global_object(&lbl_804B9DA0, &fn_8010B7F0, &lbl_804B9D80);
}
