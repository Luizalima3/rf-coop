// ===== 8017dc4c FUN_8017dc4c =====

uint FUN_8017dc4c(int param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(*(int *)(param_1 + 0x94) + -1);
  return uVar1 >> 5;
}
