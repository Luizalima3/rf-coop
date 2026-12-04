// ===== 80036828 FUN_80036828 =====

void FUN_80036828(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    *(int *)(param_1 + 4) = param_1 + *(int *)(param_1 + 4);
  }
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  *(int *)(param_1 + 8) = param_1 + *(int *)(param_1 + 8);
  return;
}
