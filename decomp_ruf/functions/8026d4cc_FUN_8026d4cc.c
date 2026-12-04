// ===== 8026d4cc FUN_8026d4cc =====

void FUN_8026d4cc(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)((int)param_1 + 10) = param_2;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}
