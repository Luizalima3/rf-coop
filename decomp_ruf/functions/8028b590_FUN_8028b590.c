// ===== 8028b590 FUN_8028b590 =====

void FUN_8028b590(void)

{
  ulonglong uVar1;
  
  FUN_8000443c(-0x7faeef58,0,0x28ae0);
  FUN_80289e14();
  FUN_8028b038();
  DAT_805398aa = 1;
  DAT_80539890 = 0;
  DAT_805398f0 = 0;
  DAT_805398b4 = 0;
  DAT_805110a8 = 0;
  uVar1 = FUN_8022c2c4();
  (&DAT_805110ac)[DAT_805110a8] = (int)(uVar1 >> 0x20);
  DAT_805110a8 = DAT_805110a8 + 1;
  return;
}
