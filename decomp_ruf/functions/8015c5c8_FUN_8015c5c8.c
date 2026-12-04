// ===== 8015c5c8 FUN_8015c5c8 =====

uint FUN_8015c5c8(int param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(*(int *)(param_1 + 0x444) + -4);
  return uVar1 >> 5;
}
