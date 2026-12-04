// ===== 800b6750 FUN_800b6750 =====

void FUN_800b6750(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + *(int *)(param_1 + 0xc);
  }
  *(int *)(param_1 + 0xc) = iVar1;
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + *(int *)(param_1 + 0x1c);
  }
  *(int *)(param_1 + 0x1c) = iVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
