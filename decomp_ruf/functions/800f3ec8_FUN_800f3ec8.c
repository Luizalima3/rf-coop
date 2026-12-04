// ===== 800f3ec8 FUN_800f3ec8 =====

void FUN_800f3ec8(int param_1)

{
  if (*(int *)(param_1 + 0xd0) != 0) {
    FUN_800cb5a8(param_1 + 0xac);
  }
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  FUN_800840b8(param_1);
  return;
}
