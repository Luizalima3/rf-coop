// ===== 80080250 FUN_80080250 =====

void FUN_80080250(int *param_1)

{
  double dVar1;
  
  if ((double)FLOAT_80572860 < (double)(float)param_1[0xc2]) {
    param_1[199] = 1;
    param_1[0xc3] = (int)DAT_803d2790;
    param_1[0xc4] = (int)DAT_803d2794;
    param_1[0xc5] = (int)DAT_803d2798;
    param_1[0xc6] = (int)DAT_803d279c;
    dVar1 = FUN_80262b10((double)(float)param_1[0xc2]);
    DAT_803d2790 = (float)dVar1;
    DAT_803d279c = (float)param_1[0xc6];
    DAT_803d2798 = (float)param_1[0xc5];
    DAT_803d2794 = (float)param_1[0xc4];
    FUN_8003d818((double)DAT_803d2790,(double)DAT_803d2794,(double)DAT_803d2798,(double)DAT_803d279c
                );
  }
  FUN_80064fbc(param_1);
  return;
}
