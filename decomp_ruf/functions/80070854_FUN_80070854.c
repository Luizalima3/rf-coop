// ===== 80070854 FUN_80070854 =====

undefined4 * FUN_80070854(undefined4 *param_1)

{
  FUN_80070a70(param_1);
  *param_1 = &DAT_80350238;
  param_1[0x1d] = 0x2e8;
  *(undefined1 *)(param_1 + 0x1e) = 1;
  *(undefined1 *)((int)param_1 + 0x79) = 1;
  return param_1;
}
