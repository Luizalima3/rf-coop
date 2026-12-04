// ===== 800adaa0 FUN_800adaa0 =====

void FUN_800adaa0(float *param_1,float *param_2,float *param_3)

{
  FUN_800ad9d4(param_1);
  *param_1 = *param_2 - *param_3;
  param_1[1] = param_2[1] - param_3[1];
  param_1[2] = param_2[2] - param_3[2];
  param_1[3] = param_2[3] - param_3[3];
  return;
}
