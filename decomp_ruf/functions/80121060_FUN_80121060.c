// ===== 80121060 FUN_80121060 =====

uint FUN_80121060(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 < 0) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + param_2 * 0x80 + 0x44);
  return (-uVar1 | uVar1) >> 0x1f;
}
