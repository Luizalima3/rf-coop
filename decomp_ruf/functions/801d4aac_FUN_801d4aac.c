// ===== 801d4aac FUN_801d4aac =====

void FUN_801d4aac(double param_1,int *param_2,float *param_3)

{
  double dVar1;
  
  param_2[0x62] = (int)(float)param_1;
  dVar1 = FUN_801d4a1c(param_2,param_3);
  if (dVar1 <= (double)FLOAT_80576028) {
    if (dVar1 <= (double)FLOAT_80576030) {
      dVar1 = (double)(float)((double)FLOAT_8057602c + dVar1);
    }
  }
  else {
    dVar1 = (double)(float)(dVar1 - (double)FLOAT_8057602c);
  }
  param_2[0x67] = (int)(float)dVar1;
  return;
}
