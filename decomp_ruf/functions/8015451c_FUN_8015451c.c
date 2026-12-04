// ===== 8015451c FUN_8015451c =====

void FUN_8015451c(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  
  iVar3 = FUN_80255a0c();
  pcVar5 = (char *)(iVar3 + 0x80);
  iVar3 = 2;
  while( true ) {
    bVar2 = false;
    if (*pcVar5 != '\0') {
      bVar1 = true;
      if ((*(int *)(pcVar5 + 4) != 0) && (uVar4 = FUN_80153c3c((int)pcVar5), uVar4 != 0)) {
        bVar1 = false;
      }
      if (bVar1) {
        bVar2 = true;
      }
    }
    if (bVar2) break;
    iVar3 = iVar3 + -1;
    pcVar5 = pcVar5 + -0x3c;
    if (iVar3 < 0) {
LAB_801545b0:
      FUN_80255a58();
      return;
    }
  }
  FUN_80153cfc((int)pcVar5);
  goto LAB_801545b0;
}
