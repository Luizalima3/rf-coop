// ===== 800500a8 FUN_800500a8 =====

void FUN_800500a8(undefined2 *param_1,undefined4 param_2,undefined2 param_3)

{
  param_1[2] = param_3;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  return;
}
