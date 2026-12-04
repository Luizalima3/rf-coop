// ===== 801a4710 FUN_801a4710 =====

void FUN_801a4710(int *param_1,int param_2)

{
  float *pfVar1;
  float local_18;
  float local_14;
  float local_10;
  
  if (param_2 == 0) {
    param_1[0x3ba] = 0;
    pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_18 = *pfVar1;
    local_14 = pfVar1[1];
    local_10 = pfVar1[2];
    FUN_800a9298((double)FLOAT_80575934,(double)(float)param_1[0xb6],(double)FLOAT_80575934,
                 (double)FLOAT_80575868,param_1,2,&local_18,0xb);
    FUN_8007fa58(param_1,3,1);
    param_1[0x3d0] = 0;
    FUN_8010a74c(-0x7fb46260,0xf98);
  }
  else if ((param_2 == 1) && (0 < param_1[0x340])) {
    param_1[0x3ba] = 0;
    param_1[0xac] = 1;
    FUN_801a2ab8(param_1,0);
  }
  return;
}
