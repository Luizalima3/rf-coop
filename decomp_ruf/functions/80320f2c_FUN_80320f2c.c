// ===== 80320f2c FUN_80320f2c =====

/* WARNING: Removing unreachable block (ram,0x80320f68) */
/* WARNING: Removing unreachable block (ram,0x80320f38) */
/* WARNING: Removing unreachable block (ram,0x80320f34) */

double FUN_80320f2c(int param_1,int param_2)

{
  float *pfVar1;
  double dVar2;
  double dVar3;
  
  pfVar1 = (float *)(param_1 + param_2 * 4);
  dVar2 = (double)*pfVar1 * (double)*pfVar1;
  dVar3 = (double)pfVar1[8] * (double)pfVar1[8] + dVar2 + (double)pfVar1[4] * (double)pfVar1[4];
  if (dVar3 == (double)(float)(dVar2 - dVar2)) {
    return dVar3;
  }
  dVar2 = 1.0 / SQRT(dVar3);
  return (double)(float)(dVar3 * (double)(float)(-(double)(float)((double)(float)(dVar2 * dVar2) *
                                                                  dVar3 - (double)DAT_80570f58) *
                                                dVar2 * (double)DAT_80570f5c));
}
