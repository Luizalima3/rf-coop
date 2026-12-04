// ===== 8030ce28 FUN_8030ce28 =====

void FUN_8030ce28(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_80255a0c();
  iVar5 = 0;
  for (iVar3 = 0; iVar3 < *(int *)(iVar1 + 0x90); iVar3 = iVar3 + 1) {
    iVar4 = iVar1 + iVar5;
    for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 0x8c); iVar2 = iVar2 + 1) {
      if (*(int **)(iVar4 + 0xc) != (int *)0x0) {
        FUN_802f2724(*(int **)(iVar4 + 0xc));
      }
      iVar4 = iVar4 + 0x10;
    }
    iVar5 = iVar5 + 4;
  }
  FUN_80255a58();
  return;
}
