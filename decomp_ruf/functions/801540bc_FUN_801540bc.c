// ===== 801540bc FUN_801540bc =====

undefined4 FUN_801540bc(int param_1,undefined4 *param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar5 = (char *)(param_1 + 8);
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
  FUN_80153d18(pcVar5,param_2);
  return 1;
}
