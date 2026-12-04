// ===== 8012537c FUN_8012537c =====

void FUN_8012537c(int param_1)

{
  if (*(int *)(param_1 + 0xc48) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0xc48) + 0x28) + 0x20))();
  }
  if (*(int *)(param_1 + 0xc4c) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0xc4c) + 0x28) + 0x20))();
  }
  FUN_8014b350(param_1 + 0x44c);
  FUN_8011a00c((int *)(param_1 + 0x44));
  FUN_80209064((undefined4 *)(param_1 + 0x5c8));
  (**(code **)(*(int *)(param_1 + 0x7dc) + 0x20))(param_1 + 0x7b4);
  FUN_801911f4((undefined4 *)(param_1 + 0x5e0));
  FUN_8020f078((undefined4 *)(param_1 + 0xb9c));
  FUN_8020f078((undefined4 *)(param_1 + 0xbd4));
  FUN_8020f078((undefined4 *)(param_1 + 0xc0c));
  return;
}
