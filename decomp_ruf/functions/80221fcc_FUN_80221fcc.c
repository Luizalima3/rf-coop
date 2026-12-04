// ===== 80221fcc FUN_80221fcc =====

void FUN_80221fcc(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0xbc) == 0) {
    *(undefined4 *)(param_1 + 0xc0) = param_2;
    *(undefined4 *)(param_1 + 0xbc) = 1;
    return;
  }
  return;
}
