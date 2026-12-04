// ===== 8005f748 FUN_8005f748 =====

undefined4
FUN_8005f748(undefined8 param_1,double param_2,double param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,undefined4 param_10
            ,undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined8 uVar2;
  
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_80354154;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_80354188;
  }
  else {
    uVar1 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = uVar1 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = uVar1 & *DAT_803541a8;
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354140;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354174;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541a8;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = DAT_8035415c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = DAT_80354190;
      }
      else {
        uVar1 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = uVar1 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = uVar1 & *DAT_803541a8;
      }
      else {
        uVar1 = 0;
      }
      if (uVar1 == 0) {
        if (DAT_803541bc == 0) {
          uVar1 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar1 = DAT_80354144;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar1 = DAT_80354178;
        }
        else {
          uVar1 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar1 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar1 = uVar1 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar1 = uVar1 & *DAT_803541a8;
        }
        else {
          uVar1 = 0;
        }
        if (uVar1 == 0) {
          if (DAT_803541bc == 0) {
            uVar1 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar1 = DAT_80354160;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar1 = DAT_80354194;
          }
          else {
            uVar1 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar1 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar1 = uVar1 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar1 = uVar1 & *DAT_803541a8;
          }
          else {
            uVar1 = 0;
          }
          if (uVar1 == 0) goto LAB_8005fad8;
        }
        FUN_80173430();
        goto LAB_8005fad8;
      }
    }
  }
  FUN_80173424();
LAB_8005fad8:
  FUN_80173094();
  if (DAT_804c093c == '\b') {
    FUN_80173088();
    *(undefined4 *)(param_9 + 0xc) = 1;
    DAT_804863d8[0x27] = DAT_804863d8[0x27] & 0xbfffffff;
    FUN_800b872c(-0x7fb79258);
    FUN_80067334(DAT_804863d8);
  }
  uVar2 = FUN_8005df48(param_9,0x180);
  FUN_8005df40(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x180,param_11,
               param_12,param_13,param_14,param_15,param_16);
  return 1;
}
