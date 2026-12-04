// ===== 80255ff4 FUN_80255ff4 =====

void FUN_80255ff4(int param_1)

{
  if (param_1 < 0) {
    return;
  }
  if (param_1 < 1) {
    (&DAT_805006c8)[param_1 * 3] = 0;
    (&DAT_805006cc)[param_1 * 3] = 0;
    (&DAT_805006d0)[param_1 * 3] = 0;
    return;
  }
  return;
}
