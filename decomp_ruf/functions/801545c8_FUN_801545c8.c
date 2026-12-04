// ===== 801545c8 FUN_801545c8 =====

int FUN_801545c8(int param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar5 = (char *)(param_1 + 0x80);
  iVar4 = 2;
  while( true ) {
    bVar2 = false;
    if (*pcVar5 != '\0') {
      bVar1 = true;
      if ((*(int *)(pcVar5 + 4) != 0) && (uVar3 = FUN_80153c3c((int)pcVar5), uVar3 != 0)) {
        bVar1 = false;
      }
      if (bVar1) {
        bVar2 = true;
      }
    }
    if (bVar2) break;
    iVar4 = iVar4 + -1;
    pcVar5 = pcVar5 + -0x3c;
    if (iVar4 < 0) {
      return *(int *)(param_1 + 4) + 0xcf4;
    }
  }
  iVar4 = FUN_80153cd4((int)pcVar5);
  return iVar4;
}
