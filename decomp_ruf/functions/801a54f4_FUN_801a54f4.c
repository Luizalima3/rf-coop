// ===== 801a54f4 FUN_801a54f4 =====

void FUN_801a54f4(int *param_1,int param_2)

{
  float fVar1;
  
  if (param_2 == 0) {
    param_1[0x341] = 0;
    param_1[0x3bb] = 0;
    param_1[0x27] = param_1[0x27] & 0xfbffffff;
    param_1[0x3d0] = 0;
  }
  else if (param_2 == 1) {
    FUN_801a2fdc(param_1,1);
    fVar1 = FLOAT_80575868;
    if (param_1[0x341] == 0) {
      if ((float)param_1[0x378] <= FLOAT_80575868) {
        param_1[0x378] = (int)FLOAT_80575868;
        param_1[0x341] = 1;
      }
    }
    else if (param_1[0x341] == 1) {
      FUN_800a94c0((double)FLOAT_80575934,(int)param_1,0xd,0);
      param_1[0x341] = 2;
      param_1[0x340] = 0;
    }
    else {
      if (0 < param_1[0x340]) {
        param_1[0xac] = 1;
        param_1[0x370] = 0;
        param_1[0x27] = param_1[0x27] & 0xfdffffff;
        param_1[0x378] = (int)fVar1;
      }
      if ((FLOAT_8057596c <= *(float *)(param_1[0x1c] + 0x54)) && ((param_1[0x3d0] & 1U) == 0)) {
        param_1[0x3d0] = param_1[0x3d0] | 1;
        FUN_8010a74c(-0x7fb46260,0xfa3);
      }
    }
  }
  return;
}
