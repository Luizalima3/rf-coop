// ===== 80175004 FUN_80175004 =====

bool FUN_80175004(int *param_1)

{
  bool bVar1;
  
  bVar1 = FLOAT_80574f08 < (float)param_1[0x59];
  if (!bVar1) {
    FUN_80175160(param_1);
  }
  param_1[0x59] = (int)((float)param_1[0x59] - FLOAT_80574f0c);
  return bVar1;
}
