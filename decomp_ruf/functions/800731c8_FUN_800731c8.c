// ===== 800731c8 FUN_800731c8 =====

uint FUN_800731c8(int param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros((&DAT_804866fc)[param_1 * 0xd] + -2);
  return uVar1 >> 5;
}
