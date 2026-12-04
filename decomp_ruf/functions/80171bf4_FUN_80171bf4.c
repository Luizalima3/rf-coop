// ===== 80171bf4 FUN_80171bf4 =====

undefined4 FUN_80171bf4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x16f8) == 3) {
    return *(undefined4 *)(param_1 + param_2 * 0xc + 0x17a8);
  }
  iVar1 = param_1 + *(int *)(param_1 + 0x16f8) * 4;
  uVar2 = param_2 + *(int *)(param_1 + 0x16f4) * 8;
  if (uVar2 < *(uint *)(iVar1 + 0x1804)) {
    return *(undefined4 *)(*(int *)(iVar1 + 0x1798) + uVar2 * 0xc + 4);
  }
  return 0;
}
