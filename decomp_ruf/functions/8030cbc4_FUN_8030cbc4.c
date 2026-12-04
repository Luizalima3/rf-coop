// ===== 8030cbc4 FUN_8030cbc4 =====

void FUN_8030cbc4(void)

{
  int iVar1;
  undefined2 extraout_r4;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_80255a08();
  iVar5 = iVar1;
  for (iVar3 = 0; iVar3 < *(int *)(iVar1 + 0x8c); iVar3 = iVar3 + 1) {
    iVar4 = iVar5;
    for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 0x90); iVar2 = iVar2 + 1) {
      if (*(int **)(iVar4 + 0xc) != (int *)0x0) {
        FUN_802f2664(*(int **)(iVar4 + 0xc),extraout_r4);
      }
      iVar4 = iVar4 + 4;
    }
    iVar5 = iVar5 + 0x10;
  }
  FUN_80255a54();
  return;
}
