// ===== 801546a4 FUN_801546a4 =====

void FUN_801546a4(int param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar5 = (char *)(param_1 + 0x80);
  iVar4 = 2;
  do {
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
    if ((bVar2) && (*(int *)(pcVar5 + 4) == 0)) {
      *pcVar5 = '\0';
      pcVar5[4] = '\0';
      pcVar5[5] = '\0';
      pcVar5[6] = '\0';
      pcVar5[7] = '\0';
      pcVar5[0x30] = -1;
      pcVar5[0x31] = -1;
      pcVar5[0x32] = -1;
      pcVar5[0x33] = -1;
    }
    iVar4 = iVar4 + -1;
    pcVar5 = pcVar5 + -0x3c;
  } while (-1 < iVar4);
  return;
}
