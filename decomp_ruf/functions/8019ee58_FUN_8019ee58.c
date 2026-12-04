// ===== 8019ee58 FUN_8019ee58 =====

uint FUN_8019ee58(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if ((param_2 < 0) || (0x1f < param_2)) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + param_2 * 0x14 + 0xc);
  if (param_3 == 0) {
    return (-uVar1 | uVar1) >> 0x1f;
  }
  uVar1 = countLeadingZeros(uVar1);
  return uVar1 >> 5;
}
