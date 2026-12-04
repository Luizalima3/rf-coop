// ===== 801f8ffc FUN_801f8ffc =====

undefined4
FUN_801f8ffc(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,uint param_10)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_9;
  if (iVar1 == 0) {
    uVar2 = FUN_801f8c9c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)param_9,param_10);
    if (uVar2 == 0) {
      *param_9 = 0;
      return 0;
    }
    *param_9 = 1;
  }
  else {
    if (iVar1 < 3) {
      return 1;
    }
    if (iVar1 == 3) {
      FUN_801f8fcc(param_1,(int)param_9);
      FUN_801f8e10((int)param_9);
      *param_9 = 4;
    }
    else {
      iVar1 = FUN_801f8e2c((int)param_9);
      if (iVar1 == 0) {
        *param_9 = 3;
        return 0;
      }
    }
  }
  return 1;
}
