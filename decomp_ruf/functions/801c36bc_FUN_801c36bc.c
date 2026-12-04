// ===== 801c36bc FUN_801c36bc =====

void FUN_801c36bc(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + *(int *)(param_1 + 0x30) * 4 + 0x18) = param_2;
  iVar1 = *(int *)(param_1 + 0x30) + 1;
  *(int *)(param_1 + 0x30) = iVar1;
  if (iVar1 < 5) {
    return;
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}
