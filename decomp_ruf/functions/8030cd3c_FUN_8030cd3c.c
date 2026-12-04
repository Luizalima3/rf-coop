// ===== 8030cd3c FUN_8030cd3c =====

void FUN_8030cd3c(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short asStack_48 [8];
  undefined2 auStack_38 [28];
  
  iVar1 = FUN_80255a04();
  iVar6 = iVar1;
  for (iVar4 = 0; iVar4 < *(int *)(iVar1 + 0x8c); iVar4 = iVar4 + 1) {
    iVar5 = iVar6;
    for (iVar3 = 0; iVar3 < *(int *)(iVar1 + 0x90); iVar3 = iVar3 + 1) {
      piVar2 = *(int **)(iVar5 + 0xc);
      if (piVar2 != (int *)0x0) {
        FUN_8030d198(iVar1,iVar4,iVar3,auStack_38,asStack_48);
        FUN_802f3070();
        if (*(uint *)(iVar1 + 0xb4) < 2) {
          FUN_802f26c4(piVar2,0);
        }
        else {
          FUN_802f26c4(piVar2,1);
          FUN_802f3694(piVar2,asStack_48);
        }
      }
      iVar5 = iVar5 + 4;
    }
    iVar6 = iVar6 + 0x10;
  }
  FUN_80255a50();
  return;
}
