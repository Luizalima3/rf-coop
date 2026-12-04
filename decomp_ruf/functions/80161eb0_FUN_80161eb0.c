// ===== 80161eb0 FUN_80161eb0 =====

void FUN_80161eb0(undefined4 param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2;
  *param_3 = fVar1;
  fVar2 = param_2[1];
  param_3[1] = fVar2;
  param_3[2] = param_2[2];
  *param_3 = fVar1 + DAT_804b9d60;
  param_3[1] = -fVar2 + DAT_804b9d5c;
  return;
}
