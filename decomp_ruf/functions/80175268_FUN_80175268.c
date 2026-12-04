// ===== 80175268 FUN_80175268 =====

void FUN_80175268(int param_1)

{
  if (*(int *)(param_1 + 0x150) != -1) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x150));
    *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
  }
  if (*(int **)(param_1 + 0x154) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x154));
    *(undefined4 *)(param_1 + 0x154) = 0;
  }
  return;
}
