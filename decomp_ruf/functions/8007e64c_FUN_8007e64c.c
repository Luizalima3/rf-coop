// ===== 8007e64c FUN_8007e64c =====

void FUN_8007e64c(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  FUN_8006454c(param_1);
  iVar3 = 0;
  for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x328); uVar2 = uVar2 + 1) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x324) + iVar3);
    if ((piVar1 != (int *)0x0) && (piVar1[0x27] < 0)) {
      (**(code **)(*piVar1 + 0x10))();
    }
    iVar3 = iVar3 + 4;
  }
  return;
}
