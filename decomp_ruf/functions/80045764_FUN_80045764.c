// ===== 80045764 FUN_80045764 =====

double FUN_80045764(double param_1,float *param_2)

{
  double dVar1;
  
  dVar1 = (double)(float)((double)FLOAT_8057211c - param_1);
  return (double)((float)(param_1 * (double)(float)(param_1 * param_1)) * param_2[3] +
                 FLOAT_80572120 * (float)(param_1 * (double)(float)(dVar1 * param_1)) * param_2[2] +
                 (float)(dVar1 * (double)(float)(dVar1 * dVar1)) * *param_2 +
                 FLOAT_80572120 * (float)(param_1 * (double)(float)(dVar1 * dVar1)) * param_2[1]);
}
