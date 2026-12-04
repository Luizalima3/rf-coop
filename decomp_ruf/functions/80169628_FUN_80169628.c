// ===== 80169628 FUN_80169628 =====

void FUN_80169628(undefined4 param_1,int param_2)

{
  FUN_800b5248((double)FLOAT_80574c58,param_2,2,1,0,0,0);
  FUN_800b5248((double)FLOAT_80574c58,param_2,3,1,0,0,0);
  FUN_800b5248((double)FLOAT_80574c58,param_2,4,0,0,0,0);
  FUN_800b5248((double)FLOAT_80574c58,param_2,5,0,0,0,0);
  *(float *)(param_2 + 0xd50) = FLOAT_80574c5c;
  *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) | *(uint *)(param_2 + 0xf78) ^ 1;
  return;
}
