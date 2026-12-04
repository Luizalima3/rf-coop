// ===== 801d4994 FUN_801d4994 =====

void FUN_801d4994(float *param_1,int *param_2,float *param_3)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  float local_18;
  float local_14;
  float local_10;
  
  pfVar2 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
  local_18 = *pfVar2;
  local_14 = pfVar2[1];
  fVar3 = param_3[1];
  fVar1 = param_3[2];
  local_10 = pfVar2[2];
  *param_1 = *param_3;
  param_1[1] = fVar3;
  param_1[2] = fVar1;
  FUN_802343a4(param_1,&local_18,param_1);
  return;
}
