// ===== 8027f9f0 FUN_8027f9f0 =====

void FUN_8027f9f0(int param_1,int param_2,uint param_3)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  
  cVar9 = '\0';
  uVar10 = (&DAT_8050b950)[param_1];
  uVar2 = *(uint *)(uVar10 + 0x974);
  if (param_2 == 0) {
    iVar6 = 0;
    iVar11 = 2;
    do {
      iVar3 = uVar2 + iVar6;
      pcVar1 = (char *)(uVar2 + iVar6);
      iVar7 = iVar6 + 7;
      iVar4 = uVar2 + iVar7;
      iVar8 = iVar6 + 0xe;
      iVar5 = uVar2 + iVar8;
      iVar6 = iVar6 + 0x15;
      cVar9 = cVar9 + *pcVar1 + *(char *)(iVar3 + 1) + *(char *)(iVar3 + 2) + *(char *)(iVar3 + 3) +
              *(char *)(iVar3 + 4) + *(char *)(iVar3 + 5) + *(char *)(iVar3 + 6) +
              *(char *)(uVar2 + iVar7) + *(char *)(iVar4 + 1) + *(char *)(iVar4 + 2) +
              *(char *)(iVar4 + 3) + *(char *)(iVar4 + 4) + *(char *)(iVar4 + 5) +
              *(char *)(iVar4 + 6) + *(char *)(uVar2 + iVar8) + *(char *)(iVar5 + 1) +
              *(char *)(iVar5 + 2) + *(char *)(iVar5 + 3) + *(char *)(iVar5 + 4) +
              *(char *)(iVar5 + 5) + *(char *)(iVar5 + 6);
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    iVar11 = iVar6 + uVar2;
    if (*(char *)(uVar2 + 0x2f) ==
        (char)(cVar9 + *(char *)(uVar2 + iVar6) + *(char *)(iVar11 + 1) + *(char *)(iVar11 + 2) +
               *(char *)(iVar11 + 3) + *(char *)(iVar11 + 4) + 'U')) {
      FUN_80004338(uVar10,uVar2,0x38);
      *(undefined4 *)(uVar10 + (param_3 & 0xff) * 4 + 0x38) = 0;
    }
    else {
      *(undefined4 *)(uVar10 + (param_3 & 0xff) * 4 + 0x38) = 0xfffffffc;
    }
  }
  return;
}
