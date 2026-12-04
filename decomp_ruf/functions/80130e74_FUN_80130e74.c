// ===== 80130e74 FUN_80130e74 =====

void FUN_80130e74(int param_1)

{
  if (*(int *)(param_1 + 0x54) <= *(int *)(param_1 + 0x48)) {
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x54) + -1;
    return;
  }
  if (*(int *)(param_1 + 0x48) < 0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
    return;
  }
  return;
}
