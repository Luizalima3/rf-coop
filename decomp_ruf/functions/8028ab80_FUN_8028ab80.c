// ===== 8028ab80 FUN_8028ab80 =====

uint FUN_8028ab80(int param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros((uint)*(ushort *)(param_1 + 8));
  return uVar1 >> 5 & 0xff;
}
