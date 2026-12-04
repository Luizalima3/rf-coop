// ===== 802d7ab8 FUN_802d7ab8 =====

void FUN_802d7ab8(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)((int)param_1 + 10) = param_2;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}
