// ===== 80234440 FUN_80234440 =====

/* WARNING: Removing unreachable block (ram,0x80234440) */

double FUN_80234440(float *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)FLOAT_80576b88;
  dVar2 = (double)param_1[2] * (double)param_1[2] + (double)*param_1 * (double)*param_1 +
          (double)param_1[1] * (double)param_1[1];
  if (dVar2 == (double)(float)(dVar3 - dVar3)) {
    return dVar2;
  }
  dVar1 = 1.0 / SQRT(dVar2);
  return (double)(float)(dVar2 * (double)(-(float)((double)(float)(dVar1 * dVar1) * dVar2 -
                                                  (double)FLOAT_80576b8c) * (float)(dVar1 * dVar3)))
  ;
}
