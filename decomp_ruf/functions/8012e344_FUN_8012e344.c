// ===== 8012e344 FUN_8012e344 =====

undefined4 FUN_8012e344(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x58);
  (**(code **)(*(int *)(iVar2 + 0x28) + 0xc))(iVar2,*(int *)(param_1 + 0x1c) + 0x98);
  iVar2 = *(int *)(param_1 + 0x1c) + 0x98;
  uVar3 = FUN_8012d718(*(int *)(*(int *)(param_1 + 0x1c) + 0x58),iVar2);
  FUN_80119ffc(iVar2,uVar3);
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_80354148;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_8035417c;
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
  if (uVar1 != 0) {
    iVar2 = *(int *)(DAT_80571398 + 0x1a0);
    if ((iVar2 < 0) || (0x45 < iVar2)) {
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      iVar2 = FUN_800c8794(-0x7fb63b00,iVar2);
      if (iVar2 < 0xab) {
        FUN_8014b8f0(*(int *)(param_1 + 0x1c) + 0x4a0);
        FUN_8010a75c(-0x7fb46260,6);
      }
      else {
        FUN_8010a75c(-0x7fb46260,4);
      }
    }
  }
  iVar2 = FUN_800f857c((int *)(param_1 + 0x20),1);
  if (iVar2 == 0) {
    FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x5c),2);
  }
  return 1;
}
