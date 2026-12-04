// ===== 80239944 FUN_80239944 =====

ulonglong FUN_80239944(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                      undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  FUN_8022c2b0();
  DAT_80571604 = 0;
  FUN_8022c2b0();
  uVar2 = FUN_80239aa4();
  if (DAT_805715d0 == 0) {
    if (DAT_80571650 != (int *)0x0) {
      DAT_80571650[10] = 0;
    }
    FUN_8022c2b0();
    FUN_8022c2b0();
    DAT_805715c4 = 1;
    if (DAT_80571650 == (int *)0x0) {
      DAT_805715c8 = 1;
    }
    FUN_8022c2d8();
    while (piVar1 = FUN_80239b44(), piVar1 != (int *)0x0) {
      FUN_802392b8(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                   (undefined *)0x0);
    }
    if (DAT_80571650 == (int *)0x0) {
      DAT_80571604 = 1;
    }
    else {
      FUN_802392b8(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80571650,
                   &LAB_80239938);
    }
    FUN_8022c2b0();
    DAT_805715c4 = 0;
    if (DAT_805715c8 != 0) {
      DAT_805715c8 = 0;
      FUN_80237c80(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    FUN_8022c2d8();
    FUN_8022c2d8();
  }
  else {
    DAT_80571640 = &LAB_80239938;
  }
  FUN_8022c2d8();
  uVar3 = FUN_8022c2c4();
  do {
  } while (DAT_80571604 != 1);
  return uVar3;
}
