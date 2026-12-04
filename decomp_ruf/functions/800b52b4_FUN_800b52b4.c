// ===== 800b52b4 FUN_800b52b4 =====

void FUN_800b52b4(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x15d8);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x15d8) = *(undefined4 *)(iVar1 + 0x20);
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 0x15d4);
  *(int *)(param_1 + 0x15d4) = iVar1;
  return;
}
