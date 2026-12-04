// ===== 801d3cb0 FUN_801d3cb0 =====

undefined4 *
FUN_801d3cb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9,int param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  
  if (param_9 != (undefined4 *)0x0) {
    if (param_9 != (undefined4 *)0xffffecfc) {
      FUN_80157e18(param_9 + 0x4c6,-1);
    }
    if (param_9 != (undefined4 *)0xffffed74) {
      FUN_80157e18(param_9 + 0x4a8,-1);
    }
    if (param_9 != (undefined4 *)0xffffedec) {
      FUN_80157e18(param_9 + 0x48a,-1);
    }
    FUN_801d6358((int)(param_9 + 0x3df),-1);
    if (param_9 != (undefined4 *)0xfffff0fc) {
      FUN_80157e18(param_9 + 0x3c6,-1);
    }
    if (param_9 != (undefined4 *)0xfffff174) {
      FUN_80157e18(param_9 + 0x3a8,-1);
    }
    if (param_9 != (undefined4 *)0xfffff1ec) {
      FUN_80157e18(param_9 + 0x38a,-1);
    }
    if (param_9 != (undefined4 *)0xfffff26c) {
      FUN_80157e18(param_9 + 0x36a,-1);
    }
    FUN_801d50e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x360,-1,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_801e7008(param_9,0);
    if ((0 < param_10) && (param_9 != (undefined4 *)0x0)) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,(int)param_9);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),(int)param_9);
        }
      }
      else {
        FUN_80040e98(*piVar1,(int)param_9);
      }
    }
  }
  return param_9;
}
