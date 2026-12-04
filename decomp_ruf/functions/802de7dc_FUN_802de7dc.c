// ===== 802de7dc FUN_802de7dc =====

void FUN_802de7dc(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)((int)param_1 + 10) = param_2;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}
