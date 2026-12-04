// ===== 802449d4 FUN_802449d4 =====

void FUN_802449d4(uint param_1)

{
  if (0x8000 < param_1) {
    param_1 = 0x8000;
  }
  DAT_8057183e = (short)param_1;
  return;
}
