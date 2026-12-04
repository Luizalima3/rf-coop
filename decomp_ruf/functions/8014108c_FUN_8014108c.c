// ===== 8014108c FUN_8014108c =====

void FUN_8014108c(void)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < DAT_804beb2c; uVar1 = uVar1 + 1) {
    FUN_80141274(uVar1);
  }
  if (DAT_804beb34 != 0) {
    if (DAT_805712c4[4] == 0) {
      if (DAT_805712c4[8] == 0) {
        FUN_80040e98(*DAT_805712c4,DAT_804beb34);
      }
      else {
        FUN_80094ec0((int)(DAT_805712c4 + 9),DAT_804beb34);
      }
    }
    else {
      FUN_80040e98(*DAT_805712c4,DAT_804beb34);
    }
    DAT_804beb34 = 0;
  }
  DAT_805712c0 = 0;
  FUN_8000443c(-0x7fb414d8,0,0x10);
  return;
}
