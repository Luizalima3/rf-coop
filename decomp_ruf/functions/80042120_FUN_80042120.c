// ===== 80042120 FUN_80042120 =====

void FUN_80042120(double param_1,double param_2,double param_3,float *param_4)

{
  *param_4 = (float)((double)*param_4 * param_1);
  param_4[4] = (float)((double)param_4[4] * param_1);
  param_4[8] = (float)((double)param_4[8] * param_1);
  param_4[1] = (float)((double)param_4[1] * param_2);
  param_4[5] = (float)((double)param_4[5] * param_2);
  param_4[9] = (float)((double)param_4[9] * param_2);
  param_4[2] = (float)((double)param_4[2] * param_3);
  param_4[6] = (float)((double)param_4[6] * param_3);
  param_4[10] = (float)((double)param_4[10] * param_3);
  return;
}
