// ===== 801f416c FUN_801f416c =====

undefined4 FUN_801f416c(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = *(int **)(param_1 + 0xfd0);
  uVar3 = 0;
  bVar1 = false;
  if ((piVar2 != *(int **)(param_1 + 0xfd4)) && (piVar2 != (int *)(*(int *)(param_1 + 0xfd8) + 4)))
  {
    bVar1 = true;
  }
  if ((bVar1) && (*piVar2 != *(int *)(param_1 + 0xfd8) + 4)) {
    uVar3 = 1;
  }
  return uVar3;
}
