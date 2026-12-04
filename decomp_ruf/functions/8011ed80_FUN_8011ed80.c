// ===== 8011ed80 FUN_8011ed80 =====

undefined4 FUN_8011ed80(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0x50) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc) = 0xffffffff;
    FUN_8011ea88(*(int *)(param_1 + 0x1c),3);
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x5c) = 0;
  }
  return 1;
}
