// ===== 8004c390 FUN_8004c390 =====

void FUN_8004c390(int param_1)

{
  *(int *)(param_1 + 0x28) = DAT_803c62dc;
  if (DAT_803c62dc != 0) {
    *(int *)(DAT_803c62dc + 0x2c) = param_1;
  }
  if (DAT_803c62d8 == 0) {
    DAT_803c62d8 = param_1;
  }
  DAT_803c62dc = param_1;
  DAT_803c62e8 = DAT_803c62e8 + 1;
  return;
}
