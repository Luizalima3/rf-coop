// ===== 801dc450 FUN_801dc450 =====

void FUN_801dc450(float *param_1)

{
  double dVar1;
  
  dVar1 = FUN_80040a00();
  *param_1 = (float)((double)FLOAT_80576204 * dVar1 - (double)FLOAT_80576200);
  dVar1 = FUN_80040a00();
  param_1[1] = (float)((double)FLOAT_80576204 * dVar1 - (double)FLOAT_80576200);
  dVar1 = FUN_80040a00();
  param_1[2] = (float)((double)FLOAT_80576204 * dVar1 - (double)FLOAT_80576200);
  return;
}
