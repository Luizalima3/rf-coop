// ===== 80137dbc FUN_80137dbc =====

void FUN_80137dbc(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_2 + 0x3ec);
  (**(code **)(*(int *)(param_1 + 0x28) + 0x10))();
  uVar1 = *(uint *)(param_1 + 0x34);
  if (iVar3 != *(int *)(param_2 + 0x3ec)) goto LAB_80138044;
  uVar4 = uVar1;
  if ((DAT_803541cc & 8) == 0) {
    if ((DAT_803541c8 & 2) == 0) {
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = DAT_80354138;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = DAT_8035416c;
      }
      else {
        uVar2 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = uVar2 & *DAT_803541a4;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar2 & *DAT_803541b4;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 != 0) goto LAB_80137ec8;
    }
    if ((DAT_803541cc & 2) == 0) {
      if ((DAT_803541c8 & 8) == 0) {
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = DAT_8035413c;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = DAT_80354170;
        }
        else {
          uVar2 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = uVar2 & *DAT_803541a4;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = uVar2 & *DAT_803541b4;
        }
        else {
          uVar2 = 0;
        }
        if (uVar2 != 0) goto LAB_80137fe0;
      }
    }
    else {
LAB_80137fe0:
      if (5 < *(int *)(param_1 + 0x110)) {
        uVar2 = *(int *)(param_1 + 0x110) - 5;
        uVar4 = uVar1 + *(int *)(param_1 + 8);
        if ((int)uVar2 <= (int)uVar4) {
          uVar4 = uVar2 & ~((int)~(uVar1 - uVar2 | uVar2 - uVar1) >> 0x1f);
        }
        if ((int)(uVar4 - uVar1) < 1) {
          FUN_80190bd8(param_1 + 0x44);
        }
        else {
          FUN_80190b84(param_1 + 0x44,uVar4 - uVar1);
        }
        FUN_8010a75c(-0x7fb46260,1);
      }
    }
  }
  else {
LAB_80137ec8:
    if (5 < *(int *)(param_1 + 0x110)) {
      uVar4 = uVar1 - *(int *)(param_1 + 8);
      if ((int)uVar4 < 0) {
        uVar4 = *(int *)(param_1 + 0x110) - 5U & ~((int)(-uVar1 | uVar1) >> 0x1f);
      }
      if ((int)(uVar1 - uVar4) < 1) {
        FUN_80190be4((int *)(param_1 + 0x44));
      }
      else {
        FUN_80190b30(param_1 + 0x44,uVar1 - uVar4);
      }
      FUN_8010a75c(-0x7fb46260,1);
    }
  }
  *(uint *)(param_1 + 0x34) = uVar4;
LAB_80138044:
  FUN_80138374(param_1);
  return;
}
