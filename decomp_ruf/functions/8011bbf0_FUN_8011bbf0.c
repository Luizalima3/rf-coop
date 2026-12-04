// ===== 8011bbf0 FUN_8011bbf0 =====

void FUN_8011bbf0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x4c);
  uVar1 = FUN_8011ba70();
  if ((0 < iVar2) && (*(int *)(param_1 + 0x54) != 0)) {
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  return;
}
