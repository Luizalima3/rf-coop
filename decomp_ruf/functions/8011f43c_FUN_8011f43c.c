// ===== 8011f43c FUN_8011f43c =====

undefined4 FUN_8011f43c(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x4c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_802f70e0(iVar1);
  }
  if (uVar2 == 0) {
    iVar1 = *(int *)(param_1 + 0x1c);
    piVar3 = *(int **)(iVar1 + 0x4c);
    if (piVar3 != (int *)0x0) {
      FUN_802f5fd8(piVar3,0);
      *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
    }
    iVar1 = *(int *)(param_1 + 0x1c);
    if (*(int *)(iVar1 + 0xc) == -1) {
      FUN_8011f1d8(iVar1,1);
    }
    else {
      FUN_8011f1d8(iVar1,0);
    }
  }
  return 1;
}
