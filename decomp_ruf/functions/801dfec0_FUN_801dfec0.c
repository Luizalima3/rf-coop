// ===== 801dfec0 FUN_801dfec0 =====

void FUN_801dfec0(float *param_1,int *param_2)

{
  bool bVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  
  pfVar3 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
  pfVar4 = (float *)FUN_801ddb58();
  fVar2 = pfVar4[1];
  *param_1 = *pfVar4;
  param_1[1] = fVar2;
  param_1[2] = pfVar4[2];
  FUN_802343a4(param_1,pfVar3,param_1);
  fVar2 = FLOAT_805761f0;
  bVar1 = false;
  param_1[1] = FLOAT_805761f0;
  if ((fVar2 == *param_1) && (fVar2 == param_1[2])) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_802343e4(param_1,param_1);
  }
  return;
}
