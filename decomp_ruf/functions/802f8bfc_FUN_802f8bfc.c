// ===== 802f8bfc FUN_802f8bfc =====

undefined4 *
FUN_802f8bfc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 *param_10,uint param_11,undefined4 param_12,int param_13,undefined4 param_14)

{
  uint uVar1;
  
  if (*(char *)(param_9 + 0x188) == '\0') {
    param_10 = (undefined4 *)0x0;
  }
  else if (param_11 < 0x78) {
    param_10 = (undefined4 *)0x0;
  }
  else {
    uVar1 = FUN_8023456c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if ((int)uVar1 < 0) {
      param_10 = (undefined4 *)0x0;
    }
    else if (param_10 != (undefined4 *)0x0) {
      FUN_802dfb90(param_10,uVar1);
      param_10[0x1c] = param_13;
      *param_10 = &DAT_8039d0c8;
      param_10[0x1d] = param_14;
      FUN_802dfab8((int)param_10,param_13,0);
    }
  }
  return param_10;
}
