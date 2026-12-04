// ===== 80115b28 FUN_80115b28 =====

void FUN_80115b28(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  
  fVar1 = *(float *)(param_1 + 0x34);
  *param_2 = fVar1;
  param_2[1] = *(float *)(param_1 + 0x38);
  fVar2 = *(float *)(param_1 + 0x3c);
  param_2[2] = fVar2;
  dVar3 = FUN_8010f844((double)fVar1,(double)fVar2);
  param_2[1] = (float)dVar3;
  return;
}
