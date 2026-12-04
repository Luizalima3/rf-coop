// ===== 8016d90c FUN_8016d90c =====

void FUN_8016d90c(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  double dVar2;
  int local_18 [5];
  
  uVar1 = (**(code **)(*param_2 + 0x1d4))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar1,0,1,0,0);
  local_18[0] = (**(code **)(*param_2 + 0x19c))(param_2);
  dVar2 = FUN_8014995c(local_18);
  param_2[0x354] = (int)(float)dVar2;
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 2U;
  return;
}
