// ===== 8008caa4 FUN_8008caa4 =====

void FUN_8008caa4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_3;
  param_1[1] = 0;
  *(undefined1 *)((int)param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 0xb) = 8;
  return;
}
