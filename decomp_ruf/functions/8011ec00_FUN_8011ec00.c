// ===== 8011ec00 FUN_8011ec00 =====

void FUN_8011ec00(int param_1,undefined4 param_2)

{
  if (*(int **)(param_1 + 0x50) != (int *)0x0) {
    FUN_802f5fd8(*(int **)(param_1 + 0x50),0);
  }
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  FUN_8011ea5c(param_1,param_2);
  *(undefined4 *)(param_1 + 0x5c) = 1;
  return;
}
