// ===== 801c1964 FUN_801c1964 =====

void FUN_801c1964(undefined4 param_1)

{
  *(undefined4 *)(&DAT_804dc908 + DAT_804dc990 * 4) = param_1;
  DAT_804dc990 = DAT_804dc990 + 1;
  if (DAT_804dc990 < 0x21) {
    return;
  }
  DAT_804dc990 = 0;
  return;
}
