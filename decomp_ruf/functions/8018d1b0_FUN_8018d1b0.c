// ===== 8018d1b0 FUN_8018d1b0 =====

uint FUN_8018d1b0(int param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(*(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x60));
  return uVar1 >> 5;
}
