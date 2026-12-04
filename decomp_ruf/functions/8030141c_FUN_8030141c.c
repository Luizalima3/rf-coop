// ===== 8030141c FUN_8030141c =====

void FUN_8030141c(undefined4 *param_1)

{
  *param_1 = &DAT_8039d550;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0x2f;
  *(undefined1 *)((int)param_1 + 9) = 0;
  return;
}
