// ===== 8008dca0 FUN_8008dca0 =====

void FUN_8008dca0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_800917b8(&DAT_80471ed0,*(int *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_800917b8(&DAT_80471ed0,*(int *)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  FUN_8008fbf4(param_1);
  FUN_8008f9dc(param_1);
  return;
}
