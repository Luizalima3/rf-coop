// ===== 8003c170 FUN_8003c170 =====

void FUN_8003c170(int param_1)

{
  if (*(int *)(param_1 + 0x88) != 0) {
    thunk_FUN_802c2180();
    FUN_80040e98(1,*(int *)(param_1 + 0x88));
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  return;
}
