// ===== 8018cb38 FUN_8018cb38 =====

undefined4 FUN_8018cb38(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*(float *)(DAT_805711cc + 0x58) <= FLOAT_80575308) {
    if (*(float *)(DAT_805711cc + 0x58) < FLOAT_8057530c) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 2;
  }
  uVar1 = FUN_800a8624(0xffffffff);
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
      return uVar2;
    }
  }
  return 3;
}
