// ===== 8011eddc FUN_8011eddc =====

undefined4 FUN_8011eddc(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0x5c) != 0) {
    FUN_8011ea88(*(int *)(param_1 + 0x1c),2);
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x5c) = 0;
  }
  return 1;
}
