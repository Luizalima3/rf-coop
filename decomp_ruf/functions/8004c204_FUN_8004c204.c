// ===== 8004c204 FUN_8004c204 =====

void FUN_8004c204(int param_1)

{
  *(int *)(param_1 + 0x28) = DAT_803c62d4;
  if (DAT_803c62d4 != 0) {
    *(int *)(DAT_803c62d4 + 0x2c) = param_1;
  }
  if (DAT_803c62d0 == 0) {
    DAT_803c62d0 = param_1;
  }
  DAT_803c62d4 = param_1;
  DAT_803c62e4 = DAT_803c62e4 + 1;
  return;
}
