// ===== 801dc338 thunk_FUN_802344e8 =====

/* WARNING: Removing unreachable block (ram,0x802344fc) */
/* WARNING: Removing unreachable block (ram,0x802344f8) */
/* WARNING: Removing unreachable block (ram,0x802344ec) */
/* WARNING: Removing unreachable block (ram,0x802344e8) */

double thunk_FUN_802344e8(float *param_1,float *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)FLOAT_80576b88;
  dVar2 = ((double)*param_1 - (double)*param_2) * ((double)*param_1 - (double)*param_2) +
          ((double)param_1[1] - (double)param_2[1]) * ((double)param_1[1] - (double)param_2[1]) +
          ((double)param_1[2] - (double)param_2[2]) * ((double)param_1[2] - (double)param_2[2]);
  if ((double)(float)(dVar3 - dVar3) == dVar2) {
    return dVar2;
  }
  dVar1 = 1.0 / SQRT(dVar2);
  return (double)(float)(dVar2 * (double)(-(float)((double)(float)(dVar1 * dVar1) * dVar2 -
                                                  (double)FLOAT_80576b8c) * (float)(dVar1 * dVar3)))
  ;
}
