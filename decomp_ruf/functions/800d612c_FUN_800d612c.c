// ===== 800d612c FUN_800d612c =====

void FUN_800d612c(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x9c) = param_2;
  *(undefined4 *)(param_1 + 0xa0) = param_3;
  *(undefined4 *)(param_1 + 0x98) = 0;
  if (*(int *)(param_1 + 0xa4) == 0) {
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0xc) = 0;
  return;
}
