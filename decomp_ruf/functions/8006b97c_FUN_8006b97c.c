// ===== 8006b97c FUN_8006b97c =====

void FUN_8006b97c(int *param_1)

{
  double dVar1;
  
  if ((double)FLOAT_805725d8 < (double)(float)param_1[0x252]) {
    param_1[0x25c] = param_1[0x25c] | 0x80000000;
    param_1[0x253] = (int)DAT_803d2790;
    param_1[0x254] = (int)DAT_803d2794;
    param_1[0x255] = (int)DAT_803d2798;
    param_1[0x256] = (int)DAT_803d279c;
    dVar1 = FUN_80262b10((double)(float)param_1[0x252]);
    DAT_803d2790 = (float)dVar1;
    DAT_803d279c = (float)param_1[0x256];
    DAT_803d2798 = (float)param_1[0x255];
    DAT_803d2794 = (float)param_1[0x254];
    FUN_8003d818((double)DAT_803d2790,(double)DAT_803d2794,(double)DAT_803d2798,(double)DAT_803d279c
                );
  }
  FUN_80064fbc(param_1);
  return;
}
