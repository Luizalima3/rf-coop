// ===== 802a2d10 FUN_802a2d10 =====

uint FUN_802a2d10(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  
  if (DAT_80540a18 == '\0') {
    if (param_9 == 0) {
      uVar1 = 5;
    }
    else {
      uVar1 = FUN_802a3534(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      if ((uVar1 & 0xff) == 0) {
        uVar1 = 0;
        DAT_80540a18 = '\x01';
        DAT_80540958 = param_9;
      }
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
