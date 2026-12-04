? __register_global_object(? *, ? *, ? *);          /* extern */
? fn_8010A964(? *);                                 /* extern */
extern ? fn_8010B7F0;
extern ? lbl_804B9D80;
extern ? lbl_804B9DA0;

void fn_8010B7A8(void) {
    fn_8010A964(&lbl_804B9DA0);
    __register_global_object(&lbl_804B9DA0, &fn_8010B7F0, &lbl_804B9D80);
}
