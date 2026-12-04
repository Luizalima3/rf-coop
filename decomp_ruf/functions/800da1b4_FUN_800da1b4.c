// ===== 800da1b4 FUN_800da1b4 =====

void FUN_800da1b4(int param_1)

{
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_8013ebf8(&DAT_8046ae40,*(int *)(param_1 + 0x78));
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  return;
}
