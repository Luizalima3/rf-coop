// ===== 8012d244 FUN_8012d244 =====

void FUN_8012d244(int param_1)

{
  uint uVar1;
  
  if ((DAT_803541cc & 1) != 0) {
LAB_8012d31c:
    uVar1 = FUN_801f1144(*(int *)(param_1 + 0x814));
    if (uVar1 == 0) {
      return;
    }
    FUN_800f8544((int *)(param_1 + 0x7cc),0);
    if (*(int *)(param_1 + 0xc) < 2) {
      return;
    }
    FUN_8010a75c(-0x7fb46260,8);
    return;
  }
  if ((DAT_803541c8 & 4) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354130;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354164;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_8012d31c;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) {
      return;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354134;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354168;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      return;
    }
  }
  uVar1 = FUN_801f1144(*(int *)(param_1 + 0x814));
  if ((uVar1 != 0) && (FUN_800f8544((int *)(param_1 + 0x7cc),1), 1 < *(int *)(param_1 + 0xc))) {
    FUN_8010a75c(-0x7fb46260,8);
  }
  return;
}
