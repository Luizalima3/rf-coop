// ===== 8025253c FUN_8025253c =====

void FUN_8025253c(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(param_2);
  *param_1 = (uVar1 & 0x20) << 3 | *param_1 & 0xfffffeff;
  return;
}
