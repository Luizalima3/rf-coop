// ===== 8019f15c FUN_8019f15c =====

void FUN_8019f15c(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  param_2[1] = 0xffffffff;
  param_2[2] = DAT_804890c8;
  param_2[3] = DAT_804890cc;
  param_2[4] = DAT_804890d0;
  return;
}
