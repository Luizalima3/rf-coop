// ===== 8011c82c FUN_8011c82c =====

void FUN_8011c82c(int param_1)

{
  FUN_8011c20c(*(int *)(param_1 + 0x34),1);
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_8000443c(param_1,0,0x30);
  return;
}
