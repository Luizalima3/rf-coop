// ===== 800ac658 FUN_800ac658 =====

void FUN_800ac658(int param_1)

{
  if (*(int *)(param_1 + 0x6c) == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x6c) = 0;
  DAT_8057118c = DAT_8057118c | 0x10004;
  return;
}
