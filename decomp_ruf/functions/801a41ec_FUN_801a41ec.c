// ===== 801a41ec FUN_801a41ec =====

void FUN_801a41ec(int *param_1,int param_2)

{
  bool bVar1;
  
  if (param_2 == 0) {
    if (param_1[0x370] == 0) {
      FUN_800a9880((double)(float)param_1[0x347],
                   (double)((FLOAT_805758b8 * (float)param_1[0x349]) / FLOAT_805758bc),
                   (double)FLOAT_80575934,param_1,0x14);
    }
    else {
      FUN_800a9880((double)(float)param_1[0x347],
                   (double)((FLOAT_805758b8 * (float)param_1[0x349]) / FLOAT_805758bc),
                   (double)FLOAT_80575934,param_1,0xc);
    }
  }
  else if ((param_2 == 1) && (bVar1 = FUN_801a3c1c(param_1), bVar1)) {
    param_1[0xac] = 1;
  }
  return;
}
