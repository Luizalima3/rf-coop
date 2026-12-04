// ===== 8004571c FUN_8004571c =====

double FUN_8004571c(double param_1,double param_2,double param_3,double param_4,double param_5)

{
  float fVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = (double)(float)(param_5 * param_5);
  dVar3 = (double)(float)(param_5 * dVar2);
  fVar1 = (float)((double)FLOAT_80572118 * dVar3 - (double)(float)((double)FLOAT_80572120 * dVar2));
  return (double)(float)(param_4 * (double)(float)(dVar3 - dVar2) +
                        (double)(float)(param_2 * (double)(float)(dVar3 + -(double)(float)((double)
                                                  FLOAT_80572118 * dVar2 - param_5)) +
                                       (double)(float)(param_1 * (double)(FLOAT_8057211c + fVar1) +
                                                      (double)(float)(param_3 *
                                                                     (double)(FLOAT_80572124 * fVar1
                                                                             )))));
}
