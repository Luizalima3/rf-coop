// ===== 8026b840 FUN_8026b840 =====

void FUN_8026b840(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[2] = param_2;
  param_1[3] = param_3;
  *param_1 = param_1[2];
  param_1[1] = param_1[2];
  param_1[4] = 0;
  param_1[5] = param_1[3];
  FUN_8026b8ec();
  return;
}
