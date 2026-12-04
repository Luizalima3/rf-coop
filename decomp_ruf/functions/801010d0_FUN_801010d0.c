// ===== 801010d0 FUN_801010d0 =====

void FUN_801010d0(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  param_1[3] = (int)fVar1;
  param_1[4] = (int)fVar2;
  param_1[5] = (int)fVar3;
  param_1[3] = (int)(fVar1 + *(float *)(*param_1 + 0x2c));
  param_1[4] = (int)(fVar2 + *(float *)(*param_1 + 0x30));
  return;
}
