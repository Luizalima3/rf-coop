// ===== 801fba5c FUN_801fba5c =====

undefined4 FUN_801fba5c(int param_1)

{
  uint uVar1;
  char cVar3;
  int iVar2;
  undefined4 uVar4;
  
  uVar4 = 0;
  if ((DAT_803541cc & 8) == 0) {
    if ((DAT_803541c8 & 2) != 0) goto LAB_801fbb54;
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354138;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_8035416c;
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
    if (uVar1 == 0) goto LAB_801fbb54;
  }
  cVar3 = FUN_801f412c(-0x7fb21eb4);
  if (cVar3 != '\0') {
    uVar4 = 1;
  }
LAB_801fbb54:
  iVar2 = FUN_800f84d0((int *)(param_1 + 0xd8));
  if (iVar2 == 1) {
    uVar4 = 0;
  }
  return uVar4;
}
