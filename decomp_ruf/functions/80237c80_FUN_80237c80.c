// ===== 80237c80 FUN_80237c80 =====

int * FUN_80237c80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  bool bVar4;
  
  iVar1 = FUN_80239be4();
  if (iVar1 == 0) {
    DAT_80571650 = (int *)0x0;
    return (int *)0x0;
  }
  if (DAT_805715c4 != 0) {
    DAT_805715c8 = 1;
    DAT_80571650 = (int *)0x0;
    return (int *)0x1;
  }
  piVar2 = FUN_80239b44();
  DAT_80571650 = piVar2;
  if (DAT_805715cc != 0) {
    piVar2[3] = -1;
    piVar2 = DAT_80571650;
    DAT_80571650 = (int *)&DAT_804e5b60;
    if ((code *)piVar2[10] != (code *)0x0) {
      param_1 = (*(code *)piVar2[10])(0xffffffff);
    }
    piVar2 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return piVar2;
  }
  DAT_80571644 = piVar2[2];
  if (((DAT_80571644 == 0x20) || (DAT_80571644 == 0xe)) || (DAT_80571644 == 0x23)) {
    DAT_805715d4 = 0;
  }
  if (DAT_805715d4 == 0) {
    if (DAT_80571630 != 1) {
      if (DAT_80571630 < 1) {
        if (-1 < DAT_80571630) {
          piVar2[3] = 1;
          piVar2 = (int *)FUN_80237fa8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                       param_8);
          return piVar2;
        }
      }
      else if (DAT_80571630 < 3) {
        if (DAT_805715ec == 0) {
          piVar2[3] = 3;
          piVar2 = (int *)FUN_80237184(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                       param_8);
          return piVar2;
        }
        piVar2[3] = 0xc;
        return piVar2;
      }
    }
    piVar2 = (int *)FUN_80237184(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return piVar2;
  }
  if (DAT_805715d4 == 4) {
    piVar2[3] = 5;
    DAT_80571630 = 1;
    if (DAT_805715e4 != 0) {
      DAT_805715d4 = 0;
      DAT_80571630 = 1;
      return piVar2;
    }
    if (DAT_805715e8 == 0) {
      DAT_805715e4 = 1;
      FUN_8022671c((undefined4 *)&DAT_804e5bc0);
      uVar3 = FUN_802302b4();
      piVar2 = (int *)FUN_802269ec(&DAT_804e5bc0,0x10624dd3,0,uVar3,0,(DAT_800000f8 / 4000) * 100,
                                   &LAB_80237c5c);
      DAT_805715d4 = 0;
      return piVar2;
    }
    DAT_805715d4 = 0;
    DAT_80571630 = 1;
    return piVar2;
  }
  if (DAT_805715d4 < 4) {
    if (DAT_805715d4 == 2) {
      piVar2[3] = 0xb;
      DAT_80571630 = 1;
      if (DAT_805715e4 != 0) {
        DAT_805715d4 = 0;
        DAT_80571630 = 1;
        return piVar2;
      }
      if (DAT_805715e8 == 0) {
        DAT_805715e4 = 1;
        FUN_8022671c((undefined4 *)&DAT_804e5bc0);
        uVar3 = FUN_802302b4();
        piVar2 = (int *)FUN_802269ec(&DAT_804e5bc0,0x10624dd3,0,uVar3,0,(DAT_800000f8 / 4000) * 100,
                                     &LAB_80237c5c);
        DAT_805715d4 = 0;
        return piVar2;
      }
      DAT_805715d4 = 0;
      DAT_80571630 = 1;
      return piVar2;
    }
    if (1 < DAT_805715d4) {
      piVar2[3] = 4;
      DAT_80571630 = 1;
      if (DAT_805715e4 != 0) {
        DAT_805715d4 = 0;
        DAT_80571630 = 1;
        return piVar2;
      }
      if (DAT_805715e8 == 0) {
        DAT_805715e4 = 1;
        FUN_8022671c((undefined4 *)&DAT_804e5bc0);
        uVar3 = FUN_802302b4();
        piVar2 = (int *)FUN_802269ec(&DAT_804e5bc0,0x10624dd3,0,uVar3,0,(DAT_800000f8 / 4000) * 100,
                                     &LAB_80237c5c);
        DAT_805715d4 = 0;
        return piVar2;
      }
      DAT_805715d4 = 0;
      DAT_80571630 = 1;
      return piVar2;
    }
    if (DAT_805715d4 < 1) {
      DAT_805715d4 = 0;
      return piVar2;
    }
  }
  else {
    if (7 < DAT_805715d4) {
      DAT_805715d4 = 0;
      return piVar2;
    }
    if (DAT_805715d4 < 6) {
      bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           DAT_8057163c,&LAB_802355ec);
      DAT_805715d4 = 0;
      return (int *)(uint)bVar4;
    }
  }
  piVar2[3] = 3;
  piVar2 = (int *)FUN_80237184(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  DAT_805715d4 = 0;
  return piVar2;
}
