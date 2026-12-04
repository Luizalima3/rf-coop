// ===== 800cf2d0 FUN_800cf2d0 =====

void FUN_800cf2d0(undefined4 param_1,undefined4 param_2)

{
  if (DAT_804b1590 < 10) {
    (&DAT_804b1540)[DAT_804b1590 * 2] = param_1;
    (&DAT_804b1544)[DAT_804b1590 * 2] = param_2;
    DAT_804b1590 = DAT_804b1590 + 1;
    return;
  }
  return;
}
