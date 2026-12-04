// ===== 80179fb8 FUN_80179fb8 =====

/* WARNING: Removing unreachable block (ram,0x8017a074) */
/* WARNING: Removing unreachable block (ram,0x8017a06c) */
/* WARNING: Removing unreachable block (ram,0x8017a064) */
/* WARNING: Removing unreachable block (ram,0x80179fd8) */
/* WARNING: Removing unreachable block (ram,0x80179fd0) */
/* WARNING: Removing unreachable block (ram,0x80179fc8) */

double FUN_80179fb8(double param_1,double param_2,float *param_3,int param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  float afStack_48 [5];
  
  dVar3 = (double)FLOAT_8057501c;
  FUN_80179d4c(afStack_48,param_3);
  dVar1 = FUN_80234440(afStack_48);
  dVar2 = (double)(float)((double)FLOAT_8057501c / (double)(float)(param_2 - param_1));
  if (param_1 < dVar1) {
    if (param_4 == 2) {
      dVar3 = -(double)(float)(dVar2 * (double)(float)(dVar1 - param_1) - (double)FLOAT_8057501c);
      if (dVar3 < (double)FLOAT_80575010) {
        dVar3 = (double)FLOAT_80575010;
      }
    }
    else if ((param_4 < 2) && (0 < param_4)) {
      dVar3 = thunk_FUN_8025fc44(dVar2,(double)(float)(dVar1 - param_2));
      dVar3 = (double)(float)dVar3;
    }
  }
  return dVar3;
}
