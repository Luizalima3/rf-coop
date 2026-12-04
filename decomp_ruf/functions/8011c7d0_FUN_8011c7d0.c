// ===== 8011c7d0 FUN_8011c7d0 =====

uint FUN_8011c7d0(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x18) < 1) {
    return 0;
  }
  uVar1 = FUN_802edce4(**(int **)(param_1 + 0x10));
  return uVar1;
}
