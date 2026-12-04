// ===== 8008f9dc FUN_8008f9dc =====

void FUN_8008f9dc(int param_1)

{
  if (*(int **)(param_1 + 0x98) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x98));
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  return;
}
