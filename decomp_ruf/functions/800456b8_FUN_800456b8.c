// ===== 800456b8 FUN_800456b8 =====

void FUN_800456b8(double param_1,double param_2,float *param_3)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = (double)(float)(param_1 * param_1);
  dVar3 = (double)FLOAT_80572118;
  dVar2 = (double)FLOAT_80572120;
  dVar5 = (double)(float)(param_1 * dVar4);
  fVar1 = FLOAT_8057211c +
          (float)((double)(float)(dVar3 - param_2) * dVar5 +
                 (double)(float)((double)(float)(param_2 - dVar2) * dVar4));
  *param_3 = (float)(param_2 * (double)(float)(dVar3 * dVar4 - (double)(float)(param_1 + dVar5)));
  param_3[1] = fVar1;
  param_3[2] = (float)(param_2 * param_1 +
                      (double)(float)((double)(float)(param_2 - dVar3) * dVar5 +
                                     (double)(float)(-(double)(float)(dVar3 * param_2 - dVar2) *
                                                    dVar4)));
  param_3[3] = (float)(param_2 * (double)(float)(dVar5 - dVar4));
  return;
}
