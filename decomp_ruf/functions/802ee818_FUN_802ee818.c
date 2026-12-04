// ===== 802ee818 FUN_802ee818 =====

undefined2 FUN_802ee818(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  return *(undefined2 *)(*(int *)(param_1 + 8) + 10);
}
