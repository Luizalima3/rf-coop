// ===== 8014c328 FUN_8014c328 =====

void FUN_8014c328(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if (param_3 == 0) {
    uVar1 = *(uint *)(*(int *)(param_1 + 4) + 0xf78);
    *(uint *)(*(int *)(param_1 + 4) + 0xf78) = uVar1 ^ uVar1 & 0x10000;
    *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | *(uint *)(param_1 + 0x74) ^ 1 << param_2
    ;
    return;
  }
  uVar1 = *(uint *)(*(int *)(param_1 + 4) + 0xf78);
  *(uint *)(*(int *)(param_1 + 4) + 0xf78) = uVar1 | uVar1 ^ 0x10000;
  *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | *(uint *)(param_1 + 0x70) ^ 1 << param_2;
  return;
}
