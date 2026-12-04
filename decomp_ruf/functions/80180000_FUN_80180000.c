// ===== 80180000 FUN_80180000 =====

void FUN_80180000(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0xc0) == 0) {
    *(undefined4 *)(param_1 + 0xc0) = param_2;
    return;
  }
  if (*(int *)(param_1 + 0xc4) == 0) {
    *(undefined4 *)(param_1 + 0xc4) = param_2;
    return;
  }
  return;
}
