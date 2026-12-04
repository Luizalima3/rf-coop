// ===== 80148db4 FUN_80148db4 =====

undefined4 FUN_80148db4(int *param_1)

{
  float fVar1;
  
  FUN_801f02a4((int)param_1);
  FUN_80147160((int)(param_1 + 0x54));
  (**(code **)(*param_1 + 0xe0))(param_1);
  fVar1 = FLOAT_80574688;
  param_1[0x52] = 1;
  param_1[0x1dc] = 0;
  param_1[0x53] = 0;
  param_1[0x1db] = (int)(fVar1 * (float)param_1[0x1da]);
  return 0;
}
