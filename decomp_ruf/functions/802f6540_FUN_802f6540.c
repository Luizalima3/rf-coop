// ===== 802f6540 FUN_802f6540 =====

undefined4 FUN_802f6540(int param_1)

{
  if (*(int *)(param_1 + 0x7c) == 1) {
    return 1;
  }
  if (*(int *)(param_1 + 0x7c) == 2) {
    return 1;
  }
  return 0;
}
