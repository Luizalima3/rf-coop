// ===== 800d6150 FUN_800d6150 =====

void FUN_800d6150(int param_1)

{
  if (*(int *)(param_1 + 0x98) == 0) {
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0x98) = 1;
  }
  if (*(int *)(param_1 + 0xa4) == 0) {
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0xc) = 1;
  return;
}
