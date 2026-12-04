// ===== 8009608c FUN_8009608c =====

void FUN_8009608c(int param_1)

{
  *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + 1;
  if (*(int *)(param_1 + 0xf8) == 0) {
    return;
  }
  *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + -1;
  return;
}
