// ===== 801d5cdc FUN_801d5cdc =====

undefined4 FUN_801d5cdc(int param_1)

{
  float *pfVar1;
  
  pfVar1 = (float *)FUN_801d55f8(param_1);
  FUN_801d5560((double)FLOAT_8057600c,(double)*pfVar1,param_1);
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
  return 1;
}
