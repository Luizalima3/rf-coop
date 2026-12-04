// ===== 801c1554 FUN_801c1554 =====

void FUN_801c1554(undefined4 param_1)

{
  *(undefined4 *)(&DAT_804dc8bc + DAT_804dc904 * 4) = param_1;
  DAT_804dc904 = DAT_804dc904 + 1;
  if (DAT_804dc904 < 0x11) {
    return;
  }
  DAT_804dc904 = 0;
  return;
}
