// ===== 8011940c FUN_8011940c =====

void FUN_8011940c(int param_1,int param_2)

{
  *(int *)(param_1 + 0x20) = param_2;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 8) = 4;
  return;
}
