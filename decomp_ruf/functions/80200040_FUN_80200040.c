// ===== 80200040 FUN_80200040 =====

void FUN_80200040(int param_1)

{
  if (*(int *)(param_1 + 0x68) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x68) + 0x28) + 0x20))();
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_802014e8(*(int *)(param_1 + 0x28));
  }
  return;
}
