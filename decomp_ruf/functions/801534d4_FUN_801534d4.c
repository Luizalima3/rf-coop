// ===== 801534d4 FUN_801534d4 =====

void FUN_801534d4(int param_1)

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
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + *(int *)(param_1 + 0x20);
  }
  *(int *)(param_1 + 0x20) = iVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
