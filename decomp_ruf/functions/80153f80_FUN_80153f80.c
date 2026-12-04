// ===== 80153f80 FUN_80153f80 =====

undefined4 FUN_80153f80(int param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar5 = (char *)(param_1 + 8);
  iVar4 = 0;
  pcVar6 = pcVar5;
  while( true ) {
    bVar2 = false;
    if (*pcVar6 != '\0') {
      bVar1 = true;
      if ((*(int *)(pcVar6 + 4) != 0) && (uVar3 = FUN_80153c3c((int)pcVar6), uVar3 != 0)) {
        bVar1 = false;
      }
      if (bVar1) {
        bVar2 = true;
      }
    }
    if ((bVar2) && (*(int **)(pcVar6 + 4) == param_2)) break;
    iVar4 = iVar4 + 1;
    pcVar6 = pcVar6 + 0x3c;
    if (2 < iVar4) {
      iVar4 = 0;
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
        if (!bVar2) break;
        iVar4 = iVar4 + 1;
        pcVar5 = pcVar5 + 0x3c;
        if (2 < iVar4) {
          return 0;
        }
      }
      FUN_80153d58(pcVar5,param_2);
      return 1;
    }
  }
  return 0;
}
