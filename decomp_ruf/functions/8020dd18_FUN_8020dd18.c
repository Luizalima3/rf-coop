// ===== 8020dd18 FUN_8020dd18 =====

uint FUN_8020dd18(uint param_1)

{
  uint uVar1;
  
  if (param_1 < 0x23) {
    uVar1 = countLeadingZeros((byte)(&DAT_80378208)[param_1] - 1);
    return uVar1 >> 5;
  }
  return 0;
}
