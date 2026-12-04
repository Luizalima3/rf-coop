// ===== 800ae008 FUN_800ae008 =====

uint FUN_800ae008(int param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(*(undefined4 *)(param_1 + 0x3c));
  return (1 << (uVar1 & 0x1f) | 1U >> 0x20 - (uVar1 & 0x1f)) & 1;
}
