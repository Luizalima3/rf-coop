// ===== 801211d4 FUN_801211d4 =====

undefined4 FUN_801211d4(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x20) + 4) == 0) {
    FUN_8011e5a0(*(undefined4 **)(param_1 + 0x24),0);
  }
  else {
    FUN_8011e5a0(*(undefined4 **)(param_1 + 0x24),4);
  }
  return 1;
}
