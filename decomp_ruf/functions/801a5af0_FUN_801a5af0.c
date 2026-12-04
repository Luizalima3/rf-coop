// ===== 801a5af0 FUN_801a5af0 =====

void FUN_801a5af0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_800a94c0((double)FLOAT_80575934,(int)param_1,7,1);
    param_1[0x3bb] = 0;
    FUN_8010a74c(-0x7fb46260,3999);
  }
  else if (param_2 == 1) {
    FUN_801a37d0(param_1,0);
    FUN_801a2fdc(param_1,3);
    if (param_1[0x3b9] < param_1[0x340]) {
      FUN_801a3958((int)param_1,0);
      param_1[0xac] = 1;
      param_1[0x98] = 0xe;
    }
  }
  return;
}
