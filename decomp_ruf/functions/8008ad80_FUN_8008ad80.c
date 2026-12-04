// ===== 8008ad80 FUN_8008ad80 =====

void FUN_8008ad80(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar2 = param_2[1];
  fVar1 = param_2[2];
  *param_1 = *param_2;
  param_1[1] = fVar2;
  param_1[2] = fVar1;
  FUN_802343a4(param_1,param_3,param_1);
  return;
}
