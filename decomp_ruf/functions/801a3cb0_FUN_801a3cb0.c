// ===== 801a3cb0 FUN_801a3cb0 =====

/* WARNING: Removing unreachable block (ram,0x801a3dac) */
/* WARNING: Removing unreachable block (ram,0x801a3cc0) */

void FUN_801a3cb0(int *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  double dVar2;
  double dVar3;
  float local_38;
  float local_34;
  float local_30;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
  local_38 = *pfVar1;
  local_34 = pfVar1[1];
  local_30 = pfVar1[2];
  dVar2 = FUN_80045764((double)(float)param_1[0x3cc],(float *)(param_1 + 0x3c4));
  dVar3 = FUN_80045764((double)(float)param_1[0x3cc],(float *)(param_1 + 0x3c8));
  param_1[0x3cc] = (int)((float)param_1[0x3cc] + (float)param_1[0x3cd]);
  *param_2 = (float)dVar2;
  param_2[1] = local_34;
  param_2[2] = (float)dVar3;
  dVar2 = (double)FUN_8007eeac(param_1,&local_38,param_2);
  dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  dVar2 = (double)FUN_8007ee08(dVar3,dVar2,(double)FLOAT_80575928);
  *param_3 = (float)dVar2;
  (**(code **)(*param_1 + 0x1c))(param_1,param_2);
  (**(code **)(*param_1 + 0x24))((double)*param_3,param_1);
  return;
}
