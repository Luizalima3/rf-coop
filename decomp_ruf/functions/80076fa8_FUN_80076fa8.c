// ===== 80076fa8 FUN_80076fa8 =====

void FUN_80076fa8(int param_1)

{
  if (DAT_804865b8 != (int *)0x0) {
    FUN_80157e6c(DAT_804865b8);
    DAT_804865b8 = (int *)0x0;
  }
  if (DAT_804865bc != (int *)0x0) {
    FUN_80157e6c(DAT_804865bc);
    DAT_804865bc = (int *)0x0;
  }
  if (param_1 != 0) {
    FUN_80076f60();
  }
  return;
}
