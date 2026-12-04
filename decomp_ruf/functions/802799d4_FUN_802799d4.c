// ===== 802799d4 FUN_802799d4 =====

void FUN_802799d4(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  
  uVar1 = FUN_80255a0c();
  uVar1 = FUN_802893e0(uVar1);
  iVar3 = 0;
  iVar5 = 0;
  pcVar4 = &DAT_80571af0;
  do {
    iVar2 = FUN_802592d8((int)(&DAT_8050fb0d + iVar5),uVar1,6);
    if ((iVar2 == 0) && (*pcVar4 == '\0')) {
      (&DAT_80571af0)[iVar3] = 1;
      goto LAB_80279abc;
    }
    iVar3 = iVar3 + 1;
    pcVar4 = pcVar4 + 1;
    iVar5 = iVar5 + 0x46;
  } while (iVar3 < 4);
  iVar3 = 0;
  pcVar4 = &DAT_80571af0;
  iVar5 = 4;
  do {
    if (*pcVar4 == '\0') {
      (&DAT_80571af0)[iVar3] = 1;
      FUN_80004338((uint)(&DAT_8050f851 + (iVar3 + 10) * 0x46),uVar1,6);
      DAT_80571af9 = 1;
      break;
    }
    pcVar4 = pcVar4 + 1;
    iVar3 = iVar3 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
LAB_80279abc:
  FUN_80255a58();
  return;
}
