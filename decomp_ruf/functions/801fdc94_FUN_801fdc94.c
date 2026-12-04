// ===== 801fdc94 FUN_801fdc94 =====

bool FUN_801fdc94(int param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  
  iVar2 = FUN_800f84d0((int *)(param_1 + 0xd0));
  if (iVar2 == 1) {
    return false;
  }
  if ((DAT_803541cc & 8) == 0) {
    if ((DAT_803541c8 & 2) != 0) {
      return false;
    }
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
    if (uVar1 == 0) {
      return false;
    }
  }
  cVar3 = FUN_801f412c(-0x7fb21eb4);
  return cVar3 != '\0';
}
