// ===== 80190984 FUN_80190984 =====

void FUN_80190984(int param_1)

{
  if (*(int *)(param_1 + 0xc4) != 0) {
    if (*(int **)(param_1 + 0xc) != (int *)0x0) {
      FUN_800fe9bc(*(int **)(param_1 + 0xc));
    }
    FUN_800fe9bc(*(int **)(param_1 + 0x14));
    FUN_800fe9bc(*(int **)(param_1 + 0x6c));
  }
  return;
}
