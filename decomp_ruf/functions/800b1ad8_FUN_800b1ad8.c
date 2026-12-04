// ===== 800b1ad8 FUN_800b1ad8 =====

void FUN_800b1ad8(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0xed4) < 10) {
    *(undefined4 *)(param_1 + *(int *)(param_1 + 0xed4) * 4 + 0xed8) = param_2;
    *(int *)(param_1 + 0xed4) = *(int *)(param_1 + 0xed4) + 1;
    return;
  }
  return;
}
