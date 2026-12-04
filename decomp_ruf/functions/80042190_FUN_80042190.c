// ===== 80042190 FUN_80042190 =====

void FUN_80042190(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = param_2[2];
  fVar2 = param_2[1];
  fVar3 = *param_2;
  param_1[1] = param_1[1] * fVar2;
  *param_1 = *param_1 * fVar3;
  param_1[4] = param_1[4] * fVar3;
  param_1[8] = param_1[8] * fVar3;
  param_1[5] = param_1[5] * fVar2;
  param_1[9] = param_1[9] * fVar2;
  param_1[2] = param_1[2] * fVar1;
  param_1[6] = param_1[6] * fVar1;
  param_1[10] = param_1[10] * fVar1;
  return;
}
