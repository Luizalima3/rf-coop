// ===== 8008b4bc FUN_8008b4bc =====

void FUN_8008b4bc(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar2 = param_2[1];
  fVar1 = param_2[2];
  *param_1 = *param_2;
  param_1[1] = fVar2;
  param_1[2] = fVar1;
  FUN_80234380(param_1,param_3,param_1);
  return;
}
