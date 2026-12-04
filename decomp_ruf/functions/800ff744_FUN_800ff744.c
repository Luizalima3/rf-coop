// ===== 800ff744 FUN_800ff744 =====

uint FUN_800ff744(int param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(*(undefined4 *)(param_1 + 0x28));
  return uVar1 >> 5;
}
