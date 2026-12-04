// ===== 800dd89c FUN_800dd89c =====

void FUN_800dd89c(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 1;
  if (DAT_80492833 == '\0') {
    *(undefined4 *)(param_1 + 0x30) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x30) = 1;
  return;
}
