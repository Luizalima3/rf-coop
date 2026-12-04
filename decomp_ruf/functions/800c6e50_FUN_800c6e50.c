// ===== 800c6e50 FUN_800c6e50 =====

undefined4 FUN_800c6e50(void)

{
  uint uVar1;
  
  if (DAT_805711ec == 0) {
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
      uVar1 = uVar1 & *DAT_8035419c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541ac;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) {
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
        if ((uVar1 == 0) && (uVar1 = FUN_800a8624(0xffffffff), uVar1 == 0)) {
          return 0;
        }
      }
      return 1;
    }
  }
  return 0;
}
