// ===== 800b2db8 FUN_800b2db8 =====

void FUN_800b2db8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1464);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x1464) = *(undefined4 *)(iVar1 + 0x20);
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 0x1460);
  *(int *)(param_1 + 0x1460) = iVar1;
  return;
}
