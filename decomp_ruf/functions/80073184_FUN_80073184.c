// ===== 80073184 FUN_80073184 =====

uint FUN_80073184(int param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros((&DAT_804866fc)[param_1 * 0xd] + -1);
  return uVar1 >> 5;
}
