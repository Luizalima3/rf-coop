// ===== 8011f330 FUN_8011f330 =====

undefined4 FUN_8011f330(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  bVar1 = false;
  piVar2 = *(int **)(*(int *)(param_1 + 0x1c) + 0x4c);
  if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0x14))(), iVar3 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x4c);
    if (iVar3 != 0) {
      FUN_802f5fc0(iVar3);
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x4c);
    if (iVar3 != 0) {
      FUN_802f643c(iVar3,(int)*(float *)(*(int *)(param_1 + 0x1c) + 0x5c));
    }
    FUN_8011f1d8(*(int *)(param_1 + 0x1c),1);
  }
  return 1;
}
