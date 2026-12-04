// ===== 80220654 FUN_80220654 =====

uint FUN_80220654(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + param_2 * 0x5c + 0x84);
  return (-uVar1 | uVar1) >> 0x1f;
}
