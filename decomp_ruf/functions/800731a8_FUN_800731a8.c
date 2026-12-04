// ===== 800731a8 FUN_800731a8 =====

uint FUN_800731a8(int param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros((&DAT_804866fc)[param_1 * 0xd]);
  return uVar1 >> 5;
}
