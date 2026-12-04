// ===== 80221fb0 FUN_80221fb0 =====

void FUN_80221fb0(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0xbc) == 0) {
    *(undefined4 *)(param_1 + 0xc0) = param_2;
    *(undefined4 *)(param_1 + 0xbc) = 2;
    return;
  }
  return;
}
