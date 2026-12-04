// ===== 802c197c FUN_802c197c =====

uint FUN_802c197c(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + param_2 * 0x68 + 0x50);
  return (-uVar1 | uVar1) >> 0x1f;
}
