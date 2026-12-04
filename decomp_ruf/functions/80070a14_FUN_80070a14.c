// ===== 80070a14 FUN_80070a14 =====

void FUN_80070a14(int param_1)

{
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_800beee0(&DAT_80472f48,*(int *)(param_1 + 0x70));
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  *(undefined4 *)(param_1 + 0x74) = 0x2e8;
  *(undefined1 *)(param_1 + 0x78) = 1;
  *(undefined1 *)(param_1 + 0x79) = 1;
  return;
}
