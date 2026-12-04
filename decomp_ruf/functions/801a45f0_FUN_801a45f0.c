// ===== 801a45f0 FUN_801a45f0 =====

void FUN_801a45f0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_800a97cc((double)FLOAT_8057586c,(double)FLOAT_80575868,(double)FLOAT_80575934,(int)param_1,3
                );
    param_1[0x341] = 0;
    FUN_8010a74c(-0x7fb46260,0xf9e);
    FUN_8010a74c(-0x7fb46260,0xf98);
  }
  else if (param_2 == 1) {
    if ((int)*(float *)(param_1[0x1c] + 0x54) == 2) {
      param_1[0x5f] = DAT_804890c8;
      param_1[0x60] = DAT_804890cc;
      param_1[0x61] = DAT_804890d0;
    }
    if ((int)*(float *)(param_1[0x1c] + 0x54) == 0x14) {
      FUN_8007fa58(param_1,0,1);
    }
    if ((int)*(float *)(param_1[0x1c] + 0x54) == 0x28) {
      FUN_801a2ab8(param_1,0);
    }
    if (param_1[0x44] != 0) {
      param_1[0xac] = 1;
    }
  }
  return;
}
