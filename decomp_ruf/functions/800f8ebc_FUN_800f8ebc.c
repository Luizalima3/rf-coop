// ===== 800f8ebc FUN_800f8ebc =====

int FUN_800f8ebc(short *param_1,short *param_2,int param_3)

{
  short *psVar1;
  
  for (psVar1 = param_2;
      (*param_1 != 0 && ((param_3 < 1 || (((int)psVar1 - (int)param_2) / 2 <= param_3))));
      psVar1 = psVar1 + 1) {
    *psVar1 = *param_1;
    param_1 = param_1 + 1;
  }
  return ((int)psVar1 - (int)param_2) / 2;
}
