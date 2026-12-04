// ===== 802730c4 FUN_802730c4 =====

uint FUN_802730c4(void)

{
  bool bVar1;
  uint uVar2;
  
  FUN_8022c2b0();
  bVar1 = DAT_80570c78 != -0xff;
  if (!bVar1) {
    DAT_80570c78 = -0xfe;
  }
  FUN_8022c2d8();
  uVar2 = countLeadingZeros((uint)bVar1);
  return uVar2 >> 5;
}
