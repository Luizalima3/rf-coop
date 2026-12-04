// ===== 8007f8d8 FUN_8007f8d8 =====

void FUN_8007f8d8(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  double dVar4;
  
  iVar1 = param_2[1];
  iVar2 = param_2[2];
  param_1[0x8d] = *param_2;
  param_1[0x8e] = iVar1;
  param_1[0x8f] = iVar2;
  pfVar3 = (float *)(**(code **)(*param_1 + 0x28))();
  dVar4 = (double)FUN_8007eeac(param_1,pfVar3,(float *)(param_1 + 0x8d));
  param_1[0x90] = (int)(float)dVar4;
  dVar4 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  dVar4 = (double)FUN_8007edd4((double)(float)((double)(float)param_1[0x90] - dVar4));
  param_1[0x91] = (int)(float)dVar4;
  return;
}
