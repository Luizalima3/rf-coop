// ===== 801a4294 FUN_801a4294 =====

void FUN_801a4294(int *param_1,int param_2)

{
  if (param_2 == 0) {
    if (param_1[0x370] == 0) {
      FUN_800a9704((double)(float)param_1[0x347],(double)FLOAT_80575934,param_1,0x14);
    }
    else {
      FUN_800a9704((double)(float)param_1[0x347],(double)FLOAT_80575934,param_1,0xc);
    }
    param_1[0x3be] = 0;
    param_1[0x3bf] = 0x1e;
    FUN_801a39d0((int)param_1,0x1e);
  }
  else if (param_2 == 1) {
    FUN_801a2fdc(param_1,4);
    FUN_801a39dc(param_1);
    if (0 < param_1[0x340]) {
      param_1[0xac] = 1;
    }
  }
  return;
}
