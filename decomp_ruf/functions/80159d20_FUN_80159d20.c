// ===== 80159d20 FUN_80159d20 =====

uint FUN_80159d20(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(*(int *)(param_1 + 0x18) - param_2);
  return uVar1 >> 5;
}
