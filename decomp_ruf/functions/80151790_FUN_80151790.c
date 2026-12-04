// ===== 80151790 FUN_80151790 =====

void FUN_80151790(undefined4 param_1,int *param_2)

{
  double dVar1;
  int local_18 [5];
  
  (**(code **)(*param_2 + 0x50))((double)FLOAT_80574820,param_2);
  param_2[0x6c] = 0;
  param_2[0x3de] = param_2[0x3de] ^ param_2[0x3de] & 1U;
  param_2[0x27] = param_2[0x27] & 0xfbffffff;
  local_18[0] = (**(code **)(*param_2 + 0x19c))(param_2);
  dVar1 = FUN_80149944(local_18);
  param_2[0x354] = (int)(float)dVar1;
  return;
}
