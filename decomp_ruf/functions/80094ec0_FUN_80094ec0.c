// ===== 80094ec0 FUN_80094ec0 =====

void FUN_80094ec0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + -0x10);
  *(undefined4 *)(*(int *)(param_2 + -0x10) + 4) = *(undefined4 *)(param_2 + -0xc);
  **(undefined4 **)(param_2 + -0xc) = *(undefined4 *)(param_2 + -0x10);
  iVar2 = *(int *)(param_2 + -0x10);
  uVar1 = *(int *)(iVar2 + 4) - iVar2;
  *(uint *)(iVar2 + 0xc) =
       ((((int)uVar1 >> 4) + (uint)((int)uVar1 < 0 && (uVar1 & 0xf) != 0)) - *(int *)(iVar2 + 8)) +
       -1;
  return;
}
