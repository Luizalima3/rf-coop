// ===== 8014261c FUN_8014261c =====

int FUN_8014261c(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0x14;
  if (*(int *)(param_1 + 0x2c) < 2) {
    iVar3 = 0x32;
  }
  if (DAT_80492b98 == '\0') {
    iVar2 = FUN_80081324();
    if (iVar2 == 0) {
      iVar2 = FUN_80081370();
      if (iVar2 == 0) {
        iVar2 = FUN_800813c0();
        if (iVar2 == 0) {
          iVar2 = FUN_800813fc();
          if (iVar2 != 0) {
            iVar3 = iVar3 + 5;
          }
        }
        else {
          iVar3 = iVar3 + 0x14;
        }
      }
      else {
        iVar3 = iVar3 + 0x1e;
      }
    }
    else {
      iVar3 = iVar3 + 10;
    }
  }
  else if (DAT_80492b98 == '\x01') {
    iVar3 = iVar3 + 0x14;
  }
  else if (DAT_80492b98 == '\x02') {
    iVar3 = iVar3 + 0x14;
  }
  if ((DAT_80492c58 & 0x40) != 0) {
    iVar3 = iVar3 + 100;
  }
  if ((((DAT_8049282a < DAT_80492824) || (DAT_8049282b < DAT_80492825)) ||
      (DAT_80492824 < DAT_80492828)) || (DAT_80492825 < DAT_80492829)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    iVar3 = iVar3 + 0x32;
  }
  return iVar3;
}
