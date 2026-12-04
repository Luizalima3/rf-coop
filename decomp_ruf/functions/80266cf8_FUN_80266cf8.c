// ===== 80266cf8 FUN_80266cf8 =====

void FUN_80266cf8(int param_1)

{
  if (((param_1 != -1) && (-1 < param_1)) && (param_1 < 3)) {
    FUN_802689dc();
    (&DAT_80500d44)[param_1 * 0x224] = 0;
    FUN_802689d4();
  }
  return;
}
