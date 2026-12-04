// ===== 8007c48c FUN_8007c48c =====

uint FUN_8007c48c(int param_1,int param_2,short *param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)*(short *)(*(int *)(param_2 + 0x3c) + 0x6a);
  if (((int)uVar2 < 0) || (*(uint *)(param_1 + 0x34) <= uVar2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * uVar2;
  }
  if (iVar1 == 0) {
    return 1;
  }
  uVar2 = *(byte *)(*(int *)(iVar1 + 0x3c) + 0x62) & 0xf;
  return ((int)*param_3 - uVar2 | uVar2 - (int)*param_3) >> 0x1f;
}
