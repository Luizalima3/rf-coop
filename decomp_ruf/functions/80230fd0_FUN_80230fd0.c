// ===== 80230fd0 FUN_80230fd0 =====

int FUN_80230fd0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  uint uVar2;
  int *piVar3;
  uint in_r8;
  int in_r9;
  undefined4 in_r10;
  int iVar4;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  undefined8 extraout_f1_05;
  undefined8 uVar5;
  
  iVar4 = 0;
  if (DAT_80571550 != 0) {
    DAT_80571554 = 1;
    DAT_8057155c = param_9;
    return param_9;
  }
  iVar1 = param_9;
  DAT_8057155c = param_9;
  if (DAT_80571558 == 0) {
    switch(DAT_80570a98) {
    case 0:
      DAT_80570a98 = 1;
      break;
    case 1:
      if (param_9 == -10) {
        DAT_80571558 = 1;
        FUN_8022671c((undefined4 *)&DAT_804e0da0);
        iVar4 = FUN_8022697c(&DAT_804e0da0,extraout_r4,0,DAT_800000f8 >> 2,&LAB_80230fc4);
        return iVar4;
      }
      if (param_9 != 0) {
        DAT_80570a98 = 7;
        DAT_8057154c = 1;
        return 1;
      }
      if (DAT_80571548 == 0) {
        DAT_80570a98 = 2;
      }
      else {
        DAT_80570a98 = 4;
      }
      break;
    case 2:
      if (param_9 == 0x80) {
        DAT_80571548 = 1;
        DAT_80571564 = DAT_804e0d84;
        DAT_80571560 = DAT_804e0d80;
        DAT_80570a98 = 3;
        iVar1 = DAT_804e0d80;
      }
      else {
        DAT_8057154c = 1;
        DAT_80570a98 = 6;
        iVar1 = 1;
      }
      break;
    case 3:
      if (param_9 == 0) {
        DAT_80570a98 = 4;
      }
      else {
        DAT_8057154c = 1;
        DAT_80570a98 = 6;
        iVar1 = 1;
      }
      break;
    case 4:
      DAT_80570a98 = 5;
      break;
    case 5:
      if (param_9 == 0x80) {
        uVar5 = FUN_8023029c();
        in_r8 = (uint)uVar5 - DAT_80571564;
        uVar2 = (DAT_800000f8 >> 2) * 300;
        iVar1 = uVar2 - in_r8;
        in_r9 = DAT_80571560;
        param_1 = extraout_f1;
        if (((uint)((ulonglong)(DAT_800000f8 >> 2) * 300 >> 0x20) ^ 0x80000000) <
            (uint)(uVar2 < in_r8) +
            ((int)((ulonglong)uVar5 >> 0x20) - ((uint)((uint)uVar5 < DAT_80571564) + DAT_80571560) ^
            0x80000000)) {
          DAT_80570a98 = 6;
        }
        else {
          DAT_80570a98 = 3;
        }
      }
      else {
        DAT_8057154c = 1;
        DAT_80570a98 = 6;
        iVar1 = 1;
      }
      break;
    case 6:
      if (DAT_8057154c != 0) {
        DAT_80570a98 = 7;
        return param_9;
      }
      if (param_9 != 0) {
        DAT_80570a98 = 7;
        DAT_8057154c = 1;
        return 7;
      }
      DAT_80571560 = DAT_804e0d80;
      DAT_80571564 = DAT_804e0d84;
      DAT_80570a98 = 1;
      iVar1 = DAT_804e0d80;
      break;
    default:
      DAT_80570a98 = 7;
      DAT_8057154c = 1;
      return 7;
    }
  }
  DAT_80571558 = 0;
  if (DAT_80570a98 == 4) {
    FUN_8022671c((undefined4 *)&DAT_804e0da0);
    iVar1 = FUN_8022697c(&DAT_804e0da0,0,(int)((ulonglong)(DAT_800000f8 >> 2) * 0x3c >> 0x20),
                         (DAT_800000f8 >> 2) * 0x3c,&LAB_80230fc4);
    param_1 = extraout_f1_03;
  }
  else if (DAT_80570a98 < 4) {
    if (DAT_80570a98 == 2) {
      iVar1 = FUN_802711b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           &DAT_804e0dd0,&DAT_804e0d20,0x80,FUN_80230fd0,-0x7fb1f1a4);
      iVar4 = iVar1;
      param_1 = extraout_f1_01;
    }
    else if (DAT_80570a98 < 2) {
      if (0 < DAT_80570a98) {
        iVar1 = FUN_80271b7c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s__title_00000001_00000002_data_pl_80386a48,&DAT_804e0dd0,3,
                             FUN_80230fd0,-0x7fb1f1a4,in_r8,in_r9,in_r10);
        iVar4 = iVar1;
        param_1 = extraout_f1_00;
      }
    }
    else {
      iVar1 = FUN_80271308(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           &DAT_804e0dd0,0,0,FUN_80230fd0,-0x7fb1f1a4);
      iVar4 = iVar1;
      param_1 = extraout_f1_02;
    }
  }
  else if (DAT_80570a98 == 6) {
    iVar1 = FUN_80271d50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)&DAT_804e0dd0,FUN_80230fd0,-0x7fb1f1a4);
    iVar4 = iVar1;
  }
  else if (DAT_80570a98 < 6) {
    uVar5 = FUN_8023029c();
    DAT_804e0d80 = (int)((ulonglong)uVar5 >> 0x20);
    DAT_804e0d84 = (uint)uVar5;
    piVar3 = &DAT_804e0d24;
    DAT_804e0d20 = 0;
    iVar4 = 0x1f;
    do {
      iVar1 = *piVar3;
      piVar3 = piVar3 + 1;
      DAT_804e0d20 = DAT_804e0d20 + iVar1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar1 = FUN_80271290(extraout_f1_04,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_804e0dd0,&DAT_804e0d20,0x80,FUN_80230fd0,-0x7fb1f1a4);
    iVar4 = iVar1;
    param_1 = extraout_f1_05;
  }
  if (iVar4 == 0) {
    DAT_8057155c = iVar4;
    return iVar1;
  }
  if (iVar4 == -3) {
    FUN_8022671c((undefined4 *)&DAT_804e0da0);
    iVar1 = FUN_8022697c(&DAT_804e0da0,extraout_r4_00,0,DAT_800000f8 >> 2,&LAB_80230fc4);
    DAT_80571558 = 1;
    DAT_8057155c = iVar4;
    return iVar1;
  }
  DAT_8057154c = 1;
  if (DAT_80570a98 != 4) {
    if (DAT_80570a98 < 4) {
      if (1 < DAT_80570a98) {
LAB_802313fc:
        DAT_80570a98 = 6;
        iVar4 = FUN_80271d50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (undefined4 *)&DAT_804e0dd0,FUN_80230fd0,-0x7fb1f1a4);
        if (iVar4 == -3) {
          DAT_80571558 = 1;
          FUN_8022671c((undefined4 *)&DAT_804e0da0);
          iVar1 = FUN_8022697c(&DAT_804e0da0,extraout_r4_01,0,DAT_800000f8 >> 2,&LAB_80230fc4);
          DAT_8057155c = iVar4;
          return iVar1;
        }
        DAT_8057155c = iVar4;
        return iVar4;
      }
    }
    else if (DAT_80570a98 < 6) goto LAB_802313fc;
  }
  DAT_8057155c = iVar4;
  DAT_8057154c = 1;
  DAT_80570a98 = 7;
  return 1;
}
