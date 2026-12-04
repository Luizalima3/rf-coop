// ===== 801d6a7c FUN_801d6a7c =====

void FUN_801d6a7c(int param_1)

{
  float *pfVar1;
  
  FUN_801d5530(param_1);
  *(undefined4 *)(param_1 + 0x70) = 0;
  if (*(int *)(param_1 + 0x68) == 0) {
    FUN_801d5548((double)FLOAT_8057605c,param_1);
    *(undefined4 *)(param_1 + 0x70) = 10;
  }
  pfVar1 = (float *)FUN_801d55f8(param_1);
  FUN_801d5560((double)FLOAT_8057600c,(double)*pfVar1,param_1);
  pfVar1 = (float *)FUN_801d55e4(param_1);
  FUN_8010a794(-0x7fb46260,0x23f6,pfVar1);
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}
