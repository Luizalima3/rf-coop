// ===== 80147988 FUN_80147988 =====

bool FUN_80147988(double param_1,float *param_2)

{
  bool bVar1;
  
  bVar1 = *param_2 < (float)(param_1 + (double)FLOAT_80570828);
  if (!bVar1) {
    *param_2 = FLOAT_80574600;
  }
  return bVar1;
}
