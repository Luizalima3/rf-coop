// ===== 801fac64 FUN_801fac64 =====

bool FUN_801fac64(void)

{
  uint uVar1;
  char cVar2;
  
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
  cVar2 = FUN_801f412c(-0x7fb21eb4);
  return cVar2 != '\0';
}
