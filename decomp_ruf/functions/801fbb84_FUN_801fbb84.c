// ===== 801fbb84 FUN_801fbb84 =====

undefined4 FUN_801fbb84(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((DAT_803541cc & 2) == 0) {
    if ((DAT_803541c8 & 8) != 0) goto LAB_801fbc7c;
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
    if (uVar1 == 0) goto LAB_801fbc7c;
  }
  iVar2 = FUN_801f416c(-0x7fb21eb4);
  if (iVar2 != 0) {
    uVar3 = 1;
  }
LAB_801fbc7c:
  iVar2 = FUN_800f84d0((int *)(param_1 + 0xd8));
  if (iVar2 == 1) {
    uVar3 = 0;
  }
  return uVar3;
}
