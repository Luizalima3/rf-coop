// ===== 801d1560 FUN_801d1560 =====

void FUN_801d1560(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int iVar1;
  undefined8 extraout_f1;
  
  iVar1 = FUN_80255850(param_9 + 0xd5);
  if (iVar1 == 0) {
    FUN_801d0c3c(param_9,1,1,0,0);
  }
  else {
    iVar1 = FUN_802558bc((int)param_9);
    if (iVar1 == 0) {
      FUN_801d1718(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                   1,0);
      if (param_9[0xd4] == 0) {
        param_9[0xd4] = 1;
      }
      FUN_801d0c3c(param_9,param_9[0xd4],1,0,0);
      param_9[0xd4] = 0;
    }
    FUN_801d1974((int)param_9);
  }
  return;
}
