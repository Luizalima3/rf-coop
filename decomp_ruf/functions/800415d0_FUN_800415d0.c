// ===== 800415d0 FUN_800415d0 =====

void FUN_800415d0(void)

{
  int iVar1;
  
  iVar1 = FUN_800469e4();
  if (iVar1 != 0) {
    FUN_800480cc(&DAT_8034f7f8,&DAT_8034f7fc);
    if (DAT_8034f7f8 != 0) {
      FUN_8024b04c(DAT_8034f7f8,DAT_8034f814);
    }
    if (DAT_8034f7fc != 0) {
      FUN_8024b04c(DAT_8034f7fc,DAT_8034f814);
    }
    FUN_80046a58();
    DAT_8034f808 = 5;
    FUN_800416a0();
  }
  return;
}
