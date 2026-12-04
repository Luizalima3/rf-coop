// ===== 80094db4 FUN_80094db4 =====

void FUN_80094db4(int *param_1,int param_2,int param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_2;
  param_1[3] = param_2 + param_3 * 0x10 + -0x10;
  FUN_80094dd4((int)param_1);
  return;
}
