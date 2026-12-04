// ===== 80069478 FUN_80069478 =====

uint FUN_80069478(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + param_2 * 0x1a0 + 0x5bc);
  return (-uVar1 | uVar1) >> 0x1f;
}
