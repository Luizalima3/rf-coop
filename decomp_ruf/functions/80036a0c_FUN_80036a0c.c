// ===== 80036a0c FUN_80036a0c =====

void FUN_80036a0c(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x3c) = 0;
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}
