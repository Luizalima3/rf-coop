// ===== 80295580 FUN_80295580 =====

bool FUN_80295580(void)

{
  bool bVar1;
  
  FUN_80004338(0x8053dfa0,0x80570e30,3);
  DAT_8053dfa4 = 0x1400;
  DAT_8053dedc = 1;
  DAT_8053def8 = 2;
  DAT_8053df14 = 4;
  DAT_8053dfac = 0xcc18;
  DAT_8053dfae = 0x3f;
  DAT_80540115 = 0xff;
  DAT_80540116 = 0xff;
  DAT_8053dfa6 = 0;
  DAT_8053dfa7 = 5;
  FUN_8028d220((int *)&DAT_8053decc,1,4);
  bVar1 = FUN_802a0fb0();
  return bVar1;
}
