// ===== 8015a388 FUN_8015a388 =====

undefined4 FUN_8015a388(int param_1)

{
  if (0 < *(int *)(param_1 + 0x6c0)) {
    return 1;
  }
  if (0 < *(int *)(param_1 + 0x6fc)) {
    return 1;
  }
  if (0 < *(int *)(param_1 + 0x738)) {
    return 1;
  }
  if (*(int *)(param_1 + 0x774) < 1) {
    return 0;
  }
  return 1;
}
