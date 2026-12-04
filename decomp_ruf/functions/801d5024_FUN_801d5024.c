// ===== 801d5024 FUN_801d5024 =====

void FUN_801d5024(int *param_1)

{
  float *pfVar1;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
  FUN_8010a794(-0x7fb46260,0x23f3,pfVar1);
  param_1[0x52] = param_1[0x52] | 0x8000000;
  FUN_8007f7e4(param_1);
  (**(code **)(*param_1 + 0x18c))(param_1,0,1,9,1);
  return;
}
