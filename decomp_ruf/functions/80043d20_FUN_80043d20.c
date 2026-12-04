// ===== 80043d20 FUN_80043d20 =====

undefined4
FUN_80043d20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,int *param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_80571028 == '\0') {
    uVar1 = 0;
  }
  else if (DAT_8057102c == 0) {
    if (DAT_80571030 == 0) {
      iVar2 = FUN_80043d18();
      if (iVar2 == 0) {
        uVar1 = 0;
      }
      else {
        FUN_80043e0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,param_10,
                     param_11,param_12,param_13,param_14,param_15,param_16);
        uVar1 = 1;
      }
    }
    else {
      FUN_80043de8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      uVar1 = 1;
    }
  }
  else {
    FUN_80043e0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,param_10,param_11
                 ,param_12,param_13,param_14,param_15,param_16);
    uVar1 = 1;
  }
  return uVar1;
}
