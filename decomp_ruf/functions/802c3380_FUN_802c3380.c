// ===== 802c3380 FUN_802c3380 =====

void FUN_802c3380(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar2 = FUN_80255a0c();
  iVar7 = 0;
  pcVar8 = *(char **)(*(int *)(iVar2 + 4) + 0xc);
  iVar1 = *(int *)(*(int *)(iVar2 + 4) + 0x28);
  pcVar4 = pcVar8;
  while( true ) {
    if ((*pcVar4 == '\0') || (*pcVar4 == ',')) break;
    iVar7 = iVar7 + 1;
    pcVar4 = pcVar4 + 1;
  }
  iVar3 = FUN_802c2510();
  *(int *)(iVar2 + 0xb0) = iVar3;
  FUN_8025bdf4(iVar3,(int)pcVar8,iVar7);
  iVar3 = 0;
  pcVar9 = pcVar8 + iVar7 + 1;
  *(undefined1 *)(*(int *)(iVar2 + 0xb0) + iVar7) = 0;
  pcVar4 = pcVar9;
  while( true ) {
    if ((*pcVar4 == '\0') || (*pcVar4 == ',')) break;
    iVar3 = iVar3 + 1;
    pcVar4 = pcVar4 + 1;
  }
  iVar7 = FUN_802c2510();
  *(int *)(iVar2 + 0xb4) = iVar7;
  FUN_8025bdf4(iVar7,(int)pcVar9,iVar3);
  *(undefined1 *)(*(int *)(iVar2 + 0xb4) + iVar3) = 0;
  iVar5 = 0;
  iVar6 = 0;
  iVar7 = iVar2;
  while( true ) {
    if ((pcVar9[iVar5 + iVar3] == '\0') || (pcVar8 + iVar1 <= pcVar9 + iVar5 + iVar3)) break;
    if (pcVar9[iVar5 + iVar3] == ',') {
      if ((pcVar9 + iVar5 + iVar3)[1] == '1') {
        *(undefined4 *)(iVar7 + 0xa0) = 1;
      }
      else {
        *(undefined4 *)(iVar7 + 0xa0) = 0;
      }
      iVar7 = iVar7 + 4;
      iVar6 = iVar6 + 1;
    }
    iVar5 = iVar5 + 1;
  }
  *(int *)(iVar2 + 0xc) = iVar6;
  *(int *)(iVar2 + 0x10) = iVar6 * 3;
  FUN_80255a58();
  return;
}
