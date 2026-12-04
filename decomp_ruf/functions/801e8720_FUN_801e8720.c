// ===== 801e8720 FUN_801e8720 =====

uint FUN_801e8720(int param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(*(int *)(param_1 + 0x270) + -4);
  return uVar1 >> 5;
}
