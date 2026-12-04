// ===== 8011e288 FUN_8011e288 =====

void FUN_8011e288(int param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  *(int *)(param_2 + 0x18) = param_1;
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x14) != 0) {
    *(int *)(*(int *)(param_1 + 0x14) + 0x18) = param_2;
  }
  *(int *)(param_1 + 0x14) = param_2;
  return;
}
