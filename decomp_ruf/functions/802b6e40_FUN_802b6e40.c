// ===== 802b6e40 FUN_802b6e40 =====

uint FUN_802b6e40(char *param_1,uint param_2,char *param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auStack_38 [2];
  undefined1 auStack_36 [14];
  undefined1 auStack_28 [2];
  undefined1 auStack_26 [22];
  
  if (param_2 == param_4) {
    if (param_2 == 2) {
      uVar2 = 0;
      if ((*param_1 == *param_3) && (param_1[1] == param_3[1])) {
        uVar2 = 1;
      }
    }
    else if (param_2 == 4) {
      uVar2 = 0;
      if ((((*param_1 == *param_3) && (param_1[1] == param_3[1])) && (param_1[2] == param_3[2])) &&
         (param_1[3] == param_3[3])) {
        uVar2 = 1;
      }
    }
    else {
      uVar1 = FUN_802592d8((int)param_1,(int)param_3,param_2);
      uVar2 = countLeadingZeros(uVar1);
      uVar2 = uVar2 >> 5 & 0xff;
    }
  }
  else if (param_4 < param_2) {
    if (param_2 == 4) {
      uVar2 = 0;
      if (((*param_1 == '\0') && (param_1[1] == '\0')) &&
         ((param_1[2] == *param_3 && (param_1[3] == param_3[1])))) {
        uVar2 = 1;
      }
    }
    else {
      FUN_80004338((uint)auStack_28,(uint)param_1,0x10);
      FUN_80004338((uint)auStack_38,0x80348580,0x10);
      if (param_4 == 4) {
        FUN_80004338((uint)auStack_38,(uint)param_3,4);
      }
      else {
        FUN_80004338((uint)auStack_36,(uint)param_3,param_4);
      }
      uVar1 = FUN_802592d8((int)auStack_28,(int)auStack_38,0x10);
      uVar2 = countLeadingZeros(uVar1);
      uVar2 = uVar2 >> 5 & 0xff;
    }
  }
  else if (param_4 == 4) {
    uVar2 = 0;
    if (((*param_3 == '\0') && (param_3[1] == '\0')) &&
       ((param_3[2] == *param_1 && (param_3[3] == param_1[1])))) {
      uVar2 = 1;
    }
  }
  else {
    FUN_80004338((uint)auStack_38,(uint)param_3,0x10);
    FUN_80004338((uint)auStack_28,0x80348580,0x10);
    if (param_2 == 4) {
      FUN_80004338((uint)auStack_28,(uint)param_1,4);
    }
    else {
      FUN_80004338((uint)auStack_26,(uint)param_1,param_2);
    }
    uVar1 = FUN_802592d8((int)auStack_28,(int)auStack_38,0x10);
    uVar2 = countLeadingZeros(uVar1);
    uVar2 = uVar2 >> 5 & 0xff;
  }
  return uVar2;
}
