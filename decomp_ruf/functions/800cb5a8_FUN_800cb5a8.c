// ===== 800cb5a8 FUN_800cb5a8 =====

void FUN_800cb5a8(int param_1)

{
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    FUN_8008c400(-0x7fb92738,*(int **)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}
