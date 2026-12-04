// ===== 800c4830 FUN_800c4830 =====

uint FUN_800c4830(int param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x290) - 0x15;
  return (~uVar1 | 1) - (1 - uVar1 >> 1) >> 0x1f;
}
