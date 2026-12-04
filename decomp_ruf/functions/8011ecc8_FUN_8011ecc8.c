// ===== 8011ecc8 FUN_8011ecc8 =====

undefined4 FUN_8011ecc8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((*(int **)(param_1 + 0x50) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x50) + 0x14))(), iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
