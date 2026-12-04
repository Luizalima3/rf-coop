// ===== 801d29cc FUN_801d29cc =====

void FUN_801d29cc(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int iVar1;
  uint uVar2;
  undefined8 extraout_f1;
  
  iVar1 = FUN_80255850(param_9 + 0xd5);
  if (iVar1 == 0) {
    FUN_801d204c(param_9,2,1,0);
  }
  else {
    iVar1 = FUN_802558bc((int)param_9);
    if (iVar1 == 0) {
      FUN_801d2be8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                   1,0);
      iVar1 = 0;
      if (param_9[0xd4] == 0) {
        param_9[0xd4] = 2;
        uVar2 = FUN_80040b64();
        iVar1 = (uVar2 % 6) * 8;
      }
      FUN_801d204c(param_9,param_9[0xd4],1,iVar1);
      param_9[0xd4] = 0;
    }
  }
  return;
}
