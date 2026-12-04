// ===== 80046734 FUN_80046734 =====

undefined4
FUN_80046734(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,byte param_10,uint param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14
            ,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 extraout_f1;
  
  if ((DAT_803c1de0 != 0) && (DAT_803c1de4 == '\0')) {
    if ((int)param_9 < 1) {
      DAT_803c1dfc = DAT_803c1da4;
      DAT_803c1e00 = DAT_803c1d94;
    }
    else {
      if (DAT_803c1da0 == 0) {
        return 0;
      }
      if (DAT_803c1d90 <= param_9) {
        return 0;
      }
      uVar1 = DAT_803c1da0 + (param_9 - 1) * 4;
      if ((DAT_803c1df0 == 0) || (DAT_803c1df4 == 0)) {
        iVar2 = FUN_80234ea0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             &DAT_803c1d40,&DAT_803c1f40,0x20,uVar1,2,param_14,param_15,param_16);
        param_1 = extraout_f1;
        if (iVar2 < 0) {
          return 0;
        }
      }
      else {
        param_1 = FUN_80004338(0x803c1f40,DAT_803c1df4 + uVar1,0x20);
      }
      DAT_803c1e00 = DAT_803c1f44 - DAT_803c1f40;
      DAT_803c1dfc = DAT_803c1da4 + DAT_803c1f40;
    }
    if (DAT_803c1de7 != '\0') {
      if (((int)param_11 < 0) || (DAT_803c1dd8 <= param_11)) {
        DAT_803c1e04 = param_9;
        return 0;
      }
      DAT_803c1e2c = param_11;
    }
    DAT_803c1de6 = param_10 & 1;
    DAT_803c1e18 = 0;
    DAT_803c1e04 = param_9;
    if (DAT_803c1df0 == 0) {
      FUN_80048e50(0x14,0);
      if (DAT_803c1de7 != '\0') {
        FUN_80049350(0xc,0);
      }
      FUN_80048ba8(2);
    }
    else {
      if (DAT_803c1df4 == 0) {
        iVar2 = FUN_80234ea0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             &DAT_803c1d40,DAT_803c1df8,DAT_803c1d98,DAT_803c1da4,2,param_14,
                             param_15,param_16);
        if (iVar2 < 0) {
          return 0;
        }
      }
      else {
        FUN_80004338(DAT_803c1df8,DAT_803c1df4 + DAT_803c1da4,DAT_803c1d98);
      }
      iVar2 = (DAT_803c1df8 + DAT_803c1dfc) - DAT_803c1da4;
      FUN_80048e50(0x14,iVar2);
      if (DAT_803c1de7 != '\0') {
        FUN_80049350(0xc,iVar2);
      }
    }
    DAT_803c1e30 = 0xffffffff;
    DAT_803c1e34 = 0;
    FUN_80046600();
    FUN_80048f24();
    if (DAT_803c1de7 != '\0') {
      FUN_80049420();
    }
    if (DAT_803c1df0 == 0) {
      FUN_80048c48();
    }
  }
  DAT_803c1de4 = 2;
  return 1;
}
