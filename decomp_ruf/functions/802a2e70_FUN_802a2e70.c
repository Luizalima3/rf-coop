// ===== 802a2e70 FUN_802a2e70 =====

void FUN_802a2e70(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined2 extraout_r4;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  
  uVar1 = FUN_80255a08();
  puVar5 = &DAT_80540618;
  if (DAT_80540a18 != '\0') {
    iVar4 = 0;
    do {
      iVar2 = FUN_802592d8(uVar1,(int)(puVar5 + 1),6);
      if (iVar2 == 0) break;
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 0x34;
    } while (iVar4 < 0x10);
    if (iVar4 == 0x10) {
      pcVar3 = &DAT_80540618;
      iVar6 = 2;
      iVar2 = 0;
      do {
        iVar4 = iVar2;
        if (((((*pcVar3 == '\0') || (iVar4 = iVar2 + 1, pcVar3[0x34] == '\0')) ||
             (iVar4 = iVar2 + 2, pcVar3[0x68] == '\0')) ||
            ((iVar4 = iVar2 + 3, pcVar3[0x9c] == '\0' || (iVar4 = iVar2 + 4, pcVar3[0xd0] == '\0')))
            ) || ((iVar4 = iVar2 + 5, pcVar3[0x104] == '\0' ||
                  ((iVar4 = iVar2 + 6, pcVar3[0x138] == '\0' ||
                   (iVar4 = iVar2 + 7, pcVar3[0x16c] == '\0')))))) break;
        pcVar3 = pcVar3 + 0x1a0;
        iVar4 = iVar2 + 8;
        iVar6 = iVar6 + -1;
        iVar2 = iVar4;
      } while (iVar6 != 0);
    }
    if (iVar4 != 0x10) {
      iVar2 = iVar4 * 0x34;
      if ((&DAT_80540618)[iVar2] == '\0') {
        (&DAT_80540618)[iVar2] = 1;
        FUN_80004338((uint)(&DAT_80540619 + iVar2),uVar1,6);
        (&DAT_80540622)[iVar2] = 0;
        (&DAT_80540624)[iVar2] = 0;
      }
      *(undefined2 *)(iVar2 + -0x7fabf9e0) = extraout_r4;
      *param_3 = (char)iVar4;
    }
  }
  FUN_80255a54();
  return;
}
