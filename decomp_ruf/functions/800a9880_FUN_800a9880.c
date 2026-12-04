// ===== 800a9880 FUN_800a9880 =====

void FUN_800a9880(double param_1,double param_2,undefined8 param_3,int *param_4,undefined4 param_5)

{
  float *pfVar1;
  double dVar2;
  
  pfVar1 = (float *)(**(code **)(*param_4 + 0x28))();
  dVar2 = (double)FUN_8007eeac(param_4,pfVar1,(float *)(param_4 + 0x7b));
  FUN_800a9298(param_3,dVar2,param_1,param_2,param_4,param_5,(float *)(param_4 + 0x7b),0xb);
  return;
}
