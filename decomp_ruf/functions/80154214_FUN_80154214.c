// ===== 80154214 FUN_80154214 =====

undefined4 FUN_80154214(int param_1,int param_2)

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
    if ((bVar2) &&
       ((pcVar5[0x2c] != '\0' || (*(int *)(pcVar5 + 0x14) - *(int *)(pcVar5 + 0x1c) < param_2))))
    break;
    iVar4 = iVar4 + -1;
    pcVar5 = pcVar5 + -0x3c;
    if (iVar4 < 0) {
      return 1;
    }
  }
  return 0;
}
