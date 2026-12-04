// ===== 802014e8 FUN_802014e8 =====

void FUN_802014e8(int param_1)

{
  FUN_800f8f10(*(int **)(param_1 + 0x3c),*(int **)(param_1 + 0x38),1);
  if (*(int *)(param_1 + 0x2c) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x2c) + 0x28) + 0x20))();
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x30) + 0x28) + 0x20))();
  }
  return;
}
