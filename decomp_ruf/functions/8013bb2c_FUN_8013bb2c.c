// ===== 8013bb2c FUN_8013bb2c =====

void FUN_8013bb2c(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_801f0ff4(*(int *)(param_1 + 4));
    FUN_801f0de8(*(int *)(param_1 + 4),1);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}
