// ===== 80161ac4 FUN_80161ac4 =====

void FUN_80161ac4(int param_1)

{
  FUN_80051534((int *)(param_1 + 0x60),0);
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_800beee0(&DAT_80472f48,*(int *)(param_1 + 0x58));
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return;
}
