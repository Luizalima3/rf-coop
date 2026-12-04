// ===== 8009569c FUN_8009569c =====

void FUN_8009569c(int param_1)

{
  if (*(int *)(param_1 + 0x110) != -1) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x110));
    *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
  }
  return;
}
