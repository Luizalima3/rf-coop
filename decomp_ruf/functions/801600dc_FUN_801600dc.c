// ===== 801600dc FUN_801600dc =====

undefined4 FUN_801600dc(int *param_1)

{
  double dVar1;
  
  FUN_801f02a4((int)param_1);
  (**(code **)(*param_1 + 0xe0))(param_1);
  dVar1 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  param_1[0x5a] = (int)(float)((double)FLOAT_80574a84 * dVar1 - (double)FLOAT_80574a88);
  return 0;
}
