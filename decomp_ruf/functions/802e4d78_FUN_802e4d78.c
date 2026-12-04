// ===== 802e4d78 FUN_802e4d78 =====

void FUN_802e4d78(int param_1)

{
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x14))();
  }
  FUN_802eeedc();
  return;
}
