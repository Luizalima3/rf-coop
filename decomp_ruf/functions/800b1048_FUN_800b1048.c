// ===== 800b1048 FUN_800b1048 =====

uint FUN_800b1048(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1628) & 1 << param_2;
  return (-uVar1 | uVar1) >> 0x1f;
}
