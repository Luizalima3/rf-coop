// ===== 802e7bc4 FUN_802e7bc4 =====

void FUN_802e7bc4(int param_1)

{
  if (*(int *)(param_1 + 0xd8) != 0) {
    FUN_8026d4a0(DAT_80571d40);
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *(undefined2 *)(param_1 + 0xfc) = 0;
  }
  return;
}
