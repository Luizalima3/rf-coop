// ===== 801be300 FUN_801be300 =====

void FUN_801be300(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x28);
  if (piVar3 != (int *)0x0) {
    iVar1 = FUN_801be2f4(param_1);
    uVar2 = FUN_801894d8(piVar3,*(int *)(iVar1 + 0x3ec));
    iVar1 = FUN_801be2f4(param_1);
    FUN_80119ffc(iVar1,uVar2);
  }
  return;
}
