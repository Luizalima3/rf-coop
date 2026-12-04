// ===== 800ac4ac FUN_800ac4ac =====

uint FUN_800ac4ac(int param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(*(int *)(param_1 + 0xc) + -2);
  return uVar1 >> 5;
}
