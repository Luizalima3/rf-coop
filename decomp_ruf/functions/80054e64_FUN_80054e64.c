// ===== 80054e64 FUN_80054e64 =====

double FUN_80054e64(double param_1,double param_2,double param_3,double param_4,double param_5,
                   double param_6,double param_7)

{
  float fVar1;
  double dVar2;
  
  fVar1 = (float)(param_1 - param_2);
  dVar2 = (double)ABS(fVar1);
  if (dVar2 < (double)FLOAT_80572340) {
    return param_2;
  }
  return (double)(float)(param_1 +
                        (double)(float)((double)(float)(param_4 *
                                                       (double)(fVar1 * (float)(param_5 * (double)(
                                                  float)(param_7 - dVar2) +
                                                  (double)(float)(param_6 *
                                                                 (double)(float)((double)(fVar1 * (
                                                  float)(param_4 *
                                                        (double)(float)(param_3 - param_2))) / dVar2
                                                  ))))) / dVar2));
}
