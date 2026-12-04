// ===== 80160dc8 FUN_80160dc8 =====

bool FUN_80160dc8(int *param_1)

{
  bool bVar1;
  
  bVar1 = FLOAT_80574a78 < (float)param_1[0x7b];
  if (!bVar1) {
    FUN_8016125c(param_1,1);
  }
  param_1[0x7b] = (int)((float)param_1[0x7b] - FLOAT_80574a7c);
  return bVar1;
}
