// ===== 801a4c9c FUN_801a4c9c =====

void FUN_801a4c9c(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_800a94c0((double)FLOAT_80575934,(int)param_1,1,0);
    param_1[0x5f] = param_1[0x343];
    param_1[0x60] = param_1[0x344];
    param_1[0x61] = param_1[0x345];
    FUN_801a2ab8(param_1,1);
    FUN_8010a74c(-0x7fb46260,0xf98);
    param_1[0x3d0] = 0;
  }
  else if (param_2 == 1) {
    iVar1 = param_1[0x341];
    if (iVar1 == 1) {
      FUN_800a94c0((double)FLOAT_80575934,(int)param_1,6,0);
      param_1[0x340] = 0;
      param_1[0x341] = 2;
      param_1[0x5f] = DAT_804890c8;
      param_1[0x60] = DAT_804890cc;
      param_1[0x61] = DAT_804890d0;
      param_1[0x3bb] = 0;
      FUN_801a2ab8(param_1,0);
    }
    else if (iVar1 < 1) {
      if (-1 < iVar1) {
        FUN_801a2fdc(param_1,4);
        if (0 < param_1[0x340]) {
          param_1[0xac] = 1;
          FUN_801a2ab8(param_1,0);
          param_1[0x3b9] = 0;
          param_1[0x98] = 0xd;
        }
        if ((FLOAT_805758e4 <= *(float *)(param_1[0x1c] + 0x54)) && ((param_1[0x3d0] & 1U) == 0)) {
          param_1[0x3d0] = param_1[0x3d0] | 1;
          FUN_8010a74c(-0x7fb46260,0xfa5);
        }
      }
    }
    else if (iVar1 < 3) {
      FUN_801a37d0(param_1,0);
      FUN_801a2fdc(param_1,3);
      if (0 < param_1[0x340]) {
        param_1[0xac] = 1;
        param_1[0x3b9] = param_1[0x36c];
        param_1[0x98] = 0xd;
      }
    }
  }
  return;
}
