// ===== 80069188 FUN_80069188 =====

uint FUN_80069188(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + param_2 * 0xac + 0x30c);
  return (-uVar1 | uVar1) >> 0x1f;
}
