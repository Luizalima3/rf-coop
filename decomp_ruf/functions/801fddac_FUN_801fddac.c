// ===== 801fddac FUN_801fddac =====

bool FUN_801fddac(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_800f84d0((int *)(param_1 + 0xd0));
  if (iVar2 == 1) {
    return false;
  }
  if ((DAT_803541cc & 2) == 0) {
    if ((DAT_803541c8 & 8) != 0) {
      return false;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_8035413c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354170;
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
      return false;
    }
  }
  iVar2 = FUN_801f416c(-0x7fb21eb4);
  return iVar2 != 0;
}
